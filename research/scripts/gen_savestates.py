#!/usr/bin/env python3
"""Generate settled Mupen64Plus USA savestates for target Goemon 64 rooms.

Uses system libmupen64plus.so.2 and practice.entrances ROM entrance atlas to:
1. Patch a temporary copy of a donor USA savestate with valid native entrance
   bytes at 0x800C7CA0 (D_3AFE0..D_3AFEA) and 0x0C at 0x800C7A94 (D_3ADD4).
2. Load that temporary state in headless Mupen64Plus (run under xvfb-run),
   advance until the room finishes loading into settled Mode 0x0D gameplay,
   and save a clean native Mupen64Plus .st savestate via M64CMD_STATE_SAVE.
"""
from __future__ import annotations

import argparse
import ctypes as C
import gzip
import os
import sys
import tempfile
import threading
import time
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))
from practice import entrances

M64CMD_ROM_OPEN = 1
M64CMD_ROM_CLOSE = 2
M64CMD_EXECUTE = 5
M64CMD_STOP = 6
M64CMD_STATE_LOAD = 10
M64CMD_STATE_SAVE = 11
M64CMD_SET_FRAME_CALLBACK = 15

M64EMU_STOPPED = 1

DebugCB = C.CFUNCTYPE(None, C.c_void_p, C.c_int, C.c_char_p)
StateCB = C.CFUNCTYPE(None, C.c_void_p, C.c_int, C.c_int)
FrameCB = C.CFUNCTYPE(None, C.c_uint)

DEFAULT_TARGETS = [
    (0x032, "USA_032_Ghost_Toys_Castle"),
    (0x034, "USA_034_Ghost_Toys_Castle"),
    (0x06F, "USA_06F_Festival_Temple"),
    (0x091, "USA_091_Gourmet_Sub"),
    (0x0B6, "USA_0B6_Musical_Castle_Aquarium"),
    (0x12D, "USA_12D_Musashi"),
    (0x150, "USA_150_NE_Tunnel"),
    (0x152, "USA_152_Mutsu_Uzen_Tunnel"),
    (0x160, "USA_160_Oedo"),
    (0x161, "USA_161_Oedo"),
    (0x16C, "USA_16C_Oedo"),
    (0x17A, "USA_17A_Oedo"),
]


def patch_savestate(donor_raw: bytes, rdram_off: int, spawn: entrances.Spawn, out_path: Path) -> None:
    buf = bytearray(donor_raw)

    def write_u8(va: int, val: int) -> None:
        off = va & 0x7FFFFF
        w_off = off & ~3
        byte_in_word = 3 - (off & 3)
        buf[rdram_off + w_off + byte_in_word] = val & 0xFF

    for i, b in enumerate(spawn.pending_bytes()):
        write_u8(0x800C7CA0 + i, b)
    write_u8(0x800C7A94, 0x0C)  # Trigger Mode 0x0C room reload
    write_u8(0x800C7AE6, 0x00)  # Clear pause flag
    write_u8(0x800C7AD6, 0x00)  # Clear transition flag
    write_u8(0x800C7AE9, 0x00)  # Clear script lock

    out_path.write_bytes(gzip.compress(bytes(buf), compresslevel=1))


def bind(lib, name, res, *args):
    f = getattr(lib, name)
    f.restype, f.argtypes = res, list(args)
    return f


def parse_args():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--rom", required=True, type=Path, help="Path to retail USA .z64 ROM")
    p.add_argument("--donor", required=True, type=Path, help="Path to donor USA Mupen64Plus .st savestate")
    p.add_argument("--out-dir", required=True, type=Path, help="Directory for generated .st savestates")
    p.add_argument("--core", default="/usr/lib/x86_64-linux-gnu/libmupen64plus.so.2.0.0")
    p.add_argument("--plugin-dir", default="/usr/lib/x86_64-linux-gnu/mupen64plus")
    p.add_argument("--data-dir", default="/usr/share/games/mupen64plus")
    p.add_argument("--settle-frames", type=int, default=45)
    p.add_argument("rooms", nargs="*", help="Optional room IDs (hex or dec, e.g. 0x032 0x06F)")
    return p.parse_args()


def main() -> int:
    args = parse_args()
    rom_bytes = entrances.canonical_rom(args.rom.read_bytes())
    atlas = entrances.extract_atlas(rom_bytes)["payload"]
    by_dest: dict[int, list[dict]] = {}
    for e in atlas["entries"]:
        by_dest.setdefault(e["destination"], []).append(e)

    donor_raw = gzip.decompress(args.donor.read_bytes())
    pat_be = rom_bytes[0x1000:0x1010]
    pat_le = b"".join(pat_be[i:i + 4][::-1] for i in range(0, 16, 4))
    idx_le = donor_raw.find(pat_le)
    if idx_le == -1:
        raise RuntimeError("Could not locate RDRAM boot code in donor savestate")
    rdram_off = idx_le - 0x400

    if args.rooms:
        known = dict(DEFAULT_TARGETS)
        selected = [(int(r, 0), known.get(int(r, 0), f"USA_{int(r, 0):03X}")) for r in args.rooms]
    else:
        selected = DEFAULT_TARGETS

    args.out_dir.mkdir(parents=True, exist_ok=True)
    tmp_dir = Path(tempfile.mkdtemp(prefix="goemon-st-gen-"))
    cfg_dir = tmp_dir / "config"
    cfg_dir.mkdir()

    jobs = []
    for rid, label in selected:
        if rid not in by_dest:
            raise ValueError(f"Room 0x{rid:03X} has no native ROM entrance in atlas")
        e0 = by_dest[rid][0]
        sp = entrances.Spawn(
            destination=rid,
            position=tuple(e0["position"]),
            heading=e0["heading"],
            mode=e0["mode"],
            label=label,
            entrance_id=e0["id"],
        )
        trig_st = tmp_dir / f"trigger_{rid:03X}.st"
        patch_savestate(donor_raw, rdram_off, sp, trig_st)
        jobs.append((rid, label, sp, trig_st, args.out_dir / f"{label}.st"))

    os.environ.setdefault("SDL_AUDIODRIVER", "dummy")
    core = C.CDLL(args.core, mode=C.RTLD_GLOBAL)
    cmd = bind(core, "CoreDoCommand", C.c_int, C.c_int, C.c_int, C.c_void_p)
    startup = bind(core, "CoreStartup", C.c_int, C.c_int, C.c_char_p, C.c_char_p, C.c_void_p, DebugCB, C.c_void_p, StateCB)
    open_sec = bind(core, "ConfigOpenSection", C.c_int, C.c_char_p, C.POINTER(C.c_void_p))
    set_param = bind(core, "ConfigSetParameter", C.c_int, C.c_void_p, C.c_char_p, C.c_int, C.c_void_p)
    attach = bind(core, "CoreAttachPlugin", C.c_int, C.c_int, C.c_void_p)
    detach = bind(core, "CoreDetachPlugin", C.c_int, C.c_int)
    r8 = bind(core, "DebugMemRead8", C.c_uint8, C.c_uint)
    r16 = bind(core, "DebugMemRead16", C.c_uint16, C.c_uint)
    r32 = bind(core, "DebugMemRead32", C.c_uint32, C.c_uint)

    state_info = {"emu": M64EMU_STOPPED, "load_ok": None, "save_ok": None}
    ev_load, ev_save, ev_settled = threading.Event(), threading.Event(), threading.Event()
    frame_state = {"count": 0, "settled": 0, "target": None, "done": False, "last_stats": None}

    def on_debug(ctx, level, msg):
        if level <= 2 and msg:
            print("[M64+]", msg.decode("utf-8", "replace"), file=sys.stderr)

    def on_state(ctx, param, val):
        if param == 1:
            state_info["emu"] = val
        elif param == 10:  # M64CORE_STATE_LOADCOMPLETE
            state_info["load_ok"] = val
            ev_load.set()
        elif param == 11:  # M64CORE_STATE_SAVECOMPLETE
            state_info["save_ok"] = val
            ev_save.set()

    def on_frame(idx):
        frame_state["count"] += 1
        tgt = frame_state["target"]
        if tgt is None or frame_state["done"]:
            return
        rm = r16(0x800C7AB2)
        gm = r8(0x800C7A94)
        tr = r8(0x800C7AD6)
        pa = r8(0x800C7AE6)
        mtx_c = r32(0x80168504)
        hil_c = r32(0x8016850C)
        gl_c = r32(0x8015C5CC)
        bank = 1 if gl_c >= 0x800AA398 else 0
        mtx_n = (mtx_c - (0x800BF018 if bank else 0x800A1940)) // 0x40
        hil_n = (hil_c - (0x800C7A30 if bank else 0x800AA358)) // 0x10
        gl_n = (gl_c - (0x800AA398 if bank else 0x8008CCC0)) // 8
        frame_state["last_stats"] = (rm, gm, tr, pa, mtx_n, hil_n, gl_n, bank)
        if rm == tgt and gm == 0x0D and tr == 0 and pa == 0 and mtx_n > 10:
            frame_state["settled"] += 1
            if frame_state["settled"] >= args.settle_frames:
                frame_state["done"] = True
                ev_settled.set()
        else:
            frame_state["settled"] = 0

    cb_dbg, cb_st, cb_fr = DebugCB(on_debug), StateCB(on_state), FrameCB(on_frame)
    assert startup(0x020001, os.fsencode(cfg_dir), os.fsencode(args.data_dir), None, cb_dbg, None, cb_st) == 0

    sec = C.c_void_p()
    assert open_sec(b"Core", C.byref(sec)) == 0
    for k, v, t in [(b"R4300Emulator", 0, 1), (b"EnableDebugger", 0, 3), (b"RandomizeInterrupt", 0, 3)]:
        set_param(sec, k, t, C.byref(C.c_int(v)))
    vsec = C.c_void_p()
    if open_sec(b"Video-General", C.byref(vsec)) == 0:
        set_param(vsec, b"Fullscreen", 3, C.byref(C.c_int(0)))
        set_param(vsec, b"ScreenWidth", 1, C.byref(C.c_int(320)))
        set_param(vsec, b"ScreenHeight", 1, C.byref(C.c_int(240)))

    rom_buf = C.create_string_buffer(rom_bytes)
    assert cmd(M64CMD_ROM_OPEN, len(rom_bytes), C.cast(rom_buf, C.c_void_p)) == 0

    plugins = []
    for ptype, so_name in [
        (2, "mupen64plus-video-glide64mk2.so"),
        (3, "mupen64plus-audio-sdl.so"),
        (4, "mupen64plus-input-sdl.so"),
        (1, "mupen64plus-rsp-hle.so"),
    ]:
        lib = C.CDLL(os.path.join(args.plugin_dir, so_name))
        pstart = bind(lib, "PluginStartup", C.c_int, C.c_void_p, C.c_void_p, DebugCB)
        assert pstart(core._handle, None, cb_dbg) == 0
        assert attach(ptype, lib._handle) == 0
        plugins.append((ptype, lib))

    assert cmd(M64CMD_SET_FRAME_CALLBACK, 0, C.cast(cb_fr, C.c_void_p)) == 0

    results = []

    def worker():
        try:
            t0 = time.monotonic()
            while frame_state["count"] < 5 and time.monotonic() - t0 < 15:
                time.sleep(0.05)

            for rid, label, sp, trig_st, final_st in jobs:
                print(f">>> Room 0x{rid:03X} ({label}) @ pos={sp.position} hdg=0x{sp.heading:04X}", flush=True)
                ev_load.clear()
                ev_settled.clear()
                frame_state.update(target=None, settled=0, done=False, last_stats=None)

                if cmd(M64CMD_STATE_LOAD, 0, C.c_char_p(os.fsencode(trig_st))) != 0 or not ev_load.wait(10) or not state_info["load_ok"]:
                    results.append((rid, label, False, "load_fail"))
                    continue

                frame_state["target"] = rid
                if not ev_settled.wait(20):
                    results.append((rid, label, False, f"timeout last={frame_state['last_stats']}"))
                    continue

                ev_save.clear()
                if cmd(M64CMD_STATE_SAVE, 1, C.c_char_p(os.fsencode(final_st))) != 0 or not ev_save.wait(10) or not state_info["save_ok"]:
                    results.append((rid, label, False, "save_fail"))
                    continue

                print(f"    SAVED {final_st.name} ({final_st.stat().st_size} B) stats={frame_state['last_stats']}", flush=True)
                results.append((rid, label, True, frame_state["last_stats"]))
        finally:
            cmd(M64CMD_STOP, 0, None)

    th = threading.Thread(target=worker, daemon=True)
    th.start()
    cmd(M64CMD_EXECUTE, 0, None)
    th.join(5)

    for ptype, lib in reversed(plugins):
        detach(ptype)
        lib.PluginShutdown()
    cmd(M64CMD_ROM_CLOSE, 0, None)
    core.CoreShutdown()

    ok = all(r[2] for r in results)
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
