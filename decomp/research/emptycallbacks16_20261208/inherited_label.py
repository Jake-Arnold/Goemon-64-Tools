"""Preserve the verified original USA File 32 symbol from #358."""
import json
from pathlib import Path

from decomp.research.usaactors30_20261208.inherited_label import (
    NAME, checked_owner as inherited_owner, require_receipt, restore_usa_label, sha,
)

BASE_COMMIT = "fdd9d45133aa8bb1bf2a8f266be773aa5abb6e40"
PRIOR_ELF = "8577c3d23c546c448edf86707327f8e609d72df6c350763aef03978917db64d1"
PRIOR_PROOF = "c08dde805b2f9bc6f8fa34df47b991f1e69345819c2756262d9462869eedc1ae"

def checked_owner(root, rows):
    previous = root / "results/usa_usaactors30_g2_20261208.json"
    if sha(previous) != PRIOR_PROOF:
        raise ValueError("Unexpected #358 USA proof")
    proof = json.loads(previous.read_bytes())
    if proof["candidate_elf_sha256"] != PRIOR_ELF or proof["status"] != "PASSED_G2_LOCAL":
        raise ValueError("Unexpected #358 USA predecessor")
    owners = inherited_owner(root, rows)
    require_receipt(owners, proof)
    return owners

def restore_inherited_label(elf, pristine, prior, doc):
    if sha(prior) != PRIOR_ELF:
        raise ValueError("Exact USA #358 predecessor is required")
    root = Path(__file__).resolve().parents[2]
    owners = checked_owner(root, doc["functions"])
    return restore_usa_label(elf, pristine, prior, {"functions": [owners[NAME]]})

def validate_inherited_label(root, rows, proof):
    if proof.get("prior_elf_sha256") != PRIOR_ELF or proof.get("base_commit") != BASE_COMMIT:
        raise ValueError("Wrong USA predecessor")
    require_receipt(checked_owner(root, rows), proof)
