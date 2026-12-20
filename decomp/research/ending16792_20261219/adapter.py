"""Admit just the two File 18 ending controllers and replay their private proof."""
import hashlib
import json
import os
from pathlib import Path
import shutil
import sys
from types import SimpleNamespace

NS = "ending16792_20261219"
DIRECTORY = "research/" + NS
# Includes the source and proof file digests, previous and resulting ELF
# identities, exact relocation heads, one ABS guard and both inventories.
BATCH_SHA256 = "7ae7fc5ec44f0d082a79572ab2b9ee5d44cecba457983573f9aaa1be014f1461"
TARGETS = {
    "usa": ("func_8021F9CC_6893AC", 0x6893AC, 0x8021F9CC),
    "japan_0": ("func_802247AC_68DE9C", 0x68DE9C, 0x802247AC),
}


def claims(batch, rows, proof):
    return (NS in (batch["id"], batch["namespace"]) or batch["research_dir"] == DIRECTORY
            or "ending_reference" in proof
            or any(row["name"] == name for row in rows for name, _, _ in TARGETS.values()))


def check(root, batch, region, rows, proof, previous):
    from decomp import batch_registry as reg
    need = reg.need
    encoded = json.dumps(batch, sort_keys=True, separators=(",", ":")).encode()
    need(hashlib.sha256(encoded).hexdigest() == BATCH_SHA256, "ending registry scope")
    cfg = batch[region]
    path = root / cfg["proof"]
    need(reg.sha(path.read_bytes()) == cfg["proof_sha256"] and proof == reg.read(path),
         "ending evidence changed")
    folder = root / DIRECTORY
    need(rows == reg.read(folder / (region + "-candidates.json")) and len(rows) == 1,
         "ending source scope")
    row = rows[0]
    ref = proof["ending_reference"]
    derived, full = ref["derived"], ref["full"]
    scope_path = folder / region / "scope.json"
    need(reg.sha(scope_path.read_bytes()) == ref["scope_sha256"], "ending owner drift")
    k = reg.read(scope_path)
    need((row["name"], row["rom_offset"], row["vma"]) == TARGETS[region]
         == (k["name"], k["rom"], k["vma"]) and row["original_bytes"] == 16792,
         "ending identity")
    for stem, key in (("candidate", "source_sha256"), ("negative", "negative_sha256")):
        need(derived[stem]["source_sha256"] == row[key] == k[stem+"_sha256"]
             == reg.sha((folder / region / (stem+".c")).read_bytes())
             and derived[stem]["flags"] == row["flags"] == reg.native.FLAGS,
             "ending native source or flags")
    need(proof["semantic_relocations_exact"] is False
         and proof["semantic_relocations_dual_reference_exact"] is True
         and previous == full["predecessor"] and previous["elf_sha256"] == derived["parent_elf"],
         "ending predecessor")
    need(full["removed"] == proof["relocations_removed"] and len(full["removed"]) == 44
         and full["added"] == proof["relocations_added"] and len(full["added"]) == 75
         and len(derived["changes"]) == 44 and len(derived["jumps"]) == 49
         and (derived[".text"]["bytes"], derived[".text"]["relocations"]) == (16792, 638)
         and (derived[".rodata"]["bytes"], derived[".rodata"]["relocations"]) == (236, 49),
         "ending relocation delta")
    trials = full["trials"]
    for kind in ("candidate", "shadow", "negative"):
        trial = trials[kind]
        need(trial["relocations"] == previous["count"] + 31 == cfg["relocs_after"]
             and trial["relocation_sha256"] == cfg["relocation_sha"], "ending full graph")
        if kind != "negative":
            need(trial["expanded"] == k["parent"]["expanded_sha256"] == proof["expanded_sha256"]
                 and trial["retail"] == k["parent"]["retail_sha256"] == proof["retail_sha256"],
                 "ending original ROMs")
    need(derived["negative"]["first_mismatch"] == 8
         and trials["negative"]["expanded"] != proof["expanded_sha256"]
         and trials["candidate"]["elf"] == ref["independent_repeat_elf"] == cfg["elf_sha256"]
         and trials["candidate"]["inputs"] == proof["successor"]
         and proof["strict_inventory"] == reg.read(root / cfg["inventory"]), "ending controls")


def compare_replay(out, proof):
    """The ledger may have grown since the recorded trial. Compare all native outputs."""
    from decomp import batch_registry as reg
    ref = proof["ending_reference"]
    fresh = reg.read(out / "derived.json")
    for key in ("candidate", "negative"):
        reg.need(fresh[key].pop("ledger_sha256") ==
                 reg.sha((reg.ROOT / "COMPILER_QUIRKS.md").read_bytes()), "ending ledger")
        fresh[key]["ledger_sha256"] = ref["derived"][key]["ledger_sha256"]
    reg.need(fresh == ref["derived"] and reg.read(out / "full.json") == ref["full"]
             and reg.read(out / "inventory.json") == proof["strict_inventory"],
             "ending native replay drift")


def install(co, out, region, proof):
    """Install only the verified split into the caller's disposable checkout."""
    from decomp import batch_registry as reg
    from decomp.paired_replay import inputs
    name = TARGETS[region][0]
    plan = [f".splat/{region}/mnsg.ld", f"build/{region}/mnsg.elf", f"build/{region}/mnsg.z64"]
    owners = {
        f"src/ending16792/{name}.c": Path(__file__).parent / region / "candidate.c",
        f"asm/{region}/ending16792_prefix.s": out / "prefix.s",
        f"asm/{region}/data/ending16792_split.s": out / "data.s",
    }
    for path, src in owners.items():
        (co / path).parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(src, co / path)
        plan.append(f"build/{region}/{path}.o")
    for path in plan:
        dest = co / path
        dest.parent.mkdir(parents=True, exist_ok=True)
        # Replace, do not write through a hardlink to the private baseline.
        temp = dest.with_name(dest.name + ".ending.tmp")
        shutil.copyfile(out / "candidate" / path, temp)
        temp.replace(dest)
    reg.need(inputs(co, region) == proof["successor"], "ending staged inputs")


def run(batch, region, co, pristine, work, uv, jobs):
    from decomp import batch_registry as reg
    from . import proof as native
    stock = pristine.resolve() / "config" / region
    rows = reg.batch_rows(batch, region, rom=(stock / "baserom.decompressed.z64").read_bytes())
    receipt = reg.read(reg.ROOT / batch[region]["proof"])
    previous = reg.named_relocation_head(reg.load_registry(), region, before_batch=NS)
    check(reg.ROOT, batch, region, rows, receipt, previous)
    linker = shutil.which("mips-linux-gnu-ld")
    reg.need(linker and co.resolve() != pristine.resolve(), "ending private replay environment")
    out = work.resolve() / NS
    args = SimpleNamespace(region=region, upstream=pristine.resolve(), parent=co.resolve(), out=out,
                           runner=None, binutils=Path(linker).parent, expanded=stock / "baserom.decompressed.z64",
                           retail=stock / "baserom.z64", manifest=stock / "rommy.yaml",
                           python=Path(os.environ.get("GOEMON_PYTHON", sys.executable)).absolute())
    native.replay(args)
    compare_replay(out, receipt)
    install(co, out, region, receipt)
    return receipt
