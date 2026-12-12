"""USA File 22 promotion. The ordinary USA registry gates also apply."""

import hashlib
import json

from decomp import batch_registry as reg

NS = "usatile332_20261212"
BASE = "533ddd76a6579f3ec27e91ed216c61ce66ec7881"
ID = "func_801CC0C4_69ECE4"
SIB = "func_801CBF98_69EBB8"
CURSOR = "D_801D701C_6A9C3C"
MANIFEST = "50aef539107a09e895ba7679c6332505e1c6fc1268bdc5f684da53660781e7c5"
HEAD = {
    "elf_sha256": "182f73ec63f41d1bdb9bd091f742ee645a98595c28bc0c057807c3b97f3ea828",
    "count": 82106,
    "sha": "878ef1dfc0e3813daaa74086244ba6b5a9bff1c23fcfb147a19b059daa85bd78",
}
ELF_SHA = "9c21bd03ad82737066aea3e7563d08b27786622b2e5460364a2dcafe5931ad8c"
PROOF = f"results/usa_{NS}_g2_20261212.json"
OBJECT = f"build/usa/{NS}/candidate.o"
# Canonical JSON digest of the two independently reproduced current-layout trials.
EVIDENCE = "8245c361cd8588e486d652d68ed87a0b9ea0d06f9b222bb7ac95f280495c4d04"
LEDGER = "eabfc00f8f90ab7e4fde5f1ab8e5f897d68fb784bdc0acc8e90dd60d25c84a2d"


def entry():
    return {
        "id": NS,
        "namespace": NS,
        "research_dir": "research/" + NS,
        "base_commit": BASE,
        "usa": {
            "added": 1,
            "bytes": 1808,
            "manifest_sha256": MANIFEST,
            "prior_elf_sha256": HEAD["elf_sha256"],
            "elf_sha256": ELF_SHA,
            "proof": PROOF,
            "guarded_abs": [[OBJECT, CURSOR]],
            "sdk_flags": {},
            "relocs_before": HEAD["count"],
            "relocs_after": HEAD["count"],
            "relocation_sha": HEAD["sha"],
        },
    }


def native_record(row):
    return {
        "name": ID,
        "offset": 0x69ECE4,
        "size": 1808,
        "native_exact": True,
        "negative_rejected": True,
        "source_sha256": row["source_sha256"],
        "negative_sha256": row["negative_sha256"],
        "prior_research_outcome": row["compiler_quirk_outcome"],
        "outcome": row["compiler_quirk_outcome"],
        "flags": row["flags"],
        "negative_first_byte": 259,
    }


def check(root, region, rows, batch, proof, previous):
    reg.need(
        region == "usa" and batch == entry() and previous == HEAD, "USA tilemap scope or lineage changed"
    )
    reg.need(
        reg.sha((root / "results/usa_wave1_files11_12_20261211_g2_20261211.json").read_bytes())
        == "94767212c92a763433d0de36517880b9a930fa00b86ce6ba67bdf7b68007be5c",
        "USA predecessor receipt changed",
    )
    reg.need(rows == reg.batch_rows(entry(), "usa", root), "USA tilemap source or control changed")
    reg.need(
        reg.sha((root / "COMPILER_QUIRKS.md").read_bytes()[:127282]) == LEDGER,
        "USA tilemap ledger prefix changed",
    )
    detail = proof.get("tilemap")
    encoded = json.dumps(detail, sort_keys=True, separators=(",", ":"), allow_nan=False).encode()
    reg.need(
        hashlib.sha256(encoded).hexdigest() == EVIDENCE,
        "USA tilemap whole-owner or link evidence changed",
    )
    reg.need(
        proof.get("native") == [native_record(rows[0])]
        and proof.get("guarded_abs_restorations")
        == [dict(object=OBJECT, **detail["compile"]["guards"]["candidate"])],
        "USA tilemap control or cursor changed",
    )
    reg.need(
        proof.get("installed_elf_sha256") == ELF_SHA
        and proof.get("installed_plan_sha256") == detail["links"]["candidate"]["linker"],
        "USA tilemap installed layout changed",
    )
