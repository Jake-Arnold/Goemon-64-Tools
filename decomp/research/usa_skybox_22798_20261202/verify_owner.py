"""Measure the skybox C candidates in their eleven-function original text layout."""
import argparse
import json
from pathlib import Path
import re

from decomp.probe import Elf32, linker_script
from replay import ASFLAGS, CFLAGS, HERE, IDO_SHA256, PIN, REFERENCE, relocations, rel_immediates, run, sha

CASES = ("reference", "donor_only", "doubled_x", "screen_unsigned", "shared_fixed_x",
         "inclusive_bottom", "wrapped_commands", "skybox_tile")
DONORS = {"usa": "func_80022500_23100", "japan_0": "func_800221D0_22DD0"}


def fragments(root, private, region):
    if region == "japan_0":
        lines = (root / "src/main_21EA0.c").read_text()
        paths = [root / match for match in re.findall(r'#pragma GLOBAL_ASM\("([^"]+)"\)', lines)]
    else:
        owner = (root / "asm/usa/221D0.s").read_text()
        paths = []
        for match in re.finditer(r"^nonmatching (\w+), 0x[0-9A-F]+.*?^endlabel \1$", owner, re.M | re.S):
            path = private / (match[1] + ".s")
            path.write_text(match[0] + "\n")
            paths.append(path)
    if len(paths) != 11 or len({p.stem for p in paths}) != 11:
        raise ValueError("Unexpected original text owner")
    return paths


def build(root, private, paths, region, case, globals_map):
    target, cursor, *_ = REFERENCE[region]
    source = ['#include "common.h"']
    for path in paths:
        name = path.stem
        if name == target and case not in ("reference", "donor_only"):
            text = (HERE / "sources" / (case + ".c")).read_text().replace(REFERENCE["usa"][0], target)
        elif name == DONORS[region] and case != "reference":
            text = (HERE / "sources/sdk_tile_donor.c").read_text().replace(DONORS["usa"], name)
        else:
            source.append(f'#pragma GLOBAL_ASM("{path}")')
            continue
        source.append(text.replace(REFERENCE["usa"][1], cursor))
    src = private / (case + ".c")
    src.write_text("\n\n".join(source) + "\n")
    obj = src.with_suffix(".o")
    run("tools/asm-processor/asm-processor", "--input-enc=utf-8", "--output-enc=Shift_JIS",
        "tools/ido-5.3/cc", "--", "mips-linux-gnu-as", *ASFLAGS, "--", *CFLAGS, "-o", obj, src, cwd=root)
    emitted = Elf32(obj.read_bytes())
    first = paths[0].stem
    script = private / (case + ".ld")
    script.write_text(linker_script(first, int(first.split("_")[1], 16), emitted.undefined(), globals_map))
    out = src.with_suffix(".elf")
    run("mips-linux-gnu-ld", "--emit-relocs", "-T", script, "-o", out, obj, cwd=root)
    return emitted, Elf32(out.read_bytes())


def verify(root, private, replay_dir, region, regional_elf):
    private.mkdir()
    paths = fragments(root, private, region)
    globals_map = Elf32(regional_elf.read_bytes()).globals()
    target, _, _, _, _, retail_sha, expanded_sha, _ = REFERENCE[region]
    config = root / "config" / region
    rom = (config / "baserom.decompressed.z64").read_bytes()
    if sha(rom, "sha1") != expanded_sha or sha((config / "baserom.z64").read_bytes(), "sha1") != retail_sha:
        raise ValueError("Unauthenticated ROM")
    rows = {}
    for case in CASES:
        emitted, linked = build(root, private, paths, region, case, globals_map)
        function = linked.function(target)
        code = linked.code(function)
        if case == "reference":
            reference, original_object = linked, emitted
            for path in paths:
                sym = linked.function(path.stem)
                _, vma, offset = path.stem.split("_")
                offset = int(offset, 16)
                declared = re.search(rf"^nonmatching {path.stem}, (0x[0-9A-Fa-f]+)$", path.read_text(), re.M)
                if (not declared or sym.size != int(declared[1], 16) or sym.value != int(vma, 16)
                        or linked.code(sym) != rom[offset:offset + sym.size]):
                    raise ValueError(f"Original owner fails ROM at {path.stem}")
        other = [p.stem for p in paths if p.stem != target]
        same_address = [n for n in other if linked.function(n).value == reference.function(n).value]
        same_code = [n for n in other if linked.code(linked.function(n)) == reference.code(reference.function(n))]
        first_offset = int(paths[0].stem.split("_")[-1], 16)
        text = linked.payload(function.section)
        original_text = reference.payload(reference.function(target).section)
        if original_text != rom[first_offset:first_offset + len(original_text)]:
            raise ValueError("Original owner text fails ROM")
        if case in ("reference", "donor_only", "skybox_tile"):
            if text != original_text or len(same_address) != len(other):
                raise ValueError("Original-address owner positive control failed")
        replay_name = "original" if case in ("reference", "donor_only") else case
        if code != (replay_dir / f"{region}-{replay_name}.bin").read_bytes():
            raise ValueError(f"Target differs from isolated replay in {case} owner")
        if function.value != reference.function(target).value:
            raise ValueError("Target placed at wrong address")
        start = reference.function(target).value - reference.sections[reference.function(target).section][3]
        end = start + reference.function(target).size
        rows[case] = {
            "text_outside_original_target_range_equal": (
                len(text) == len(original_text) and text[:start] == original_text[:start]
                and text[end:] == original_text[end:]
            ),
            "target_size": len(code), "target_sha256": sha(code),
            "target_equal_to_isolated": True, "whole_text_equal_to_rom": text == original_text,
            "target_relocation_records_equal": (
                sorted(relocations(emitted, target)) == sorted(relocations(original_object, target))
                and rel_immediates(emitted, target) == rel_immediates(original_object, target)
            ),
            "same_neighbor_vmas": len(same_address), "same_neighbor_bodies": len(same_code),
        }
    return rows


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("checkout", "replay_dir", "output", "usa_elf", "japan_elf"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    root = args.checkout.resolve()
    if run("git", "rev-parse", "HEAD", cwd=root) != PIN or sha((root / "tools/ido-5.3/cc").read_bytes()) != IDO_SHA256:
        raise ValueError("Unexpected upstream or IDO")
    run("git", "diff", "--exit-code", "HEAD", "--", "tools", "include", "libultra/include", "config", cwd=root)
    out = args.output.resolve()
    out.mkdir()
    result = {region: verify(root, out / region, args.replay_dir, region, elf)
              for region, elf in (("usa", args.usa_elf), ("japan_0", args.japan_elf))}
    print(json.dumps(result, indent=2))


if __name__ == "__main__":
    main()
