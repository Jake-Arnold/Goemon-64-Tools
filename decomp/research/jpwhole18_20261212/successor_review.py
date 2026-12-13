"""Check both physical JP18 predecessor installs and the pinned trial records.

This read-only command does not create a native build, register a batch or
authorize promotion. The historical File 23 validator remains unchanged.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

from . import adapter, successor_inputs as evidence

INDEX = "successor-review-index.json"


def bind(parents, trial, index):
    evidence.require(trial == index, "reviewed evidence index changed")
    evidence.require(
        parents["observed_v2"] == trial["observed_relative_digest"]
        and parents["projected_v1"] == trial["historical_active_digest"]
        and parents["parents"] == trial["independent_installed_predecessors"] == 2
        and parents["unchanged"] == 7545
        and parents["retained_fragments"] == 2
        and parents["changed_positive"] == parents["packed_controls"] == 5
        and parents["v1_object_bytes_verified"] is trial["historical_v1_bytes_observed"] is False
        and parents["registration"] is trial["registration"] is parents["promotion"]
        is parents["acceptance"] is trial["publishable"] is False,
        "predecessor and trial records disagree",
    )
    return dict(trial, status="REVIEWED_EXISTING_EVIDENCE_ONLY", native_run=False,
                physical_parent_objects_checked=2 * parents["distinct"])


def review(left, right, postcheck, bound, object_probe, root=adapter.reg.ROOT):
    archival = root / adapter.pak.t.PROOF
    trial = evidence.review(postcheck, bound, object_probe, archival)
    index = json.loads((root / adapter.s.DIRECTORY / INDEX).read_bytes(),
                       object_pairs_hook=evidence.unique_object)
    evidence.require(trial == index, "reviewed evidence index changed")
    return bind(adapter.review_parents(left, right, root=root), trial, index)


def main():
    cli = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    cli.add_argument("--parents", nargs=2, required=True, type=Path)
    for name in ("postcheck", "bound", "object-probe"):
        cli.add_argument("--" + name, required=True, type=Path)
    args = cli.parse_args()
    report = review(*args.parents, args.postcheck, args.bound, args.object_probe)
    print(json.dumps(report, sort_keys=True))


if __name__ == "__main__":
    main()
