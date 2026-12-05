"""Preserve #348's authenticated original USA File 32 label on relink."""
import hashlib
import json
from pathlib import Path
from decomp.research.neighbor6_20261205.inline_label import NAME, LABEL, require_receipt, restore_usa_label
from decomp.research.neighbor7_20261205.inherited_label import pinned_receipt, require_inherited_receipt

PRIOR_ELF = "677af8e9e491b7cc1beb1706df3c7cddd72f056bab3f2fdb965b46193137bca8"

def check_prior(root, rows):
    p = root / "results/usa_neighbor34_g2_20261205.json"
    raw = p.read_bytes()
    if hashlib.sha256(raw).hexdigest() != "27be37f3bbf27740841225f029e877ef39efe79a35b8a8cf2978c92d9ca71318":
        raise ValueError("Unexpected published #348 proof")
    prior = json.loads(raw)
    manifest = root / "research/neighbor7_20261205/usa-candidates.json"
    data = manifest.read_bytes()
    if hashlib.sha256(data).hexdigest() != prior["source_manifest_sha256"] or prior["candidate_elf_sha256"] != PRIOR_ELF:
        raise ValueError("Unexpected File 32 provenance")
    require_inherited_receipt(root, json.loads(data), prior)
    for r in rows:
        lo, hi = r["rom_offset"], r["rom_offset"] + r["original_bytes"]
        if r["owner"] == "file_32.s" or r["name"] in (NAME, LABEL) or (lo < 0x6D2D8C+168 and 0x6D2D8C < hi):
            raise ValueError("Changed an inherited File 32 owner")
    return pinned_receipt(root)

def restore_published_label(elf, base, prior, doc):
    with Path(prior).open("rb") as f:
        if hashlib.file_digest(f,"sha256").hexdigest() != PRIOR_ELF:
            raise ValueError("Wrong native #348 ELF")
    byname = check_prior(Path(__file__).resolve().parents[2], doc["functions"])
    return restore_usa_label(elf, base, prior, {"functions":[byname[NAME]]})

def validate_published_label(root, rows, proof):
    if proof.get("prior_elf_sha256") != PRIOR_ELF:
        raise ValueError("Wrong #348 predecessor in proof")
    require_receipt(check_prior(root, rows), proof)
