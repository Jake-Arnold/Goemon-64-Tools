#!/usr/bin/env python3
"""Replay both native-exact Pemo Pemo dispatchers (USA & Japan-0) against original ROMs and Splat ASM.
Only temporary private output; no ROMs, assembly, or binaries are distributed.
"""
import argparse, hashlib, json, pathlib, re, subprocess, tempfile

P = pathlib.Path(__file__).resolve().parent
FLAGS = (
    "-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include "
    "-Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 "
    "-D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2"
).split()
CC_SHA = "76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0"
UPSTREAM = "7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee"
ROM_SHA = {
    "usa": "6ea0ed71032ce08fc2745f412d84936382197494",
    "jp": "6f8745fecc3a5e7d4918c7a73353eb0726116ded",
}
JP_EXTRA_SYMS = {"g_system": 0x800924B0, "g_system_ptr": 0x80161DB8}


def run(*args, cwd=None):
    return subprocess.check_output([str(a) for a in args], cwd=cwd, text=True, stderr=subprocess.STDOUT)


def sha256(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()


def parse_relocs(obj, sec):
    out = run("readelf", "-rW", obj)
    marker = f"Relocation section '{sec}'"
    if marker not in out:
        return []
    part = out.split(marker, 1)[1].split("\nRelocation section ", 1)[0]
    return sorted(
        (int(m[1], 16), m[2], m[3])
        for m in re.finditer(r"^([0-9a-f]+)\s+[0-9a-f]+\s+(R_MIPS_\w+)\s+[0-9a-f]+\s+(\S+)", part, re.M)
    )


def link_obj(o, name, text_vma, rodata_vma, w, extra_syms=None):
    ld = w / "link.ld"
    ld.write_text(
        f"SECTIONS {{ .text {text_vma:#x} : SUBALIGN(4) {{ *(.text) }} "
        f".rodata {rodata_vma:#x} : SUBALIGN(4) {{ *(.rodata) }} "
        f"/DISCARD/ : {{ *(.reginfo) *(.MIPS.abiflags) *(.options) *(.mdebug) }} }}"
    )
    defs = []
    for line in run("readelf", "-sW", o).splitlines():
        t = line.split()
        if len(t) == 8 and t[6] == "UND":
            nm = t[7]
            if extra_syms and nm in extra_syms:
                defs.append(f"--defsym={nm}={extra_syms[nm]:#x}")
            else:
                m = re.match(r"(?:D_|func_|jtbl_)([0-9A-Fa-f]+)", nm)
                assert m, nm
                defs.append("--defsym=" + nm + "=0x" + m[1])
    elf = o.with_suffix(".elf")
    run("mips-linux-gnu-ld", "-T", ld, "-e", name, *defs, o, "-o", elf)
    row = next(l.split() for l in run("readelf", "-sW", elf).splitlines() if l.split() and l.split()[-1] == name)
    assert int(row[1], 16) == text_vma and row[3] == "FUNC"
    size = int(row[2])
    tb = o.with_suffix(".text.bin")
    rb = o.with_suffix(".rodata.bin")
    run("mips-linux-gnu-objcopy", "--only-section=.text", "-O", "binary", elf, tb)
    run("mips-linux-gnu-objcopy", "--only-section=.rodata", "-O", "binary", elf, rb)
    return tb.read_bytes()[:size], rb.read_bytes(), size


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--ledger", required=True, type=pathlib.Path)
    ap.add_argument("--usa-upstream", required=True, type=pathlib.Path)
    ap.add_argument("--usa-rom", required=True, type=pathlib.Path)
    ap.add_argument("--usa-asm", required=True, type=pathlib.Path)
    ap.add_argument("--jp-rom", required=True, type=pathlib.Path)
    ap.add_argument("--jp-asm", required=True, type=pathlib.Path)
    a = ap.parse_args()

    ledger = a.ledger.read_text()
    assert ledger.startswith("# IDO 5.3")
    root = a.usa_upstream.resolve()
    assert run("git", "rev-parse", "HEAD", cwd=root).strip() == UPSTREAM
    cc = root / "tools/ido-5.3/cc"
    assert sha256(cc) == CC_SHA

    roms = {"usa": a.usa_rom.read_bytes(), "jp": a.jp_rom.read_bytes()}
    asms = {"usa": a.usa_asm.read_text(), "jp": a.jp_asm.read_text()}
    for r in ("usa", "jp"):
        assert len(roms[r]) == 33554432 and hashlib.sha1(roms[r]).hexdigest() == ROM_SHA[r]

    proof = json.loads((P / "dispatcher_proof.json").read_text())
    with tempfile.TemporaryDirectory(prefix="pemo-dispatcher-exact-") as td:
        w = pathlib.Path(td)
        for entry in proof["targets"]:
            r = entry["region"]
            name = entry["name"]
            t_off = int(entry["text_rom_offset"], 16)
            t_len = entry["text_bytes"]
            t_vma = int(entry["text_vma"], 16)
            r_off = int(entry["rodata_rom_offset"], 16)
            r_len = entry["rodata_bytes"]
            r_vma = int(entry["rodata_vma"], 16)
            orig_t = roms[r][t_off : t_off + t_len]
            orig_r = roms[r][r_off : r_off + r_len]
            assert hashlib.sha256(orig_t).hexdigest() == entry["original_text_sha256"]
            assert hashlib.sha256(orig_r).hexdigest() == entry["original_rodata_sha256"]

            c = P / entry["source"]
            assert sha256(c) == entry["source_sha256"]
            o = w / f"{r}_pos.o"
            run(cc, *FLAGS, "-o", o, c, cwd=root)
            extra = JP_EXTRA_SYMS if r == "jp" else None
            gen_t, gen_r, gen_size = link_obj(o, name, t_vma, r_vma, w, extra)
            assert gen_size == t_len and gen_t == orig_t
            assert gen_r[:r_len] == orig_r and gen_r[r_len:] == b"\x00" * (len(gen_r) - r_len)
            frame = 65536 - (int.from_bytes(gen_t[:4], "big") & 0xFFFF)
            assert frame == entry["stack_frame"]

            # Independent Splat ASM reference for exact named external relocation verification
            asm = asms[r]
            m = re.search(r"^nonmatching " + name + r",.*?^endlabel " + name + r"\s*$", asm, re.M | re.S)
            assert m, name
            ref_s = w / f"{r}_ref.s"
            ref_s.write_text(asm[: asm.index("nonmatching ")] + m.group(0) + "\n")
            ref_o = w / f"{r}_ref.o"
            run("mips-linux-gnu-as", "-EB", "-mtune=vr4300", "-march=vr4300", "-mabi=32", "-I", root / "include", "-o", ref_o, ref_s)

            cand_rel = parse_relocs(o, ".rel.text")
            ref_rel = parse_relocs(ref_o, ".rel.text")
            assert len(cand_rel) == len(ref_rel) == entry["rel_text_count"]
            cand_ext = [x for x in cand_rel if x[2] != ".rodata"]
            cand_loc = [x for x in cand_rel if x[2] == ".rodata"]
            rodata_syms = set(entry["rodata_symbols"])
            ref_ext = [x for x in ref_rel if x[2] not in rodata_syms]
            ref_loc = [x for x in ref_rel if x[2] in rodata_syms]
            assert cand_ext == ref_ext and len(cand_ext) == entry["named_external_relocs"]
            assert [(x[0], x[1]) for x in cand_loc] == [(x[0], x[1]) for x in ref_loc]
            assert len(cand_loc) == entry["local_rodata_relocs"]
            ro_rel = parse_relocs(o, ".rel.rodata")
            assert len(ro_rel) == entry["rel_rodata_count"]

            # Verify negative controls reject
            for ctrl in entry["negative_controls"]:
                nc = P / ctrl["source"]
                assert sha256(nc) == ctrl["source_sha256"]
                no = w / f"{r}_{nc.stem}.o"
                run(cc, *FLAGS, "-o", no, nc, cwd=root)
                nt, nr, nsize = link_obj(no, name, t_vma, r_vma, w, extra)
                assert nt != orig_t
                assert nsize == ctrl["size"]
                nframe = 65536 - (int.from_bytes(nt[:4], "big") & 0xFFFF)
                assert nframe == ctrl["stack_frame"]
                first = next(
                    (i for i in range(min(len(orig_t), len(nt)) // 4) if orig_t[i * 4 : i * 4 + 4] != nt[i * 4 : i * 4 + 4]),
                    min(len(orig_t), len(nt)) // 4,
                )
                assert first * 4 == ctrl["first_mismatch_offset"]

            print(
                f"{r.upper()} {name}: PASS ({t_len} B text, {r_len} B rodata, "
                f"{len(cand_ext)} named external + {len(cand_loc)} local rodata + {len(ro_rel)} jtbl relocs, "
                f"{len(entry['negative_controls'])} negative controls rejected)"
            )
    print("ISOLATED_EXACT + local rodata/jtbl verified; full-unit/G2/strict-inventory/canonical promotion NOT_RUN.")


if __name__ == "__main__":
    main()
