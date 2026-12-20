"""Admit just the two File 19 controllers and replay their private proof."""
import hashlib
import json
import os
from pathlib import Path
import shutil
import sys
from types import SimpleNamespace

NS = "file19_699b30_20261220"
DIRECTORY = "research/" + NS
# Includes the source and proof file digests, previous and resulting ELF
# identities, exact relocation heads, the ABS guards and both inventories.
BATCH_SHA256 = "8f6b4378d77352ff2f64799536608b68ab41dec65f8b5f7adc758a0095fa67a6"
TARGETS = {
    "usa": ("func_8020D640_695040", 0x695040, 0x8020D640),
    "japan_0": ("func_80212430_699B30", 0x699B30, 0x80212430),
}


def claims(batch, rows, proof):
    return (NS in (batch["id"], batch["namespace"]) or batch["research_dir"] == DIRECTORY
            or "file19_reference" in proof
            or any(row["name"] == name for row in rows for name, _, _ in TARGETS.values()))


def check(root, batch, region, rows, proof, previous):
    from decomp import batch_registry as reg
    need = reg.need
    encoded = json.dumps(batch, sort_keys=True, separators=(",", ":")).encode()
    need(hashlib.sha256(encoded).hexdigest() == BATCH_SHA256, "file19 registry scope")
    cfg = batch[region]
    path = root / cfg["proof"]
    need(reg.sha(path.read_bytes()) == cfg["proof_sha256"] and proof == reg.read(path),
         "file19 evidence changed")
    folder = root / DIRECTORY
    need(rows == reg.read(folder / (region + "-candidates.json")) and len(rows) == 1,
         "file19 source scope")
    row = rows[0]
    ref = proof["file19_reference"]
    derived, full = ref["derived"], ref["full"]
    scope_path = folder / region / "scope.json"
    need(reg.sha(scope_path.read_bytes()) == ref["scope_sha256"], "file19 owner drift")
    k = reg.read(scope_path)
    size, removed, added = (9352, 44, 82) if region == "japan_0" else (9344, 42, 80)
    need((row["name"], row["rom_offset"], row["vma"]) == TARGETS[region]
         == (k["name"], k["rom"], k["vma"]) and row["original_bytes"] == size == k["size"],
         "file19 identity")
    for stem, key in (("candidate", "source_sha256"), ("negative", "negative_sha256")):
        need(derived[stem]["source_sha256"] == row[key] == k[stem+"_sha256"]
             == reg.sha((folder / region / (stem+".c")).read_bytes())
             and derived[stem]["flags"] == row["flags"] == reg.native.FLAGS,
             "file19 native source or flags")
    need(proof["semantic_relocations_exact"] is False
         and proof["semantic_relocations_dual_reference_exact"] is True
         and previous == full["predecessor"] and previous["elf_sha256"] == derived["parent_elf"],
         "file19 predecessor")
    need(full["removed"] == proof["relocations_removed"] and len(full["removed"]) == removed
         and full["added"] == proof["relocations_added"] and len(full["added"]) == added
         and len(derived["changes"]) == removed and len(derived["jumps"]) == 56
         and (derived[".text"]["bytes"], derived[".text"]["relocations"]) == (size, 425)
         and (derived[".rodata"]["bytes"], derived[".rodata"]["relocations"]) == (304, 56),
         "file19 relocation delta")
    need(len(derived["guarded_abs_restorations"]) == 5
         and set(k["abs"]) == {g["symbol"] for g in derived["guarded_abs_restorations"]}
         and proof["guarded_abs_restorations"] == derived["guarded_abs_restorations"],
         "file19 symbol types")
    trials = full["trials"]
    for kind in ("candidate", "shadow", "negative"):
        trial = trials[kind]
        need(trial["relocations"] == previous["count"] + 38 == cfg["relocs_after"]
             and trial["relocation_sha256"] == cfg["relocation_sha"], "file19 full graph")
        if kind != "negative":
            need(trial["expanded"] == k["parent"]["expanded_sha256"] == proof["expanded_sha256"]
                 and trial["retail"] == k["parent"]["retail_sha256"] == proof["retail_sha256"],
                 "file19 original ROMs")
    need(derived["negative"]["first_mismatch"] == 0x50
         and trials["negative"]["expanded"] != proof["expanded_sha256"]
         and trials["candidate"]["elf"] == ref["independent_repeat_elf"] == cfg["elf_sha256"]
         and trials["candidate"]["inputs"] == proof["successor"]
         and proof["strict_inventory"] == reg.read(root / cfg["inventory"]), "file19 controls")


def compare_replay(out, proof):
    """The ledger may have grown since the recorded trial. Compare all native outputs."""
    from decomp import batch_registry as reg
    ref = proof["file19_reference"]
    fresh = reg.read(out / "derived.json")
    for key in ("candidate", "negative"):
        reg.need(fresh[key].pop("ledger_sha256") ==
                 reg.sha((reg.ROOT / "COMPILER_QUIRKS.md").read_bytes()), "file19 ledger")
        fresh[key]["ledger_sha256"] = ref["derived"][key]["ledger_sha256"]
    reg.need(fresh == ref["derived"] and reg.read(out / "full.json") == ref["full"]
             and reg.read(out / "inventory.json") == proof["strict_inventory"],
             "file19 native replay drift")


def install(co, out, region, proof):
    """Install only the verified split into the caller's disposable checkout."""
    from decomp import batch_registry as reg
    from decomp.paired_replay import inputs
    name = TARGETS[region][0]
    plan = [f".splat/{region}/mnsg.ld", f"build/{region}/mnsg.elf", f"build/{region}/mnsg.z64"]
    owners = {
        f"src/file19_699b30/{name}.c": Path(__file__).parent / region / "candidate.c",
        f"asm/{region}/file19_699b30_prefix.s": out / "prefix.s",
        f"asm/{region}/data/file19_699b30_split.s": out / "data.s",
    }
    for path, src in owners.items():
        reg.need(not (co / path).exists(), "file19 occupied owner")
        (co / path).parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(src, co / path)
        plan.append(f"build/{region}/{path}.o")
    for path in plan:
        dest = co / path
        dest.parent.mkdir(parents=True, exist_ok=True)
        # Replace, do not write through a hardlink to the private baseline.
        temp = dest.with_name(dest.name + ".file19.tmp")
        shutil.copyfile(out / "candidate" / path, temp)
        temp.replace(dest)
    reg.need(inputs(co, region) == proof["successor"], "file19 staged inputs")


def run(batch, region, co, pristine, work, uv, jobs):
    from decomp import batch_registry as reg
    from . import proof as native
    stock = pristine.resolve() / "config" / region
    rows = reg.batch_rows(batch, region, rom=(stock / "baserom.decompressed.z64").read_bytes())
    receipt = reg.read(reg.ROOT / batch[region]["proof"])
    previous = reg.named_relocation_head(reg.load_registry(), region, before_batch=NS)
    check(reg.ROOT, batch, region, rows, receipt, previous)
    linker = shutil.which("mips-linux-gnu-ld")
    reg.need(linker and co.resolve() != pristine.resolve(), "file19 private replay environment")
    out = Path(work).resolve() / NS
    args = SimpleNamespace(region=region, upstream=pristine.resolve(), parent=co.resolve(), out=out,
                           runner=None, binutils=Path(linker).parent, expanded=stock / "baserom.decompressed.z64",
                           retail=stock / "baserom.z64", manifest=stock / "rommy.yaml",
                           python=Path(os.environ.get("GOEMON_PYTHON", sys.executable)).absolute())
    native.replay(args)
    compare_replay(out, receipt)
    install(co, out, region, receipt)
    return receipt
