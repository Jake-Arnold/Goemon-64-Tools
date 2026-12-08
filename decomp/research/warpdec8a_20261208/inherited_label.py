"""Preserve the authenticated USA File 32 original symbol across this batch."""
import hashlib
import json
from pathlib import Path

from decomp.research.stock145_20261206.inherited_label import (
    NAME, check_prior, require_receipt, restore_usa_label,
)

BASE_COMMIT = "f7463a07cc6d442c6a13ab1fe3227acd916bec8f"
PRIOR_ELF = "b42e6a478d3e1b1f1db6a8de85e658ad8ca5ca07f6f02e841ef0f667fc874d9f"
PRIOR_PROOF = "2001382b3b30e48773d4ef5c50018b2a8b89c151aa8a874a5539099c58e2d06b"

def sha(path):
    with Path(path).open("rb") as f:
        return hashlib.file_digest(f, "sha256").hexdigest()

def inherited(root, rows):
    previous = root / "results/usa_stock145_g2_20261206.json"
    if sha(previous) != PRIOR_PROOF:
        raise ValueError("Unexpected #353 USA proof")
    proof = json.loads(previous.read_bytes())
    if proof["candidate_elf_sha256"] != PRIOR_ELF or proof["status"] != "PASSED_G2_LOCAL":
        raise ValueError("Unexpected #353 USA identity")
    names = check_prior(root, rows)
    require_receipt(names, proof)
    return names

def restore_inherited_label(elf, pristine, prior, doc):
    if sha(prior) != PRIOR_ELF:
        raise ValueError("Exact USA #353 predecessor is required")
    root = Path(__file__).resolve().parents[2]
    names = inherited(root, doc["functions"])
    return restore_usa_label(elf, pristine, prior, {"functions": [names[NAME]]})

def validate_inherited_label(root, rows, proof):
    if proof.get("prior_elf_sha256") != PRIOR_ELF or proof.get("base_commit") != BASE_COMMIT:
        raise ValueError("Wrong USA #353 predecessor")
    require_receipt(inherited(root, rows), proof)
