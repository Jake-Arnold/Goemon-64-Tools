"""File 18 dual-region admission and private whole-ROM replay."""
from collections import Counter
import hashlib
import json
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import sys

NS = "file18_8412_20261220"
DIRECTORY = "research/" + NS
BASE = "6f060d15abb0333b311ed07aa58ee383dc47ddf5"
BATCH_SHA256 = "6f49ee9e22ca7c75f21adca91c78d6179ddd64dac511fc2a76b22483629a7ed2"
FLAGS = "-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2".split()
TARGETS = {
    "usa": ("func_802182CC_681CAC", 0x681CAC, 0x802182CC, 2149634720),
    "japan_0": ("func_8021D0AC_68679C", 0x68679C, 0x8021D0AC, 2149654672),
}
REPLAY_FILES = ("replay-file18.py", "replay-graph.py", "recover_prior_listing.py",
                "independent_file18.py", "original-scope.json")
TRIALS = ("first", "repeat", "shadow", "negative")
GUARDED = {"usa": {"D_3ADF4": 4, "D_800C7ABC": 2}, "japan_0": {"D_3ADF4": 4}}


def claims(batch, rows, proof):
    return (NS in (batch["id"], batch["namespace"]) or batch["research_dir"] == DIRECTORY
            or "file18_reference" in proof
            or any(row["name"] in {t[0] for t in TARGETS.values()} for row in rows))


def object_paths(region):
    b = f"build/{region}"
    old = "consolidate42_014_tail" if region == "usa" else "jp1686_089_000"
    return (f"{b}/asm/{region}/{old}.s.o",
            f"{b}/asm/{region}/data/ending16792_split.s.o",
            f"{b}/src/file18_8412/{TARGETS[region][0]}.c.o")


def delta(k, section_base):
    section = ".rel.file_18"
    removed, added = Counter(), Counter()
    for table in k["tables"]:
        for off, kind in zip(table["refs"], ("R_MIPS_HI16", "R_MIPS_LO16"), strict=True):
            key = (section, k["vma"] + off, kind)
            removed[key + (table["vma"], table["name"])] += 1
            added[key + (section_base, ".file_18")] += 1
        for index, _ in enumerate(table["targets"]):
            added[(section, table["vma"] + 4 * index, "R_MIPS_32", section_base, ".file_18")] += 1
    return [[list(k), n] for k, n in sorted(removed.items())], [[list(k), n] for k, n in sorted(added.items())]


def check(root, batch, region, rows, proof, previous):
    from decomp import batch_registry as reg
    need = reg.need
    digest = reg.sha(json.dumps(batch, sort_keys=True, separators=(",", ":")).encode())
    need(digest == BATCH_SHA256 and batch["base_commit"] == BASE, "file18 registry scope")
    cfg = batch[region]
    path = root / cfg["proof"]
    need(reg.sha(path.read_bytes()) == cfg["proof_sha256"] and proof == reg.read(path), "file18 evidence drift")
    folder = root / DIRECTORY
    need(len(rows) == 1 and rows == reg.read(folder / f"{region}-candidates.json"), "file18 source scope")
    row, = rows
    target, offset, va, section_base = TARGETS[region]
    scope = reg.read(folder / "original-scope.json")["usa" if region == "usa" else "japan"]
    need((row["name"], row["rom_offset"], row["vma"], row["original_bytes"]) ==
         (target, offset, va, 8412) == (scope["symbol"], scope["rom"], scope["vma"], scope["bytes"])
         and row["code_sha256"] == scope["linked"] and row["flags"] == FLAGS,
         "file18 code identity")
    for source, key in (("candidate", "source_sha256"), ("negative", "negative_sha256")):
        need(reg.sha((folder / region / f"{source}.c").read_bytes()) == row[key], "file18 source changed")
    ref = proof["file18_reference"]
    need(ref["replay_sha256"] == {n: reg.sha((folder / n).read_bytes()) for n in REPLAY_FILES}
         and ref["compiler_input"] == "candidate.c" and ref["flags"] == FLAGS, "file18 replay drift")
    need(proof["semantic_relocations_exact"] is False and proof["semantic_relocations_dual_reference_exact"] is True
         and ref["predecessor"] == previous and proof["prior_elf_sha256"] == previous["elf_sha256"],
         "file18 named predecessor")
    removed, added = delta(scope, section_base)
    need((len(removed), len(added)) == (4, 25)
         and proof["relocations_removed"] == removed and proof["relocations_added"] == added
         and cfg["relocs_after"] == previous["count"] + 21, "file18 typed table delta")
    entries = ref["trials"]
    need(set(entries) == set(TRIALS)
         and all(t["graph_sha256"] == cfg["relocation_sha"] and t["full_named_records"] == cfg["relocs_after"]
                 for t in entries.values()), "file18 trial graph")
    positive = entries["first"]
    need(positive == entries["repeat"] and positive["elf_sha256"] == cfg["elf_sha256"]
         and positive["selected_inputs"] == proof["successor"]
         and all(entries[n]["expanded_sha256"] == proof["expanded_sha256"]
                 and entries[n]["retail_sha256"] == proof["retail_sha256"] for n in ("first", "repeat", "shadow"))
         and positive["marker_removed"] == target and entries["shadow"]["marker_removed"] is None
         and entries["shadow"]["elf_sha256"] != positive["elf_sha256"], "file18 positives / independent shadow")
    bad = entries["negative"]
    need(bad["byte_negative"] and bad["expanded_sha256"] != positive["expanded_sha256"]
         and bad["selected_inputs"] != positive["selected_inputs"] and bad["retail_sha256"] is None
         and ref["negative_scope"] == {"count": 85, "first": 0x489, "last": 0x20BD}
         and ref["typed_code_references"] == 346 and ref["table_bytes"] == 84
         and proof["strict_inventory"] == reg.read(root / cfg["inventory"]), "file18 controls or inventory")
    need({g["symbol"]:g["undefined_size"] for g in proof["guarded_abs_restorations"]} == GUARDED[region],
         "file18 ABS scope")


def verify_fresh(out, kind, proof):
    from decomp import batch_registry as reg
    ref = proof["file18_reference"]
    expected = ref["trials"][kind]
    g = reg.read(out / "graph-result.json")
    w = reg.read(out / ("rejection.json" if kind == "negative" else "rom-receipt.json"))
    need = reg.need
    need(g["verified"] and g["expected_graph_equal"] and g["stable_globals_equal"]
         and g["functions"] == 7376 and g["parent_elf_sha256"] == proof["prior_elf_sha256"]
         and g["before_count"] == ref["predecessor"]["count"] and g["before_graph_sha256"] == ref["predecessor"]["sha"]
         and g["after_count"] == expected["full_named_records"] and g["actual_graph_sha256"] == expected["graph_sha256"]
         and g["marker_removed"] == expected["marker_removed"]
         and g["raw_linked_elf_sha256"] == expected["raw_linked_elf_sha256"]
         and g["metadata_normalized_elf_sha256"] == expected["elf_sha256"]
         and reg.sha((out / "audit-normalized.elf").read_bytes()) == expected["elf_sha256"]
         and w["expanded_sha256"] == expected["expanded_sha256"]
         and w["after_inputs"] == expected["selected_inputs"], "file18 whole replay drift")
    if kind == "negative":
        need(g["only_target_allocated_section_changed"] and w["different_bytes"] == 85
             and (w["first_changed_offset"], w["last_changed_offset"]) == ("0x489", "0x20bd"),
             "file18 changed-source witness")
    else:
        need(g["allocated_sections_equal"] and w["retail_sha256"] == expected["retail_sha256"]
             and w["expanded_sha1"] == proof["expanded_sha1"] and w["retail_sha1"] == proof["retail_sha1"],
             "file18 original ROM mismatch")


def install(co, out, region, proof):
    from decomp import batch_registry as reg
    from decomp.paired_replay import inputs
    old, pool, new = object_paths(region)
    candidate_src = co / f"src/file18_8412/{TARGETS[region][0]}.c"
    reg.need(not candidate_src.exists() and not (co / new).exists(), "file18 already present")
    candidate_src.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(Path(__file__).parent / region / "candidate.c", candidate_src)
    paths = [old, pool, new, f".splat/{region}/mnsg.ld", f"build/{region}/mnsg.z64"]
    mapping = {co / rel: out / rel for rel in paths}
    mapping[co / f"build/{region}/mnsg.elf"] = out / "audit-normalized.elf"
    for dst, src in mapping.items():
        dst.parent.mkdir(parents=True, exist_ok=True)
        tmp = dst.with_name(dst.name + ".file18.tmp")
        shutil.copyfile(src, tmp)
        tmp.replace(dst)
    reg.need(inputs(co, region) == proof["successor"], "file18 installed inputs drift")


def run(batch, region, co, pristine, work, uv, jobs):
    from decomp import batch_registry as reg
    folder = Path(__file__).resolve().parent
    stock = Path(os.environ.get("GOEMON_FILE18_STOCK_DIR", str(pristine.resolve() / "config" / region))).resolve()
    rows = reg.batch_rows(batch, region, rom=(stock / "baserom.decompressed.z64").read_bytes())
    proof = reg.read(reg.ROOT / batch[region]["proof"])
    previous = reg.named_relocation_head(reg.load_registry(), region, before_batch=NS)
    check(reg.ROOT, batch, region, rows, proof, previous)
    linker = os.environ.get("GOEMON_FILE18_LINKER") or shutil.which("mips-linux-gnu-ld")
    reg.need(linker and co.resolve() != pristine.resolve(), "file18 private replay environment")
    bindir = Path(linker).absolute().parent
    readelf = Path(os.environ.get("GOEMON_FILE18_READELF_DIR", str(bindir)))
    python = Path(os.environ.get("GOEMON_PYTHON", sys.executable)).absolute()
    work = Path(work).resolve() / NS
    work.mkdir(parents=True, exist_ok=False)
    runner = os.environ.get("GOEMON_FILE18_RUNNER")
    if runner is None:
        runner = work / "run-tool"
        cc = shlex.quote(str(pristine.resolve() / "tools/ido-5.3/cc"))
        pref = shlex.quote(str(bindir / "mips-linux-gnu-"))
        runner.write_text(f'#!/bin/sh\ntool="$1"; shift\ncase "$tool" in\ncc) exec {cc} "$@" ;;\nas|ld|objcopy) exec {pref}"$tool" "$@" ;;\n*) exit 64 ;;\nesac\n')
        runner.chmod(0o700)
    root = reg.ROOT.parent
    for kind in TRIALS:
        out = work / kind
        subprocess.run([sys.executable, str(folder / "replay-file18.py"), "--repo", str(root),
                        "--parent", str(co.resolve()), "--region", region, "--upstream", str(pristine.resolve()),
                        "--runner", str(runner), "--expanded", str(stock / "baserom.decompressed.z64"),
                        "--retail", str(stock / "baserom.z64"), "--manifest", str(stock / "rommy.yaml"),
                        "--codec-python", str(python), "--readelf-dir", str(readelf), "--binutils", str(bindir),
                        "--kind", kind, "--out", str(out)], check=True)
        subprocess.run([sys.executable, str(folder / "replay-graph.py"), "--repo", str(root),
                        "--region", region, "--parent", str(co.resolve()), "--upstream", str(pristine.resolve()),
                        "--readelf-dir", str(readelf), "--candidate", str(out)], check=True)
        verify_fresh(out, kind, proof)
    install(co, work / "first", region, proof)
    return proof
