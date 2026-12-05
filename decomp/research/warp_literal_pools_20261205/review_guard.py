#!/usr/bin/env python3
"""Run the existing independent warp proof against an authenticated modern predecessor.

Research only. Never activates a registry batch or edits stable source.
Requires the already-built exact canonical predecessor and pristine extraction.
"""
from __future__ import annotations

import argparse
from collections import Counter
import hashlib
import json
from pathlib import Path
import subprocess
import sys
from unittest.mock import patch

from .metadata import META


def require(ok, message):
    if not ok:
        raise ValueError(message)


def digest(path):
    return hashlib.file_digest(path.open("rb"), "sha256").hexdigest()


def proof_delta(rows, region):
    removed = Counter()
    locations = Counter()
    for row in rows:
        for offset, kind, name in row["named_removed"]:
            require(name == row["pool_symbol"] and kind in {"R_MIPS_HI16", "R_MIPS_LO16"},
                    f"{region}: invalid named relocation witness")
            address = row["original_vma"] + offset
            removed[(".rel.file_12", address, kind, row["pool_vma"], name)] += 1
            locations[(".rel.file_12", address, kind)] += 1
    require(sum(removed.values()) == len(removed) == 6, f"{region}: expected six unique relocations")
    return removed, locations


def verify_receipt(doc, rows, region, head):
    require(doc["status"] == "LOCAL_DUAL_REFERENCE_EXACT_PENDING_CANONICAL_VALIDATOR",
            "the full replay did not complete")
    require(doc["prior_elf_sha256"] == head["elf_sha256"], "wrong predecessor receipt")
    require(doc["retail_exact"] is True, "the retail ROM differs")
    for phase in ("named", "shadow", "native"):
        link = doc["links"][phase]
        require(all(link[k] is True for k in ("expanded_rom_exact", "function_identities_exact",
                                             "globals_exact", "ownership_exact")),
                f"{phase}: expanded ROM/ELF/ownership comparison failed")
        require(link["semantic_relocation_count"] == head["count"], f"{phase}: relocation count changed")
    named, native, shadow = (doc["links"][key] for key in ("named", "native", "shadow"))
    require(named["semantic_relocation_sha256"] == head["sha"], "named reference departed from the verified predecessor")
    require(native["semantic_relocation_sha256"] == shadow["semantic_relocation_sha256"],
            "native and independently assembled shadow differ")
    delta = doc["semantic_relocation_dual_reference"]
    require(delta["entire_named_reference_equals_predecessor"]
            and delta["entire_native_equals_independent_shadow"] and delta["comparator_unmodified"],
            "missing independent verification")
    removed, locations = proof_delta(rows, region)
    actual_removed = Counter({tuple(k): n for k, n in delta["named_removed"]})
    added = delta["local_added"]
    require(actual_removed == removed, "unexpected named relocation loss")
    require(len(added) == 6 and all(n == 1 and k[-1] == ".file_12" for k, n in added)
            and Counter(tuple(k[:3]) for k, _ in added) == locations, "unexpected local relocation change")
    require(doc["strict_inventory_delta"]["newly_matching_c"] == 3, "wrong C ownership delta")
