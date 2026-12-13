"""Prepare a JP18 registry preview from the frozen native proof, without writing."""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path

from decomp import batch_registry as reg
from . import scope as s, successor_inputs as e

NATIVE_LENGTH = 166587
NATIVE_SHA256 = "88a2094dc378fcce634a18e43f7d3c2e4818510335ef684861d63d1228f8c02f"


def predecessor_names(registry, root):
    inv = reg.read(root / "results" / reg.base_stage.JP_INV)
    names = set(inv["previous_C_names"]) | set(inv["new_C_names"])
    for batch in registry["batches"]:
        if batch["id"] == s.NS:
            break
        if s.REGION not in batch:
            continue
        rows = reg.batch_rows(batch, s.REGION, root)
        current = {row["name"] for row in rows}
        s.need(len(current) == len(rows) and not names & current, "duplicate predecessor name")
        s.need(not s.overlaps(rows, s.REGION), "overlapping predecessor")
        names.update(current)
    s.need(len(names) == 4934 and not names & s.NAMES, "wrong predecessor names")
    return names


def verify_inventory(registry, inventory, names):
    base = registry["base_" + s.REGION]
    before = inventory["upstream_unmarked_names"]
    s.need(len(before) == len(names) and set(before) == names, "archive names differ")
    s.need(
        (inventory["identified_function_entries"], inventory["upstream_unmarked_entries"],
         inventory["newly_matching_c"], inventory["current_unmarked_entries"],
         inventory["remaining_assembly_entries"], inventory["extra_positive_alias_entries"],
         inventory["size_annotation_differences"], inventory["function_entry_identity_sha256"])
        == (7376, 4934, 18, 4952, 2424, 0, [], base["identity"]),
        "wrong inventory proof",
    )


def preview(proof_path, root=reg.ROOT):
    s.predecessor(root)
    proposal, _ = s.proposed(root)
    s.need(proof_path.is_absolute() and proof_path.resolve() == proof_path
           and proof_path.is_file() and proof_path.stat().st_nlink == 1
           and proof_path.stat().st_size == NATIVE_LENGTH, "unexpected native proof file")
    data = proof_path.read_bytes()
    s.need(len(data) == NATIVE_LENGTH and hashlib.sha256(data).hexdigest() == NATIVE_SHA256,
           "native proof digest")
    proof = json.loads(data, object_pairs_hook=e.unique_object)
    registry = reg.load_registry(root)
    head = reg.named_relocation_head(registry, s.REGION, before_batch=s.NS)
    s.need(head == s.HEAD and proof["candidate_elf_sha256"] == e.CANDIDATE, "wrong ELF head")
    fields = reg.ordinary_relocation_fields(proof, head)
    verify_inventory(registry, proof["strict_inventory"], predecessor_names(registry, root))
    cfg = proposal[s.REGION]
    s.need((cfg["added"], cfg["bytes"]) == (18, 3640), "wrong proposal extent")
    return {
        "status": "REGISTRY_PREVIEW_ONLY", "id": s.NS, "region": s.REGION,
        "base_commit": s.BASE, "candidate_elf_sha256": e.CANDIDATE,
        "native_proof_sha256": NATIVE_SHA256, "relocations": fields,
        "projected_counts": {"matching_c": 4952, "matched_bytes": 548368, "assembly": 2424},
        "registered": False, "publishable": False,
    }


def main():
    cli = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    cli.add_argument("native_proof", type=Path)
    args = cli.parse_args()
    print(json.dumps(preview(args.native_proof), sort_keys=True))


if __name__ == "__main__":
    main()
