"""File 12 is an ordinary no-delta link. The checks below only add requirements."""
from __future__ import annotations

import hashlib
import json

from decomp.research.jp_transition_20261211 import scope as previous

NS = "jpfile12_pair_20261212"
REGION = "japan_0"
BASE = "18829ed4dce86b0fd3c5bb1e71b7e391d5ce586c"
TREE = "43970081c5c94c83521a461d90e46bd31c6e9f4a"
PREVIOUS = "6dba47f40b1131b51ab51abf210a7d961f357d8fad2128739403f19f34498b10"
LEDGER = "c2328ee4ff0e16d90064f2363307205fb2c53a970e22b2aaaa34a7357a60c969"
MANIFEST = "83443beab5c7028cb27b410efb8600cb639d0542a1a74d50cf4ebc30802b28fd"
PROOF = f"results/{REGION}_{NS}_g2_20261212.json"
CANDIDATE = "990280d0da20c875798095ee9c1116b002ebf495008a23bbb99d26ca2056a4b4"
PLAN = "824d24e18c8dddfe10860f6669c00a69a236f24f6aa003980b09415a3747360b"
HEAD = dict(elf_sha256=previous.CANDIDATE, count=80636, sha=previous.GRAPH_AFTER)
NAMES = ("func_8021A28C_5D581C", "func_8021A734_5D5CC4")
FIRST = "02978d1550d89c184f97fe2ac37b9e723c7b65a8c91f48b4e716c0f3265c1bcf"
EXACT = "ee226e7413374c8ec3fa22fd5404806ba373ea60ee55443458c0c15d1cb6c57e"
PRIOR_INPUTS = "aae504c23e0e20075bf6adc46c63fe781a7a90b63a31d9fefbffac4e2f7c50e5"
ACTIVE = "5d16cf51c858a532449dfc8a6b9c0ad3c6bae9695e88a65ef5bfbcfcf0aae6fa"
ASM_INPUTS = "d59dc82c82e8b1e1227f0b01e4f01ec43c61cf906a0975925ded4c245b810942"
CONTROL_BYTES = (0x5D588B, 0x5D5D8B)
FIXED = {
    "japan_0-candidates.json": MANIFEST,
    "provenance.json": "65d547fe66a3f1f59825bddd5a5841794120994cbce303a8a412be63e022ef49",
    "owner-plan.json": "45a2e1ab144148181b8233f005ce6248b6883a6ddfde0bc82ef820edbfa9aac6",
    "isolated-results.json": "76f8027f4fa491b6bcd054c6be7b73cf1dfd8ae08e876ebb2ae6093ca290e071",
}


def need(ok, text):
    if not ok:
        raise ValueError("Japan File 12: " + text)


def pin(path, digest):
    need(path.resolve() == path.absolute() and path.is_file() and previous.sha(path) == digest,
         "input changed or aliased: " + path.name)


def fingerprint(value):
    return hashlib.sha256(previous.canonical(value).encode()).hexdigest()


def entry():
    cfg = dict(added=2, bytes=920, manifest_sha256=MANIFEST, prior_elf_sha256=HEAD["elf_sha256"],
               elf_sha256=CANDIDATE, guarded_abs=[], proof=PROOF, sdk_flags={},
               relocs_before=80636, relocs_after=80636, relocation_sha=HEAD["sha"])
    return dict(id=NS, namespace=NS, base_commit=BASE, research_dir="research/" + NS, japan_0=cfg)


def rows_and_origins(root, rows):
    folder = root / "research" / NS
    pin(root / previous.PROOF, PREVIOUS)
    for key, digest in FIXED.items():
        pin(folder / key, digest)
    need(not (folder / "usa-candidates.json").exists() and
         not (folder / "usa-candidates.json").is_symlink(), "Japan only")
    manifest = json.loads((folder / "japan_0-candidates.json").read_bytes())
    need(fingerprint(rows) == fingerprint(manifest), "manifest rows")
    origins = json.loads((folder / "provenance.json").read_bytes())["tested_against"]
    need(tuple(x["name"] for x in rows) == NAMES, "wrong functions")
    for row, origin in zip(rows, origins["items"], strict=True):
        name = row["name"]
        need(name == origin["name"] and not row["nonstandard_sdk_flags"], "wrong provenance")
        donor = root.parent / origin["donor_path"]
        pin(donor, origins["files"][origin["donor_path"]]["sha256"])
        text = donor.read_text()
        for kind, (old, new) in origin["delta"].items():
            need(text.count(old) == (1 if kind == "function" else 2), "ambiguous donor rename")
            text = text.replace(old, new)
        old, new = origin["control"]
        need(text.count(old) == 1, "ambiguous control literal")
        for key, digest, filename, want in (
                ("source", "source_sha256", "candidate.c", text),
                ("negative_source", "negative_sha256", "negative.c", text.replace(old, new))):
            path = folder / row[key]
            pin(path, row[digest])
            need(path == folder / "sources" / REGION / name / filename
                 and path.read_bytes() == want.encode(), "incorrect donor or control")
    return origins


def check(root, region, rows, batch, proof, head):
    need(region == REGION and fingerprint(batch) == fingerprint(entry()), "fixed Japan batch")
    need(fingerprint(head) == fingerprint(HEAD), "wrong #380 named predecessor")
    rows_and_origins(root, rows)
    need(proof.get("semantic_relocations_exact") is True and
         proof.get("relocations_added") == proof.get("relocations_removed") == []
         and proof.get("guarded_abs_restorations") == [], "ordinary graph required")
    need(fingerprint(proof.get("file12", {})) == EXACT, "owner, control, graph or link receipt")
    need(fingerprint(proof) == FIRST, "native or inventory receipt")
