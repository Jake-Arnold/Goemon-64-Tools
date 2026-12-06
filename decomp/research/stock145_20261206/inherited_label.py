"""Carry the original USA File 32 symbol forward from published #349."""
import hashlib
import json
from pathlib import Path
from decomp.research.neighbor6_20261205.inline_label import NAME, LABEL, require_receipt, restore_usa_label
from decomp.research.neighbor7_20261205.inherited_label import pinned_receipt
from decomp.research.neighbor8_20261205.inherited_label import validate_published_label

PRIOR_ELF = "78916f20713792c531782e55631433c8dc2b338ec92b7bafbdbbc7378f6ae0d6"
PRIOR_PROOF = "f575c820ef111cf98cffba2f8e956ab990bc1c9697893e947b47c9dc5bdb22f7"

def check_prior(root, rows):
    data = (root / "results/usa_neighbor26_g2_20261205.json").read_bytes()
    if hashlib.sha256(data).hexdigest() != PRIOR_PROOF:
        raise ValueError("Unexpected published #349 proof")
    prior = json.loads(data)
    manifest = (root / "research/neighbor8_20261205/usa-candidates.json").read_bytes()
    if hashlib.sha256(manifest).hexdigest() != prior["source_manifest_sha256"] or prior["candidate_elf_sha256"] != PRIOR_ELF:
        raise ValueError("Unexpected File 32 provenance")
    validate_published_label(root, json.loads(manifest), prior)
    inherited = pinned_receipt(root)
    require_receipt(inherited, prior)
    for row in rows:
        lo, hi = row["rom_offset"], row["rom_offset"] + row["original_bytes"]
        if row["owner"] == "file_32.s" or row["name"] in (NAME, LABEL) or (lo < 0x6D2D8C+168 and 0x6D2D8C < hi):
            raise ValueError("Changed an inherited File 32 owner")
    return inherited

def restore_stock145_label(elf, base, prior, doc):
    with Path(prior).open("rb") as f:
        if hashlib.file_digest(f, "sha256").hexdigest() != PRIOR_ELF:
            raise ValueError("Wrong native #349 ELF")
    owners = check_prior(Path(__file__).resolve().parents[2], doc["functions"])
    return restore_usa_label(elf, base, prior, {"functions":[owners[NAME]]})

def validate_stock145_label(root, rows, proof):
    if proof.get("prior_elf_sha256") != PRIOR_ELF:
        raise ValueError("Wrong #349 predecessor in proof")
    require_receipt(check_prior(root, rows), proof)
