"""Exact public Japan-0 JP18 receipt and its successor-only registry edge."""
from __future__ import annotations

import json

from . import scope as s

PROOF_PATH = "results/japan_0_jpwhole18_20261212_g2_20261213.json"
PROOF_SHA = "88a2094dc378fcce634a18e43f7d3c2e4818510335ef684861d63d1228f8c02f"
CANDIDATE = "8ccba9662af6a8f6f1bfa534ba2a887ed89e0c30e0716d2dc3f496191410de5b"
PAIRED_RECEIPT = "012c08e7c72d07852f5ec0f4850dcb3bd773d4f6aeb8ccdee3be6ef3c9159d39"


def entry(root):
    proposal, _ = s.proposed(root)
    recorded = json.loads(s.pin(root / PROOF_PATH, PROOF_SHA))
    cfg = proposal[s.REGION]
    s.need(recorded["candidate_elf_sha256"] == CANDIDATE and recorded["parents"] == 13
           and recorded["fragments"] == 0 and recorded["ledger_sha256"] == s.LEDGER
           and recorded["requested"] == recorded["observed_new_ownership"] == 18,
           "wrong paired trial identity")
    cfg.update(
        proof=PROOF_PATH, elf_sha256=CANDIDATE, relocs_before=s.HEAD["count"],
        relocs_after=s.HEAD["count"], relocation_sha=s.HEAD["sha"],
        guarded_abs=sorted([item["object"], item["symbol"]]
                           for item in recorded["guarded_abs_restorations"]),
    )
    return proposal


def check(batch, region, rows, proof, root):
    from decomp import batch_registry as reg

    _, expected_rows = s.proposed(root)
    s.need(region == s.REGION and rows == expected_rows and batch == entry(root),
           "registration disabled for an unverified entry or alias")
    s.need(proof == json.loads(s.pin(root / PROOF_PATH, PROOF_SHA)), "paired native receipt drift")
    installed = reg.load_registry(root)
    head = reg.named_relocation_head(installed, region, before_batch=s.NS)
    s.need(head == s.HEAD, "wrong paired trial predecessor")
    s.need(reg.ordinary_relocation_fields(proof, head) == {
        "relocs_before": head["count"], "relocs_after": head["count"], "relocation_sha": head["sha"],
    }, "paired trial relocation drift")
