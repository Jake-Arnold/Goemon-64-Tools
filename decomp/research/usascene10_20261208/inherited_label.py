"""Keep the unchanged original USA File 32 symbol across this batch."""
import json
from pathlib import Path

from decomp.research.warpdec8b_20261208.inherited_label import (
    NAME, owners_from_prior, require_receipt, restore_usa_label, sha,
)

BASE_COMMIT = "9a3fa0d2ff54590537453f9560de46dc13509abf"
PRIOR_ELF = "8112d75031e8d0f3041a2447a40851e66a55f1e2e25141c0941c7b74e6aad7d9"
PRIOR_PROOF = "ae004637b3c52c1504e4f8d79507878a98cd5a5c2b3079a623bd3b85455b5b0b"


def checked_owner(root, rows):
    previous = root / "results/usa_warpdec8b_g2_20261208.json"
    if sha(previous) != PRIOR_PROOF:
        raise ValueError("Unexpected #356 USA proof")
    proof = json.loads(previous.read_bytes())
    if proof["candidate_elf_sha256"] != PRIOR_ELF or proof["status"] != "PASSED_G2_LOCAL":
        raise ValueError("Unexpected #356 USA predecessor")
    owners = owners_from_prior(root, rows)
    require_receipt(owners, proof)
    return owners


def restore_inherited_label(elf, pristine, prior, doc):
    if sha(prior) != PRIOR_ELF:
        raise ValueError("Exact USA #356 predecessor is required")
    root = Path(__file__).resolve().parents[2]
    owners = checked_owner(root, doc["functions"])
    return restore_usa_label(elf, pristine, prior, {"functions": [owners[NAME]]})


def validate_inherited_label(root, rows, proof):
    if proof.get("prior_elf_sha256") != PRIOR_ELF or proof.get("base_commit") != BASE_COMMIT:
        raise ValueError("Wrong #356 predecessor")
    require_receipt(checked_owner(root, rows), proof)
