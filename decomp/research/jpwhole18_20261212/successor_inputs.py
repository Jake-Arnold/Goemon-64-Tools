"""Read-only provenance check for the JP18 publication review.

This checks the private proof inputs and produces a compact path-free index.
It does not attest a v1 native run, run a compiler, modify a receipt, change
the historical File 23 validator, grant activation, or register JP18.
"""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path

PINS = {
    "postcheck": (3112, "2d274cecfdda46ad4600d38dbc9a54df6b075812e6a00f8b1463447920457d21"),
    "bound": (2526, "960375540731fd7050fe282b17b07b79f3cda0483897ebc7607765cac74820c1"),
    "objects": (4072, "d8e0b0fe75b317dd27bb70607e784c662df64c217f345a4a88cf72d0f79a0d4d"),
    "historical": (None, "4e8fa614b5b403797a46faded13f3cba0cbf9ec82092b72cf8cff338977a8e3e"),
}
BASE = "e3d6d10c60bde4aa264f71c410b81279bae8aef0"
V1 = "d4bb01023a1042450d6a26cc9a7af2bc82af4fc51152d732ce75e08a4d3dca14"
V2 = "0e73290b64f24304246deaf6d7360a91203b7372736c4d5efd43bdfc2f08e6d2"
PRIOR = "476e6dba02ec326374c08114385a206ba4eccaf876e6ec41183a0593de257c69"
CANDIDATE = "8ccba9662af6a8f6f1bfa534ba2a887ed89e0c30e0716d2dc3f496191410de5b"


def require(condition, detail):
    if not condition:
        raise ValueError(f"JP18 provenance: {detail}")


def unique_object(pairs):
    obj = dict(pairs)
    require(len(obj) == len(pairs), "duplicate receipt key")
    return obj


def load(kind, path):
    length, pin = PINS[kind]
    require(path.is_absolute() and path.resolve() == path and path.is_file()
            and path.stat().st_nlink == 1, f"{kind}: unresolved or linked input")
    require(path.stat().st_size <= 256 * 1024, f"{kind}: oversized input")
    data = path.read_bytes()
    require((length is None or len(data) == length)
            and hashlib.sha256(data).hexdigest() == pin, f"{kind}: digest mismatch")
    return json.loads(data, object_pairs_hook=unique_object)


def path_free(post, bound, objects, old):
    require(post["scope"] == "JP383 independent post-run verification only"
            and post["original_service_exit_reported"] == 1
            and post["original_success_claimed"] is False
            and post["original_receipt_present"] is False
            and post["original_bytes_rewritten"] is False
            and post["relative_active"] == V2
            and post["common_files"][0] == 31081
            and post["changed_source_paths"] == 20
            and post["receipt_jsons_per_root"] == 42, "wrong postcheck")
    require(bound["post_run_sha256"] == PINS["postcheck"][1]
            and bound["base"] == BASE and bound["predecessor"] == PRIOR
            and bound["repeated"]["candidate"] == CANDIDATE
            and bound["independent_predecessors"] == bound["fresh_trial_copies"] == 2
            and bound["shared_checkpoint"] == post["shared_checkpoint"]
            and bound["from_retail_bootstrap"] is False
            and len(set(bound["bindings"].values())) == 2
            and (bound["added_if_approved"], bound["bytes"], bound["owners"]) == (18,3640,13)
            and bound["changed_c_rejected"] == 18 and bound["named_relocations"] == 80636
            and bound["registered"] is bound["promoted"] is False, "wrong paired trial")
    require(old["file23_pak"]["active_digest"] == V1 != V2
            and objects["archive_sha256"] == PINS["historical"][1]
            and objects["relative_v2_probe_complete"] is True
            and (objects["roots"], objects["positives_per_root"], objects["changed_controls_per_root"]) == (2,5,5)
            and len(objects["untrimmed_and_packed_reference_pairs"]) == 10
            and objects["named_fixups_checked"] is True
            and objects["v1_object_bytes_verified"] is objects["link_performed"]
            is objects["registration"] is objects["promotion"] is False, "wrong File 23 evidence")
    # The input receipts include workstation-specific lineage labels, never copied here.
    return {
        "format": "jp18-successor-provenance-review-v1",
        "base_commit": BASE, "predecessor_elf_sha256": PRIOR,
        "candidate_elf_sha256": CANDIDATE,
        "historical_active_digest": V1, "observed_relative_digest": V2,
        "pinned_evidence": {key: value[1] for key, value in PINS.items()},
        "independent_installed_predecessors": 2, "shared_earlier_checkpoint": True,
        "independent_stock_bootstraps": False, "historical_v1_bytes_observed": False,
        "count": 18, "original_bytes": 3640, "changed_c_rejected": 18,
        "file23_probe_positives_per_root": 5, "file23_probe_controls_per_root": 5,
        "expanded_rom_byte_exact": True, "retail_rom_byte_exact": True,
        "registration": False, "publishable": False,
    }


def review(postcheck, bound, objects, historical):
    return path_free(*(load(k, p) for k, p in zip(PINS,
                     (postcheck, bound, objects, historical), strict=True)))


def main():
    parser = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    for key in PINS:
        parser.add_argument(key, type=Path)
    args = parser.parse_args()
    print(json.dumps(review(*(getattr(args, key) for key in PINS)), sort_keys=True))


if __name__ == "__main__":
    main()
