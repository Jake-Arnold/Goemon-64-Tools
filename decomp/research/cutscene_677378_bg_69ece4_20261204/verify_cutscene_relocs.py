#!/usr/bin/env python3
"""Verify USA func_8020D998_677378 and Japan-0 func_80212788_67BE78 (.text + .rodata).

Compiles each candidate and its behavioral negative control with authentic SGI IDO 5.3
(-O2 -mips2), resolves all MIPS ELF REL relocations (.rel.text and .rel.rodata) against
the regional symbol table, and checks exact byte-for-byte SHA-256 against the pristine
expanded ROM images. No proprietary inputs are embedded in this script.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import struct
import subprocess
import tempfile
from pathlib import Path

BASE_FLAGS = [
    "-c", "-G", "0", "-non_shared", "-Xfullwarn", "-Xcpluscomm",
    "-Wab,-r4300_mul", "-woff", "649,838,712",
    "-D_LANGUAGE_C", "-D_FINALROM", "-DF3DEX_GBI", "-D__sgi", "-DNDEBUG",
    "-O2", "-mips2",
]

TARGETS = {
    "usa": {
        "name": "func_8020D998_677378",
        "owner": "676C80.s",
        "rodata_owner": "data/693770.data.s",
        "text_rom": 0x677378,
        "text_vma": 0x8020D998,
        "text_bytes": 17348,
        "rodata_rom": 0x6940A8,
        "rodata_vma": 0x8022A6C8,
        "rodata_bytes": 336,
        "source": "sources/usa/func_8020D998_677378/candidate.c",
        "negative": "sources/usa/func_8020D998_677378/negative.c",
    },
    "japan_0": {
        "name": "func_80212788_67BE78",
        "owner": "67B780.s",
        "rodata_owner": "data/698260.data.s",
        "text_rom": 0x67BE78,
        "text_vma": 0x80212788,
        "text_bytes": 17336,
        "rodata_rom": 0x698B98,
        "rodata_vma": 0x8022F4A8,
        "rodata_bytes": 336,
        "source": "sources/japan_0/func_80212788_67BE78/candidate.c",
        "negative": "sources/japan_0/func_80212788_67BE78/negative.c",
    },
}


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def load_elf_syms(elf_path: Path) -> dict[str, int]:
    out = subprocess.check_output(["readelf", "-Ws", str(elf_path)], text=True)
    syms: dict[str, int] = {}
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 8 and re.match(r"^[0-9a-f]{8}$", parts[1]):
            syms[parts[7]] = int(parts[1], 16)
    return syms


def resolve_object(obj_path: Path, text_vma: int, rodata_vma: int, elf_syms: dict[str, int]) -> dict:
    data = obj_path.read_bytes()
    e_shoff = struct.unpack(">I", data[32:36])[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack(">HHH", data[46:52])
    secs = [
        struct.unpack(">10I", data[e_shoff + i * e_shentsize : e_shoff + i * e_shentsize + 40])
        for i in range(e_shnum)
    ]
    shstr_off = secs[e_shstrndx][4]

    def sname(idx: int) -> str:
        end = data.index(b"\x00", shstr_off + idx)
        return data[shstr_off + idx : end].decode()

    sec_by_name = {sname(s[0]): (i, s) for i, s in enumerate(secs)}
    text_i, text_s = sec_by_name[".text"]
    ro_i, ro_s = sec_by_name[".rodata"]
    _, sym_s = sec_by_name[".symtab"]
    _, str_s = sec_by_name[".strtab"]

    syms = []
    for k in range(sym_s[5] // 16):
        o = sym_s[4] + k * 16
        st_name, st_value, st_size, st_info, st_other, st_shndx = struct.unpack(">IIIBBH", data[o : o + 16])
        end = data.index(b"\x00", str_s[4] + st_name)
        syms.append((data[str_s[4] + st_name : end].decode(), st_value, st_shndx, st_info))

    def resolve_sec(raw_bytes: bytes, rel_name: str) -> tuple[bytes, int]:
        buf = bytearray(raw_bytes)
        _, rs = sec_by_name[rel_name]
        rels = []
        for k in range(rs[5] // 8):
            o = rs[4] + k * 8
            r_off, r_info = struct.unpack(">II", data[o : o + 8])
            rels.append((r_off, r_info >> 8, r_info & 0xFF))
        i = 0
        while i < len(rels):
            r_off, r_sym, r_type = rels[i]
            nm, sval, shndx, _ = syms[r_sym]
            if shndx == text_i:
                sym_val = text_vma + sval
            elif shndx == ro_i:
                sym_val = rodata_vma + sval
            else:
                sym_val = elf_syms[nm]
            word = struct.unpack(">I", buf[r_off : r_off + 4])[0]
            if r_type == 2:  # R_MIPS_32
                struct.pack_into(">I", buf, r_off, (sym_val + word) & 0xFFFFFFFF)
            elif r_type == 4:  # R_MIPS_26
                addend = (word & 0x03FFFFFF) << 2
                struct.pack_into(">I", buf, r_off, (word & 0xFC000000) | (((sym_val + addend) >> 2) & 0x03FFFFFF))
            elif r_type == 5:  # R_MIPS_HI16
                hi_list = [(r_off, word)]
                j = i + 1
                while j < len(rels) and rels[j][2] == 5 and rels[j][1] == r_sym:
                    hi_list.append((rels[j][0], struct.unpack(">I", buf[rels[j][0] : rels[j][0] + 4])[0]))
                    j += 1
                lo_off = rels[j][0]
                lo_w = struct.unpack(">I", buf[lo_off : lo_off + 4])[0]
                alo = lo_w & 0xFFFF
                if alo & 0x8000:
                    alo -= 0x10000
                for hoff, hw in hi_list:
                    ahi = (hw & 0xFFFF) << 16
                    hi = (((sym_val + ahi + alo) + 0x8000) >> 16) & 0xFFFF
                    struct.pack_into(">I", buf, hoff, (hw & 0xFFFF0000) | hi)
                i = j
                continue
            elif r_type == 6:  # R_MIPS_LO16
                alo = word & 0xFFFF
                if alo & 0x8000:
                    alo -= 0x10000
                struct.pack_into(">I", buf, r_off, (word & 0xFFFF0000) | ((sym_val + alo) & 0xFFFF))
            i += 1
        return bytes(buf), len(rels)

    res_text, n_trel = resolve_sec(data[text_s[4] : text_s[4] + text_s[5]], ".rel.text")
    res_ro, n_rrel = resolve_sec(data[ro_s[4] : ro_s[4] + ro_s[5]], ".rel.rodata")
    return {
        "text": res_text,
        "text_relocs": n_trel,
        "rodata": res_ro,
        "rodata_relocs": n_rrel,
    }


def verify_region(region: str, base_dir: Path, snap_dir: Path, cc: Path, root: Path) -> dict:
    cfg = TARGETS[region]
    inc_flags = [
        f"-I{base_dir / 'include'}",
        f"-I{base_dir / 'libultra/include'}",
        f"-I{base_dir / 'libultra/include/PR'}",
        f"-I{base_dir / 'src'}",
    ]
    rom = (snap_dir / f"build/{region}/mnsg.z64").read_bytes()
    assert len(rom) == 33554432, f"Expected 32 MiB expanded ROM, got {len(rom)}"
    elf_syms = load_elf_syms(snap_dir / f"build/{region}/mnsg.elf")

    orig_text = rom[cfg["text_rom"] : cfg["text_rom"] + cfg["text_bytes"]]
    orig_ro = rom[cfg["rodata_rom"] : cfg["rodata_rom"] + cfg["rodata_bytes"]]

    with tempfile.TemporaryDirectory(prefix=f"cutscene_{region}_") as tmp:
        tmp_dir = Path(tmp)
        cand_src = root / cfg["source"]
        neg_src = root / cfg["negative"]
        cand_obj = tmp_dir / "cand.o"
        neg_obj = tmp_dir / "neg.o"

        r_cand = subprocess.run([str(cc), *BASE_FLAGS, *inc_flags, "-o", str(cand_obj), str(cand_src)], capture_output=True, text=True, check=True)
        r_neg = subprocess.run([str(cc), *BASE_FLAGS, *inc_flags, "-o", str(neg_obj), str(neg_src)], capture_output=True, text=True, check=True)

        cand = resolve_object(cand_obj, cfg["text_vma"], cfg["rodata_vma"], elf_syms)
        neg = resolve_object(neg_obj, cfg["text_vma"], cfg["rodata_vma"], elf_syms)

        cand_text = cand["text"][: cfg["text_bytes"]]
        cand_pad = cand["text"][cfg["text_bytes"] :]
        neg_text = neg["text"][: cfg["text_bytes"]]

        text_diffs = sum(1 for k in range(0, cfg["text_bytes"], 4) if orig_text[k : k + 4] != cand_text[k : k + 4])
        ro_diffs = sum(1 for k in range(0, cfg["rodata_bytes"], 4) if orig_ro[k : k + 4] != cand["rodata"][k : k + 4])
        neg_diffs = sum(1 for k in range(0, cfg["text_bytes"], 4) if orig_text[k : k + 4] != neg_text[k : k + 4])

        assert text_diffs == 0 and all(b == 0 for b in cand_pad), f"{region} .text mismatch"
        assert ro_diffs == 0 and len(cand["rodata"]) == cfg["rodata_bytes"], f"{region} .rodata mismatch"
        assert neg_diffs > 0, f"{region} negative control unexpectedly exact"

        return {
            "region": region,
            "name": cfg["name"],
            "owner": cfg["owner"],
            "rodata_owner": cfg["rodata_owner"],
            "text_rom_offset": hex(cfg["text_rom"]),
            "text_vma": hex(cfg["text_vma"]),
            "text_bytes": cfg["text_bytes"],
            "text_instructions": cfg["text_bytes"] // 4,
            "text_alignment_pad_bytes": len(cand_pad),
            "text_relocs": cand["text_relocs"],
            "text_word_diffs": text_diffs,
            "orig_text_sha256": sha256_bytes(orig_text),
            "cand_text_sha256": sha256_bytes(cand_text),
            "rodata_rom_offset": hex(cfg["rodata_rom"]),
            "rodata_vma": hex(cfg["rodata_vma"]),
            "rodata_bytes": cfg["rodata_bytes"],
            "rodata_relocs": cand["rodata_relocs"],
            "rodata_word_diffs": ro_diffs,
            "orig_rodata_sha256": sha256_bytes(orig_ro),
            "cand_rodata_sha256": sha256_bytes(cand["rodata"]),
            "source_sha256": sha256_bytes(cand_src.read_bytes()),
            "negative_sha256": sha256_bytes(neg_src.read_bytes()),
            "negative_rejected": neg_diffs > 0,
            "negative_text_word_diffs": neg_diffs,
            "compiler_stderr": r_cand.stderr.strip(),
            "negative_compiler_stderr": r_neg.stderr.strip(),
            "flags": BASE_FLAGS,
        }


def main() -> None:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--usa-pristine", type=Path, required=True)
    ap.add_argument("--usa-snapshot", type=Path, required=True)
    ap.add_argument("--jp-pristine", type=Path, required=True)
    ap.add_argument("--jp-snapshot", type=Path, required=True)
    ap.add_argument("--out", type=Path)
    args = ap.parse_args()

    root = Path(__file__).resolve().parent
    cc = args.usa_pristine / "tools/ido-5.3/cc"
    proof = {
        "status": "RESEARCH_EXACT_TEXT_AND_RODATA",
        "compiler_sha256": sha256_bytes(cc.read_bytes()),
        "regions": {
            "usa": verify_region("usa", args.usa_pristine, args.usa_snapshot, cc, root),
            "japan_0": verify_region("japan_0", args.jp_pristine, args.jp_snapshot, cc, root),
        },
    }
    text = json.dumps(proof, indent=2) + "\n"
    if args.out:
        args.out.write_text(text)
    print(text)


if __name__ == "__main__":
    main()
