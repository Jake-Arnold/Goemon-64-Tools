"""Rebuild the skybox tile donor under pinned IDO and check both original ROM extents."""

import argparse
import hashlib
import json
from pathlib import Path
import re
import struct

from decomp.probe import Elf32, compare_code, linker_script

from replay import ASFLAGS, CFLAGS, IDO_SHA256, PIN, run


DONOR_SOURCE = Path(__file__).resolve().parent / "sources" / "sdk_tile_donor.c"
SIZE = 0x574
RELOCATIONS = [(0x5C, 5), (0x60, 6), (0x1DC, 5), (0x1E0, 6), (0x358, 5), (0x35C, 6)]
REGIONS = {
    "usa": ("func_80022500_23100", "D_8015C5CC_15D1CC", 0x23100, 0x80022500, 0x8015C5CC,
            "df8083a54296b8c151917c5333e1c85f014a2a66", "6ea0ed71032ce08fc2745f412d84936382197494",
            "asm/usa/221D0.s"),
    "japan_0": ("func_800221D0_22DD0", "g_display_list_head_ptr", 0x22DD0, 0x800221D0, 0x80161DBC,
                "9843ee979b5f6c80f5eda85df0baed9ae7c4e73b", "6f8745fecc3a5e7d4918c7a73353eb0726116ded",
                "asm/japan_0/nonmatchings/main_21EA0/func_800221D0_22DD0.s"),
}


def relocate(checkout, obj, name, vma, cursor, cursor_vma):
    elf = Elf32(obj.read_bytes())
    symbol = elf.function(name)
    code = elf.code(symbol)
    relocs = [(reloc.offset - symbol.value, reloc.relocation_type, reloc.symbol.name,
               reloc.addend, struct.unpack_from(">I", code, reloc.offset - symbol.value)[0] & 0xFFFF)
              for reloc in elf.relocations(symbol.section)]
    layout = obj.with_suffix(".ld")
    layout.write_text(linker_script(name, vma, elf.undefined(), {cursor: cursor_vma}))
    linked = obj.with_suffix(".elf")
    run("mips-linux-gnu-ld", "--emit-relocs", "-T", layout, "-o", linked, obj, cwd=checkout)
    linked_elf = Elf32(linked.read_bytes())
    linked_symbol = linked_elf.function(name)
    if linked_symbol.value != vma:
        raise ValueError(f"Unexpected VMA {linked_symbol.value:#x}")
    return linked_elf.code(linked_symbol), relocs


def verify(checkout, out, region, donor):
    name, cursor, offset, vma, cursor_vma, retail_sha, expanded_sha, asm_path = REGIONS[region]
    config = checkout / "config" / region
    rom = (config / "baserom.decompressed.z64").read_bytes()
    if (hashlib.sha1((config / "baserom.z64").read_bytes()).hexdigest() != retail_sha
            or len(rom) != 0x2000000 or hashlib.sha1(rom).hexdigest() != expanded_sha):
        raise ValueError(f"{region} ROM authentication failed")
    expected = rom[offset:offset + SIZE]
    expected_relocs = [(offset, kind, cursor, None, 0) for offset, kind in RELOCATIONS]
    split_asm = (checkout / asm_path).read_text()
    fragment = re.search(rf"^nonmatching {name}, .*?^endlabel {name}$", split_asm, re.M | re.S)
    if not fragment:
        raise ValueError(f"{region} Splat donor absent")
    reference = out / f"{region}-reference.s"
    reference.write_text('.include "macro.inc"\n.set noat\n.set noreorder\n'
                         '.set gp=64\n.section .text, "ax"\n' + fragment[0] + "\n")
    reference_obj = reference.with_suffix(".o")
    run("mips-linux-gnu-as", *ASFLAGS, "-o", reference_obj, reference, cwd=checkout)
    reference_code, reference_relocs = relocate(checkout, reference_obj, name, vma, cursor, cursor_vma)
    if reference_code != expected or reference_relocs != expected_relocs:
        raise ValueError(f"{region} independently assembled reference differs")
    usa_name, usa_cursor = REGIONS["usa"][:2]
    src = out / f"{region}-donor.c"
    src.write_text(donor.replace(usa_name, name).replace(usa_cursor, cursor))
    obj = src.with_suffix(".o")
    run("tools/ido-5.3/cc", *CFLAGS, "-o", obj, src, cwd=checkout)
    code, relocs = relocate(checkout, obj, name, vma, cursor, cursor_vma)
    metrics = compare_code(expected, code)
    metrics["source_sha256"] = hashlib.sha256(src.read_bytes()).hexdigest()
    metrics["function"] = name
    metrics["original_rom_offset"] = offset
    metrics["original_vma"] = vma
    metrics["frame_bytes"] = -struct.unpack_from(">h", code, 2)[0]
    metrics["relocations"] = relocs
    metrics["relocations_match"] = relocs == expected_relocs
    if metrics["first_mismatch_offset"] is not None:
        first = metrics["first_mismatch_offset"]
        metrics["first_mismatch"] = [expected[first:first + 4].hex(), code[first:first + 4].hex()]
    return metrics


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("checkout", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--source", type=Path, default=DONOR_SOURCE)
    args = parser.parse_args()
    checkout = args.checkout.resolve(strict=True)
    out = args.output.resolve()
    out.mkdir()
    if (run("git", "rev-parse", "HEAD", cwd=checkout) != PIN
            or hashlib.sha256((checkout / "tools/ido-5.3/cc").read_bytes()).hexdigest() != IDO_SHA256):
        raise ValueError("Unexpected checkout or IDO")
    run("git", "diff", "--exit-code", "HEAD", "--", "tools", "libultra/include", "include", "config",
        cwd=checkout)
    donor = args.source.read_text()
    result = {region: verify(checkout, out, region, donor) for region in REGIONS}
    print(json.dumps(result, indent=2))
    return int(any(r["byte_differences"] or not r["relocations_match"] for r in result.values()))


if __name__ == "__main__":
    raise SystemExit(main())
