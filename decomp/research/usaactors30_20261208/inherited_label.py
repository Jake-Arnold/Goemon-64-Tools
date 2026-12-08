"""Keep the unchanged original USA File 32 symbol across this batch."""
import json
from pathlib import Path

from decomp.research.usascene10_20261208.inherited_label import (
    NAME, checked_owner as inherited_owner, require_receipt, restore_usa_label, sha,
)

BASE_COMMIT = "7bbf34e249d9689d44ea88da96002510c9833a7f"
PRIOR_ELF = "a6d183be45eb471eea8fcd303b9738cac22eef7d942a439fc2a925bddd17f925"
PRIOR_PROOF = "68bb41425a884f8acc6dab857b61326c48d2789d4df29b985e17a1d65c73abb8"


def checked_owner(root, rows):
    previous = root / "results/usa_usascene10_g2_20261208.json"
    if sha(previous) != PRIOR_PROOF:
        raise ValueError("Unexpected #357 USA proof")
    proof = json.loads(previous.read_bytes())
    if proof["candidate_elf_sha256"] != PRIOR_ELF or proof["status"] != "PASSED_G2_LOCAL":
        raise ValueError("Unexpected #357 USA predecessor")
    owners = inherited_owner(root, rows)
    require_receipt(owners, proof)
    return owners


def restore_inherited_label(elf, pristine, prior, doc):
    if sha(prior) != PRIOR_ELF:
        raise ValueError("Exact USA #357 predecessor is required")
    root = Path(__file__).resolve().parents[2]
    owners = checked_owner(root, doc["functions"])
    return restore_usa_label(elf, pristine, prior, {"functions": [owners[NAME]]})


def validate_inherited_label(root, rows, proof):
    if proof.get("prior_elf_sha256") != PRIOR_ELF or proof.get("base_commit") != BASE_COMMIT:
        raise ValueError("Wrong #357 predecessor")
    require_receipt(checked_owner(root, rows), proof)
