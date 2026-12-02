"""Compile and compare the USA skybox candidate against independently split ROMs."""

import argparse
import hashlib
import json
from pathlib import Path
import re
import struct
import subprocess
from tempfile import TemporaryDirectory

from decomp.probe import Elf32, linker_script

HERE = Path(__file__).resolve().parent
PIN = "7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee"
IDO_SHA256 = "76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0"
USA = "func_80021B98_22798"
JAPAN = "func_80021868_22468"
USA_CURSOR = "D_8015C5CC_15D1CC"
JP_CURSOR = "g_display_list_head_ptr"
LIFETIME_VARIANTS = (
    "integer_y", "doubled_x", "shared_fixed_x", "screen_unsigned", "shared_tile_y",
    "inclusive_bottom", "wrapped_commands", "rectangle_st", "skybox_tile",
)
REGION_VARIANTS = {
    "usa": ("baseline", "fixed_point", "integer_locals", *LIFETIME_VARIANTS, "edge_subtraction"),
    "japan_0": LIFETIME_VARIANTS,
}
CFLAGS = ("-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include "
          "-Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 "
          "-D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2").split()
ASFLAGS = "-EB -mtune=vr4300 -march=vr4300 -mabi=32 -Iinclude -I.".split()
REFERENCE = {
    "usa": (USA, USA_CURSOR, 0x22798, 0x80021B98, 0x8015C5CC,
            "df8083a54296b8c151917c5333e1c85f014a2a66",
            "6ea0ed71032ce08fc2745f412d84936382197494", "asm/usa/221D0.s"),
    "japan_0": (JAPAN, JP_CURSOR, 0x22468, 0x80021868, 0x80161DBC,
                "9843ee979b5f6c80f5eda85df0baed9ae7c4e73b",
                "6f8745fecc3a5e7d4918c7a73353eb0726116ded",
                "asm/japan_0/nonmatchings/main_21EA0/func_80021868_22468.s"),
}
EXPECTED_SIZE = 0x67C
HI_LO = [(0x3C, 5), (0x58, 6), (0x70, 5), (0x74, 6)]


def run(*args, cwd):
    return subprocess.check_output(args, cwd=cwd, text=True).strip()


def sha(data, algorithm="sha256"):
    return hashlib.new(algorithm, data).hexdigest()


def words(code):
    return [word for (word,) in struct.iter_unpack(">I", code)]


def relocations(elf, name):
    func = elf.function(name)
    return [(r.offset - func.value, r.relocation_type, r.symbol.name, r.addend)
            for r in elf.relocations(func.section)
            if func.value <= r.offset < func.value + func.size]


def rel_immediates(elf, name):
    """Preserve the implicit HI/LO addends present in ELF REL instructions."""
    code_words = words(elf.code(elf.function(name)))
    return sorted((offset, kind, symbol, code_words[offset // 4] & 0xFFFF)
                  for offset, kind, symbol, _ in relocations(elf, name))


def link(root, scratch, obj, name, vma, cursor, address):
    obj_data = Elf32(obj.read_bytes())
    script = scratch / "isolated.ld"
    script.write_text(linker_script(name, vma, obj_data.undefined(), {cursor: address}))
    linked = obj.with_suffix(".elf")
    run("mips-linux-gnu-ld", "--emit-relocs", "-T", script, "-o", linked, obj, cwd=root)
    return Elf32(linked.read_bytes())


def reference(root, scratch, region):
    name, cursor, offset, vma, address, retail_sha, expanded_sha, asm_name = REFERENCE[region]
    config = root / "config" / region
    retail = (config / "baserom.z64").read_bytes()
    rom = (config / "baserom.decompressed.z64").read_bytes()
    if sha(retail, "sha1") != retail_sha or sha(rom, "sha1") != expanded_sha or len(rom) != 0x2000000:
        raise ValueError(f"{region} ROM authentication failed")

    asm = (root / asm_name).read_text()
    fragment = re.search(rf"^nonmatching {name}, .*?^endlabel {name}$", asm, re.M | re.S)
    if not fragment:
        raise ValueError(f"{region} missing original Splat function")
    fragment = fragment[0]
    asm_words = re.findall(r"/\* ([A-F0-9]+) ([A-F0-9]+) ([A-F0-9]{8}) \*/", fragment)
    expected = rom[offset:offset + EXPECTED_SIZE]
    if len(asm_words) != EXPECTED_SIZE // 4 or any(
        (int(rom_pos, 16), int(pc, 16), int(word, 16)) != (offset + i * 4, vma + i * 4, target_word)
        for i, ((rom_pos, pc, word), target_word) in enumerate(zip(asm_words, words(expected)))
    ):
        raise ValueError(f"{region} Splat addresses or listed words differ from original ROM")

    asm_file = scratch / f"{region}.s"
    asm_file.write_text('.include "macro.inc"\n.set noat\n.set noreorder\n'
                        '.set gp=64\n.section .text, "ax"\n' + fragment + "\n")
    obj = asm_file.with_suffix(".o")
    run("mips-linux-gnu-as", *ASFLAGS, "-o", obj, asm_file, cwd=root)
    independent = Elf32(obj.read_bytes())
    relocs = [(o, t, cursor, None) for o, t in HI_LO]
    if relocations(independent, name) != relocs or rel_immediates(independent, name) != [
        (o, t, cursor, 0) for o, t in HI_LO
    ]:
        raise ValueError(f"{region} independently assembled relocation table differs")

    original_link = link(root, scratch, obj, name, vma, cursor, address)
    if original_link.code(original_link.function(name)) != expected:
        raise ValueError(f"{region} independently assembled and linked words differ from ROM")
    if relocations(original_link, name) != relocs:
        raise ValueError(f"{region} independently linked relocation table differs")
    report = {"rom_offset": offset, "vma": vma, "original_bytes": len(expected),
              "rom_sha256_for_function": sha(expected), "region_retail_sha1": retail_sha,
              "region_expanded_sha1": expanded_sha, "splat_source_sha256": sha(asm.encode()),
              "relocations": relocs}
    return expected, relocs, report


def lcs_length(expected, actual):
    """Count ordered, equal words after insertions or deletions, only for diagnosis."""
    previous = [0] * (len(actual) + 1)
    for word in expected:
        row = [0]
        for index, other in enumerate(actual):
            row.append(previous[index] + 1 if word == other else max(row[-1], previous[index + 1]))
        previous = row
    return previous[-1]


def replay_with_trace(root, scratch, source, trace_path, name, vma, cursor, address, code, emitted):
    diagnostic = source.with_suffix(".diagnostic.o")
    with trace_path.open("w") as log:
        subprocess.run(["tools/ido-5.3/cc", *CFLAGS, "-v", "-Wc,-d", "-o", diagnostic, source],
                       cwd=root, stdout=log, stderr=subprocess.STDOUT, check=True)
    diagnostic_elf = Elf32(diagnostic.read_bytes())
    linked = link(root, scratch, diagnostic, name, vma, cursor, address)
    if (linked.code(linked.function(name)) != code
            or relocations(diagnostic_elf, name) != relocations(emitted, name)
            or rel_immediates(diagnostic_elf, name) != rel_immediates(emitted, name)):
        raise ValueError("IDO trace options changed compilation")


def compare(root, scratch, region, variant, expected_code, expected_relocs, trace_path=None):
    name, cursor, _, vma, address, *_ = REFERENCE[region]
    candidate = (HERE / "sources" / (variant + ".c")).read_bytes()
    if region == "japan_0":
        candidate = candidate.replace(USA.encode(), JAPAN.encode()).replace(USA_CURSOR.encode(), JP_CURSOR.encode())
    source = scratch / f"{region}-{variant}.c"
    source.write_bytes(candidate)
    obj = source.with_suffix(".o")
    run("tools/ido-5.3/cc", *CFLAGS, "-o", obj, source, cwd=root)
    emitted = Elf32(obj.read_bytes())
    actual_relocs = relocations(emitted, name)
    actual = link(root, scratch, obj, name, vma, cursor, address)
    code = actual.code(actual.function(name))
    original, generated = words(expected_code), words(code)
    first = next((i for i, pair in enumerate(zip(original, generated)) if pair[0] != pair[1]),
                 min(len(original), len(generated)))
    all_match = first == len(original) == len(generated)
    semantic_equal = (
        sorted(actual_relocs) == expected_relocs
        and sorted(relocations(actual, name)) == expected_relocs
        and rel_immediates(emitted, name) == [(o, t, cursor, 0) for o, t in HI_LO]
    )
    report = {
        "variant": variant, "source_sha256": sha(candidate), "generated_bytes": len(generated) * 4,
        "generated_code_sha256": sha(code),
        "same_offset_words": sum(a == b for a, b in zip(original, generated)),
        "ordered_equal_words": lcs_length(original, generated),
        "prefix_words": first,
        "first_mismatch": None if all_match else {
            "offset": first * 4,
            "original_word": f"{original[first]:08x}" if first < len(original) else None,
            "generated_word": f"{generated[first]:08x}" if first < len(generated) else None,
        },
        "relocations": actual_relocs,
        "raw_relocation_order_equal": actual_relocs == expected_relocs,
        "semantic_relocations_equal": semantic_equal,
        "first_relocation_mismatch": None if semantic_equal else {
            "expected_only": sorted(set(expected_relocs) - set(actual_relocs)),
            "generated_only": sorted(set(actual_relocs) - set(expected_relocs)),
        },
        "native_exact": all_match and semantic_equal,
    }
    if trace_path is not None:
        replay_with_trace(root, scratch, source, trace_path, name, vma, cursor, address, code, emitted)
        report["trace_reproduces_native_code_and_relocations"] = True
    return code, report


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("pinned_checkout", type=Path)
    parser.add_argument("--output", type=Path, required=True, help="new private evidence directory")
    parser.add_argument("--trace-lifetimes", action="store_true",
                        help="verify stock IDO generator diagnostics against ordinary native output")
    args = parser.parse_args()
    root = args.pinned_checkout.resolve()
    if run("git", "rev-parse", "HEAD", cwd=root) != PIN:
        raise ValueError("wrong pinned upstream commit")
    run("git", "diff", "--exit-code", "HEAD", "--", "tools", "libultra/include", "include", "config", cwd=root)
    if sha((root / "tools/ido-5.3/cc").read_bytes()) != IDO_SHA256:
        raise ValueError("wrong IDO compiler digest")
    args.output.mkdir(exist_ok=False)
    report = {"upstream": PIN, "ido_sha256": IDO_SHA256, "compiler_flags": CFLAGS, "regions": {}}
    with TemporaryDirectory() as work:
        scratch = Path(work)
        originals = {}
        for region, variants in REGION_VARIANTS.items():
            expected, expected_relocs, region_report = reference(root, scratch, region)
            originals[region] = words(expected)
            report["regions"][region] = region_report
            (args.output / f"{region}-original.bin").write_bytes(expected)
            region_report["variants"] = []
            for variant in variants:
                trace_path = None
                if args.trace_lifetimes and variant in LIFETIME_VARIANTS:
                    trace_path = args.output / f"{region}-{variant}.ugen.log"
                code, result = compare(root, scratch, region, variant, expected, expected_relocs, trace_path)
                (args.output / f"{region}-{variant}.bin").write_bytes(code)
                if variant == "skybox_tile" and not result["native_exact"]:
                    raise ValueError(f"{region} accepted upstream-source replay differs")
                region_report["variants"].append(result)

    differences = [i * 4 for i, pair in enumerate(zip(originals["usa"], originals["japan_0"]))
                   if pair[0] != pair[1]]
    if set(differences) != {offset for offset, kind in HI_LO if kind == 6}:
        raise ValueError("unexpected regional instruction difference")
    report["cross_region_different_word_offsets"] = differences
    (args.output / "comparison.json").write_text(json.dumps(report, indent=2) + "\n")
    print(json.dumps(report, indent=2))


if __name__ == "__main__":
    main()
