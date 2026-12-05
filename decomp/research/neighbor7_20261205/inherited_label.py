"""Reapply #347's verified original File 32 annotation after a USA relink."""
import hashlib
import json
from pathlib import Path

from decomp.research.neighbor6_20261205.inline_label import (
    LABEL, NAME, require_receipt, restore_usa_label,
)

PRIOR_ELF = "9a9ce1434ae90b7e2f22bbe2e0214c2eb3fa430d1c6cd8b8481af3a6f74aaa0a"


def pinned_receipt(root):
    def checked(path, digest):
        data = (root / path).read_bytes()
        if hashlib.sha256(data).hexdigest() != digest:
            raise ValueError("Unexpected inherited File 32 source or proof")
        return json.loads(data)

    rows = checked("research/neighbor6_20261205/usa-candidates.json",
                   "6408e6f85d96eb2f2579eaafb9f6d6e8b20430e2b9cd77e16062107faf7908f2")
    proof = checked("results/usa_neighbor122_g2_20261205.json",
                    "ce108d69475563a582995c9e619a691ebe0474f6b715f65b342a298d58bf5af5")
    byname = {x["name"]: x for x in rows}
    require_receipt(byname, proof)
    if proof["candidate_elf_sha256"] != PRIOR_ELF:
        raise ValueError("Wrong prior native File 32 proof")
    return byname


# The seventh sweep splits one other original function from the same file.
# Permit only that authenticated disjoint interval, not the #347 owner.
SIBLING = ("func_08001D7C_6D0E5C", 0x6D0E5C, 0x08001D7C, 296,
           "95d3bc055fdff3bbdfd50d6db0ca01b2f883398ef371a231d4f2bc8af9ecea6e")


def validate_file32_scope(rows):
    rows = list(rows)
    found = []
    for row in rows:
        lo = row["rom_offset"]
        hi = lo + row["original_bytes"]
        if row["name"] in (NAME, LABEL) or (lo < 0x6D2D8C + 168 and 0x6D2D8C < hi):
            raise ValueError("New extent overlaps the inherited File 32 owner")
        if row["owner"] == "file_32.s":
            found.append(tuple(row[k] for k in ("name", "rom_offset", "vma", "original_bytes", "code_sha256")))
    if found != [SIBLING]:
        raise ValueError("Unexpected File 32 sibling split")


def require_inherited_receipt(root, rows, proof):
    if proof.get("prior_elf_sha256") != PRIOR_ELF:
        raise ValueError("Unexpected inherited File 32 predecessor")
    validate_file32_scope(rows)
    require_receipt(pinned_receipt(root), proof)


def restore_inherited_usa_label(elf, base, prior, doc):
    root = Path(__file__).resolve().parents[2]
    with Path(prior).open("rb") as f:
        if hashlib.file_digest(f, "sha256").hexdigest() != PRIOR_ELF:
            raise ValueError("Wrong native predecessor for inherited File 32 label")
    validate_file32_scope(doc["functions"])
    return restore_usa_label(elf, base, prior, {"functions": [pinned_receipt(root)[NAME]]})
