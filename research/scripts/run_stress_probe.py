#!/usr/bin/env python3
"""Targeted Mupen64Plus USA graphics-pool stress probe.

Measures peak Mtx* (0x80168504), Hilite* (0x8016850C), Lights* (0x801684A8),
and glistp (0x8015C5CC) consumption during:
1. Subweapon + character-swap spam in dense rooms (e.g. 0x06F, 0x150)
2. Impact boss battles (0x21C, 0x224)
3. Outer Space (0x0B7) and Ending Staff Roll (0x240)
"""
from __future__ import annotations

import argparse
import ctypes as C
import gzip
import os
import struct
import sys
import tempfile
import threading
import time
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))
from practice import entrances

M64CMD_ROM_OPEN, M64CMD_ROM_CLOSE, M64CMD_EXECUTE, M64CMD_STOP = 1, 2, 5, 6
M64CMD_STATE_LOAD, M64CMD_SET_FRAME_CALLBACK = 10, 15

BTN_CR, BTN_CL, BTN_CD, BTN_CU = 0x0001, 0x0002, 0x0004, 0x0008
BTN_START, BTN_B, BTN_A = 0x1000, 0x4000, 0x8000

DebugCB = C.CFUNCTYPE(None, C.c_void_p, C.c_int, C.c_char_p)
StateCB = C.CFUNCTYPE(None, C.c_void_p, C.c_int, C.c_int)
FrameCB = C.CFUNCTYPE(None, C.c_uint)


def bind(lib, name, res, *args):
    f = getattr(lib, name)
    f.restype, f.argtypes = res, list(args)
    return f


def patch_state(raw_bytes: bytes, rdram_off: int, out_path: Path, room_id=None, pos=(0, 0, 0), mode=0x10, unlock_weapons=False):
    buf = bytearray(raw_bytes)

    def w8(va: int, val: int) -> None:
        off = va & 0x7FFFFF
        buf[rdram_off + (off & ~3) + (3 - (off & 3))] = val & 0xFF

    def w32(va: int, val: int) -> None:
        for i in range(4):
            w8(va + i, (val >> (24 - i * 8)) & 0xFF)

    if unlock_weapons:
        w32(0x8015C5E8, 999)
        for off in (0x14, 0x15, 0x16, 0x17):
            w8(0x8015C608 + off, 0xFF)

    if room_id is not None:
        pending = struct.pack(">HHhhhH", room_id, mode, pos[0], pos[1], pos[2], 0)
        for i, b in enumerate(pending):
            w8(0x800C7CA0 + i, b)
        w8(0x800C7A94, 0x0C)
        w8(0x800C7AE6, 0x00)
        w8(0x800C7AD6, 0x00)
        w8(0x800C7AE9, 0x00)

    out_path.write_bytes(gzip.compress(bytes(buf), compresslevel=1))


def parse_args():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--rom", required=True, type=Path, help="Path to retail USA .z64 ROM")
    p.add_argument("--donor", required=True, type=Path, help="Path to donor USA Mupen64Plus .st savestate")
    p.add_argument("--states-dir", type=Path, help="Optional dir with USA_06F_Festival_Temple.st and USA_150_NE_Tunnel.st")
    p.add_argument("--input-plugin", required=True, type=Path, help="Path to built goemon_mupen_input.so")
    p.add_argument("--core", default="/usr/lib/x86_64-linux-gnu/libmupen64plus.so.2.0.0")
    p.add_argument("--plugin-dir", default="/usr/lib/x86_64-linux-gnu/mupen64plus")
    p.add_argument("--data-dir", default="/usr/share/games/mupen64plus")
    return p.parse_args()


def main() -> int:
    args = parse_args()
    rom_bytes = entrances.canonical_rom(args.rom.read_bytes())
    donor_raw = gzip.decompress(args.donor.read_bytes())

    pat_be = rom_bytes[0x1000:0x1010]
    pat_le = b"".join(pat_be[i:i + 4][::-1] for i in range(0, 16, 4))
    rdram_off = donor_raw.find(pat_le) - 0x400

    tmp = Path(tempfile.mkdtemp(prefix="goemon-stress-"))
    cfg = tmp / "cfg"
    cfg.mkdir()

    scenarios = []
    if args.states_dir:
        for fname, lbl in [
            ("USA_06F_Festival_Temple.st", "0x06F_Festival_Subweapons"),
            ("USA_150_NE_Tunnel.st", "0x150_NE_Tunnel_Subweapons"),
        ]:
            sp = args.states_dir / fname
            if sp.exists():
                p = tmp / f"{lbl}.st"
                patch_state(gzip.decompress(sp.read_bytes()), rdram_off, p, unlock_weapons=True)
                scenarios.append((lbl, p, 240, "weapons"))

    for rid, lbl in [
        (0x21C, "0x21C_Impact_Boss_1"),
        (0x224, "0x224_Impact_Final_Boss"),
        (0x0B7, "0x0B7_Space_Gorgeous_Stage"),
        (0x240, "0x240_Ending_Staff_Roll"),
    ]:
        p = tmp / f"room_{rid:03X}.st"
        patch_state(donor_raw, rdram_off, p, room_id=rid, pos=(0, 0, 0), mode=0x10)
        scenarios.append((lbl, p, 300, "impact_spam"))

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

    ev_load, ev_done = threading.Event(), threading.Event()
    st_box = {"load_ok": 0, "active": False, "frames_left": 0, "f": 0, "mode": "", "stats": None, "set_input": None}

    def on_debug(ctx, level, msg):
        pass

    def on_state(ctx, param, val):
        if param == 10:
            st_box["load_ok"] = val
            ev_load.set()

    def on_frame(idx):
        if not st_box["active"]:
            return
        f = st_box["f"]
        st_box["f"] += 1
        btn, sx, sy = 0, 0, 0
        m = st_box["mode"]
        if m == "weapons":
            if 10 <= f < 60:
                sy = 60
                if f % 8 == 0:
                    btn = BTN_CD
                elif f % 8 == 4:
                    btn = BTN_B
            elif 60 <= f < 180:
                if f in (62, 122):
                    btn = BTN_CR
                elif f % 6 == 0:
                    btn = BTN_CD
                elif f % 6 == 3:
                    btn = BTN_B
            else:
                if f == 182:
                    btn = BTN_CR
                elif f % 6 == 0:
                    btn = BTN_CD
                elif f % 6 == 3:
                    btn = BTN_A | BTN_B
        elif m == "impact_spam" and f > 90:
            if f % 10 == 0:
                btn = BTN_A
            elif f % 10 == 3:
                btn = BTN_B
            elif f % 10 == 6:
                btn = BTN_CD
            elif f in (210, 260):
                btn = BTN_START
        st_box["set_input"](btn, sx, sy)

        gl = r32(0x8015C5CC)
        mtx = r32(0x80168504)
        hil = r32(0x8016850C)
        lgt = r32(0x801684A8)
        s = st_box["stats"]
        s["modes"].add(r8(0x800C7A94))
        s["rooms"].add(r16(0x800C7AB2))
        for bank in (0, 1):
            gb = 0x800AA398 if bank else 0x8008CCC0
            if gb <= gl <= gb + 0x14C80 and (gl - gb) % 8 == 0:
                mb = 0x800BF018 if bank else 0x800A1940
                hb = 0x800C7A30 if bank else 0x800AA358
                lb = 0x800C7758 if bank else 0x800AA080
                gn = (gl - gb) // 8
                mn = (mtx - mb) // 0x40 if mb <= mtx < 0x80400000 else -1
                hn = (hil - hb) // 0x10 if hb <= hil < 0x80400000 else -1
                ln = (lgt - lb) // 0x78 if lb <= lgt < 0x80400000 else -1
                if mn > s["max_mtx"][0]:
                    s["max_mtx"] = (mn, f, hex(mtx))
                if hn > s["max_hil"][0]:
                    s["max_hil"] = (hn, f, hex(hil))
                if ln > s["max_lgt"][0]:
                    s["max_lgt"] = (ln, f, hex(lgt))
                if gn > s["max_gl"][0]:
                    s["max_gl"] = (gn, f, hex(gl))
                break

        st_box["frames_left"] -= 1
        if st_box["frames_left"] <= 0:
            st_box["active"] = False
            ev_done.set()

    cb_dbg, cb_st, cb_fr = DebugCB(on_debug), StateCB(on_state), FrameCB(on_frame)
    assert startup(0x020001, os.fsencode(cfg), os.fsencode(args.data_dir), None, cb_dbg, None, cb_st) == 0
    sec = C.c_void_p()
    open_sec(b"Core", C.byref(sec))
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
    for ptype, ppath in [
        (2, os.path.join(args.plugin_dir, "mupen64plus-video-glide64mk2.so")),
        (3, os.path.join(args.plugin_dir, "mupen64plus-audio-sdl.so")),
        (4, str(args.input_plugin)),
        (1, os.path.join(args.plugin_dir, "mupen64plus-rsp-hle.so")),
    ]:
        lib = C.CDLL(ppath)
        if ptype == 4:
            st_box["set_input"] = bind(lib, "GoemonSetInput", C.c_int, C.c_uint, C.c_int, C.c_int)
        pstart = bind(lib, "PluginStartup", C.c_int, C.c_void_p, C.c_void_p, DebugCB)
        assert pstart(core._handle, None, cb_dbg) == 0
        assert attach(ptype, lib._handle) == 0
        plugins.append((ptype, lib))

    assert cmd(M64CMD_SET_FRAME_CALLBACK, 0, C.cast(cb_fr, C.c_void_p)) == 0

    def worker():
        try:
            time.sleep(0.5)
            for lbl, st_path, nframes, mode in scenarios:
                ev_load.clear()
                ev_done.clear()
                st_box.update(
                    active=False, f=0, frames_left=nframes, mode=mode,
                    stats={"max_mtx": (-1, -1, ""), "max_hil": (-1, -1, ""), "max_lgt": (-1, -1, ""), "max_gl": (-1, -1, ""), "modes": set(), "rooms": set()},
                )
                cmd(M64CMD_STATE_LOAD, 0, C.c_char_p(os.fsencode(st_path)))
                if not ev_load.wait(10) or not st_box["load_ok"]:
                    continue
                st_box["active"] = True
                ev_done.wait(30)
                st_box["active"] = False
                s = st_box["stats"]
                print(
                    f"{lbl:28s} | Mtx={s['max_mtx'][0]:3d}/540 (f{s['max_mtx'][1]:3d}) | "
                    f"Hil={s['max_hil'][0]:2d}/4 (f{s['max_hil'][1]:3d}) | "
                    f"Lgt={s['max_lgt'][0]:2d}/5 (f{s['max_lgt'][1]:3d}) | "
                    f"Gl={s['max_gl'][0]:5d}/10640 | modes={[hex(x) for x in sorted(s['modes'])]} rooms={[hex(x) for x in sorted(s['rooms'])]}",
                    flush=True,
                )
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
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
