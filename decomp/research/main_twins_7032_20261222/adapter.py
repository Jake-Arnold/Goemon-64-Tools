"""Admission and portable private replay for the four MAIN radial-query routines."""
from __future__ import annotations

from collections import Counter
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
from contextlib import nullcontext

NS = "main_twins_7032_20261222"
DIRECTORY = "research/" + NS
BASE = "b329f9ae7fefd87a9ed36f6061935ab8dd6fc33f"
BATCH_HASH = '5ed11bf56ebfc74fea071e0e4f08563e42e9ae1fc2b9c5053d3500851ef91f62'
FILES = {'replay_usa.py': 'a6958108ed3adbce4d0d2f85fd497436524f133e69e84410e1a8840b1ec64eb1', 'replay_jp.py': '53577153a0b4f6282102d93dbbca96dea8fc0b10d7f4a5adcea2a6775e43f21b'}
TRIALS = ("first", "repeat", "shadow", "negative1", "negative2")
TARGETS = {
    "usa": ("func_8002EB10_2F710", "func_80030730_31330"),
    "japan_0": ("func_8002E790_2F390", "func_800303B0_30FB0"),
}
COUNTS = {"usa": (82196, 26714, 6091), "japan_0": (80726, 26393, 6213)}
HERE = Path(__file__).resolve().parent


def compact(value):
    """Canonical comparison of two complete JSON values, independent of whitespace."""
    return hashlib.sha256(json.dumps(value, sort_keys=True, separators=(",", ":")).encode()).hexdigest()


def digest(path):
    with Path(path).open("rb") as f:
        return hashlib.file_digest(f, "sha256").hexdigest()


def claims(batch, rows, proof):
    names = {n for pair in TARGETS.values() for n in pair}
    return (NS in (batch["id"], batch["namespace"]) or batch["research_dir"] == DIRECTORY
            or "main_twins_reference" in proof or any(r["name"] in names for r in rows))


def check(root, batch, region, rows, proof, previous):
    from decomp import batch_registry as reg
    need = reg.need
    need(region in TARGETS and compact(batch) == BATCH_HASH and batch["base_commit"] == BASE,
         "MAIN registry scope or source baseline drift")
    cfg = batch[region]
    folder = root / DIRECTORY
    need(digest(root/cfg["proof"]) == cfg["proof_sha256"] and reg.read(root/cfg["proof"]) == proof,
         "MAIN dated native evidence changed")
    need(all(digest(folder/name) == value for name, value in FILES.items()),
         "MAIN native replay implementation changed")
    need(rows == reg.read(folder/f"{region}-candidates.json") and
         tuple(r["name"] for r in rows) == TARGETS[region], "MAIN owner scope")
    ref = proof["main_twins_reference"]
    scope = reg.read(folder/"results.json")
    need(ref["source_and_behavior_sha256"] == {p: digest(folder/p) for p in ("results.json", "behavior.py")},
         "MAIN isolated source and oracle drift")
    parent = reg.read(root/f"results/{region}_file18_8412_20261220_g2.json")
    ngraph, nglobal, nprior = COUNTS[region]
    need(ref["predecessor"] == previous == {"elf_sha256": parent["candidate_elf_sha256"],
         "sha": parent["semantic_relocation_sha256"], "count": ngraph},
         "MAIN named predecessor differs from #429")
    need(ref["parent_inputs"] == parent["successor"] and
         proof["prior_elf_sha256"] == parent["candidate_elf_sha256"], "MAIN selected predecessor inputs")
    for row in rows:
        name = row["name"]
        item = scope[name]
        positive = item["positive"]
        need(row["region"] == region and int(item["regionStart"],16) == row["rom_offset"] and
             int(name.split("_")[1], 16) == row["vma"] and row["original_bytes"] == positive["n"] == 7032 and
             positive["exact"] is True and positive["exactWords"] == positive["total"] == 1758 and
             positive["frame"] == 312 and positive["ownedReadOnlyExact"] is True and positive["ownedReadOnlyBytes"] == 256 and
             row["code_sha256"] == positive["linkSHA256"] == positive["referenceSHA256"] and
             positive["calls"] == 48 and positive["relocations"] == item["namedRelocations"]["count"] == 144,
             "MAIN exact extent / pool / original identity")
        need(row["source_sha256"] == positive["sourceSHA256"] == digest(folder/row["source"]) and
             row["negative_sha256"] == item["changed"]["sourceSHA256"] == digest(folder/row["negative_source"]) and
             item["changedWordCount"] == 1 and item["changed"]["exact"] is False, "MAIN source or negative drift")
        sibling = item["siblingRegionSymbol"]
        need(sibling in TARGETS["japan_0" if region == "usa" else "usa"] and
             scope[sibling]["siblingRegionSymbol"] == name, "MAIN reciprocal ownership")
    need(proof["semantic_relocations_exact"] is False and proof["semantic_relocations_dual_reference_exact"] is True
         and proof["guarded_abs_restorations"] == [], "MAIN typed-reference classification")
    removed = {}
    added = {}
    for records, dest in ((proof["relocations_removed"], removed), (proof["relocations_added"], added)):
        need(len(records) == 192, "MAIN expected exactly 192 literal relocations")
        for (section, addr, kind, symbol_address, symbol), multiplicity in records:
            key = addr, kind
            need(multiplicity == 1 and section == ".rel.main" and kind in ("R_MIPS_HI16", "R_MIPS_LO16")
                 and key not in dest, "MAIN non-pool, duplicated or misplaced relocation")
            dest[key] = symbol_address, symbol
    need(removed.keys() == added.keys() and
         len(set(added.values())) == 1 and next(iter(added.values()))[1] == ".main", "MAIN relocation slots")
    for row in rows:
        va = row["vma"]
        pool = int(scope[row["name"]]["poolVMA"],16)
        subset = {k: v for k,v in removed.items() if va <= k[0] < va+7032}
        need(Counter(t for _,t in subset) == {"R_MIPS_HI16":48, "R_MIPS_LO16":48} and
             len(set(subset.values())) == 48 and
             all(pool <= address < pool+256 and label.startswith("D_") for address,label in subset.values()),
             "MAIN literal ownership spans or target counts")
    trials = ref["trials"]
    need(set(trials) == set(TRIALS), "MAIN incomplete controls")
    first = trials["first"]
    repeat = trials["repeat"]
    need({k:v for k,v in first.items() if k not in ("kind","raw_receipt_sha256")} ==
         {k:v for k,v in repeat.items() if k not in ("kind","raw_receipt_sha256")} and
         first["selected_inputs"] == proof["successor"] and first["elf_sha256"] == cfg["elf_sha256"],
         "MAIN independent repeat or selected input drift")
    for stage in TRIALS:
        t = trials[stage]
        marked = [] if stage == "shadow" else list(TARGETS[region])
        need(t["kind"] == stage and (t["functions"], t["stable_globals"], t["full_named_records"]) ==
             (7376, nglobal, ngraph) and t["graph_sha256"] == cfg["relocation_sha"] and
             sorted(t["marker_removed"]) == sorted(marked), "MAIN whole ELF reference or marker drift")
        if stage.startswith("negative"):
            idx = int(stage[-1])-1
            need(t["changed_offsets"] == [rows[idx]["rom_offset"]+27] and t["retail_sha256"] is None and
                 t["expanded_sha256"] != first["expanded_sha256"] and t["allocated_sections_exact"] is False,
                 "MAIN independent changed-source confinement")
        else:
            need(t["changed_offsets"] == [] and t["expanded_sha256"] == proof["expanded_sha256"] and
                 t["retail_sha256"] == proof["retail_sha256"] and t["allocated_sections_exact"] is True,
                 "MAIN original ROM mismatch")
    need(trials["shadow"]["elf_sha256"] != first["elf_sha256"] and len({trials[s]["elf_sha256"] for s in
         ("first","shadow","negative1","negative2")}) == 4, "MAIN controls did not discriminate")
    inv = proof["strict_inventory"]
    need(inv == reg.read(root/cfg["inventory"]) and (inv["upstream_unmarked_entries"],
         inv["current_unmarked_entries"], inv["remaining_assembly_entries"]) ==
         (nprior, nprior+2, 7376-nprior-2), "MAIN dated strict inventory")


def stage_source(folder, out):
    """Reconstitute compiler-facing filenames; never use extracted machine code."""
    out.mkdir(parents=True, exist_ok=False)
    for rg, pair in TARGETS.items():
        for name in pair:
            shutil.copyfile(folder/rg/name/"candidate.c", out/(name+".c"))
    shutil.copyfile(folder/"results.json", out/"results.json")


def run(batch, region, co, pristine, work, uv, jobs):
    """Check all five isolated trials against frozen native evidence before installing."""
    from decomp import batch_registry as reg
    from decomp.paired_replay import inputs
    folder = reg.ROOT / DIRECTORY
    work = Path(work).resolve() / NS
    parent = Path(co).resolve()
    upstream = Path(pristine).resolve()
    reg.need(parent != upstream and not work.exists() and not work.is_relative_to(parent)
             and not work.is_relative_to(upstream), "MAIN needs a separate work directory")
    proof = reg.read(reg.ROOT / batch[region]["proof"])
    rows = reg.batch_rows(batch, region, rom=(upstream/"config"/region/"baserom.decompressed.z64").read_bytes())
    check(reg.ROOT, batch, region, rows, proof,
          reg.named_relocation_head(reg.load_registry(), region, before_batch=NS))
    work.mkdir(parents=True)
    src = work/"source"
    stage_source(folder, src)
    py = os.environ.get("GOEMON_PYTHON") or sys.executable
    linker = shutil.which("mips-linux-gnu-ld")
    binutils = os.environ.get("GOEMON_MAIN_BINUTILS") or (str(Path(linker).absolute().parent) if linker else None)
    reg.need(binutils, "set GOEMON_MAIN_BINUTILS to the pinned cross-binutils directory")
    env = os.environ.copy()
    env["PYTHONPATH"] = str(reg.ROOT.parent) + os.pathsep + env.get("PYTHONPATH", "")
    for stage in TRIALS:
        # Only the first complete link is needed for install. Dispose of our
        # other fresh trial trees only after their entire measured receipts pass.
        with (nullcontext(work) if stage == "first" else
              tempfile.TemporaryDirectory(prefix=stage+"-", dir=work)) as trial_root:
            cmd = [sys.executable, str(folder/("replay_usa.py" if region=="usa" else "replay_jp.py")),
                   "--parent", str(parent), "--upstream", str(upstream), "--source", str(src),
                   "--work", str(trial_root), "--stage", stage, "--binutils", str(binutils), "--codec-python", str(py)]
            subprocess.run(cmd, env=env, check=True)
            receipt = Path(trial_root)/stage/("result.json" if region=="usa" else "receipt.json")
            reg.need(compact(reg.read(receipt)) == proof["main_twins_reference"]["trials"][stage]["raw_receipt_sha256"],
                     f"MAIN {region} fresh {stage} raw receipt mismatch")
    reg.need(inputs(parent, region) == proof["main_twins_reference"]["parent_inputs"],
             "MAIN parent changed during independent trials")
    install(region, parent, work/"first", proof)
    return proof


def install(region, parent, first, proof):
    """Promote only locally into the caller's disposable predecessor checkout after verification."""
    from decomp import batch_registry as reg
    from decomp.paired_replay import inputs
    b = Path("build")/region
    files = [Path(".splat")/region/"mnsg.ld", b/"mnsg.elf"]
    if region == "usa":
        source_dir = Path("src/main_twins20261222")
        files.append(b/"asm/usa/data/main_twins20261222_split.s.o")
        expanded = first/b/"mnsg.z64"
    else:
        source_dir = Path("src/main-twins")
        files.extend(b/"asm/japan_0"/(n+".poolnames.s.o") for n in TARGETS[region])
        expanded = first/"expanded.z64"
    for name in TARGETS[region]:
        files.extend([source_dir/(name+".c"), b/source_dir/(name+".c.o")])
        reg.need(not (parent/source_dir/(name+".c")).exists(), "MAIN source already installed")
    copies = [(first/f,parent/f) for f in files] + [(expanded,parent/b/"mnsg.z64")]
    reg.need(digest(first/b/"mnsg.elf") == proof["candidate_elf_sha256"] and
             digest(expanded) == proof["expanded_sha256"] and
             digest(first/"retail.z64") == proof["retail_sha256"] and
             inputs(first,region) == proof["successor"], "MAIN install image drift")
    for src,dst in copies:
        dst.parent.mkdir(parents=True,exist_ok=True)
        tmp=dst.with_name(dst.name + ".main-twins.tmp")
        with src.open("rb") as r, tmp.open("xb") as w:
            shutil.copyfileobj(r,w)
        tmp.replace(dst)
    reg.need(inputs(parent, region) == proof["successor"] and digest(parent/"build"/region/"mnsg.elf") ==
             proof["candidate_elf_sha256"] and digest(parent/"build"/region/"mnsg.z64") ==
             proof["expanded_sha256"], "MAIN installed selected tree or executable drift")
