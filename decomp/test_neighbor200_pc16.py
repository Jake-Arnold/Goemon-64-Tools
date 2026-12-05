"""Fail-closed checks for the four independently proved PC16 provenance deltas."""
from copy import deepcopy
import json
from pathlib import Path
import unittest

from decomp import batch_registry as reg
from decomp.research.neighbor200_20261205 import jp_dual


class ScopedPC16ProofTests(unittest.TestCase):
    def setUp(self):
        self.batch = next(x for x in reg.load_registry()["batches"] if x["id"] == "neighbor200")
        self.rows = reg.batch_rows(self.batch, "japan_0")
        self.prior = reg.named_relocation_head(reg.load_registry(), "japan_0", before_batch="neighbor200")
        self.proof = reg.read(reg.ROOT / self.batch["japan_0"]["proof"])

    def check(self, proof, batch=None, rows=None, prior=None):
        jp_dual.check_registry(batch or self.batch, rows or self.rows, proof, prior or self.prior)

    def test_exact_four_relocations_pass(self):
        self.check(self.proof)

    def test_missing_extra_or_wrong_type_fails(self):
        for edit in ("missing", "extra", "wrong"):
            p = deepcopy(self.proof)
            if edit == "missing":
                p["relocations_removed"].pop()
            elif edit == "extra":
                p["relocations_added"].append(p["relocations_removed"][0])
            else:
                p["relocations_removed"][0][2] = "R_MIPS_HI16"
            with self.subTest(edit=edit), self.assertRaises(ValueError):
                self.check(p)

    def test_unpinned_predecessor_or_batch_fails(self):
        with self.assertRaises(ValueError):
            self.check(self.proof, prior={**self.prior, "elf_sha256": "0" * 64})
        with self.assertRaises(ValueError):
            self.check(self.proof, batch={**self.batch, "base_commit": "0" * 40})

    def test_references_must_be_distinct_and_preserve_label_identities(self):
        p = deepcopy(self.proof)
        p["pc16_reference_links"]["original-local"]["elf_sha256"] = p["candidate_elf_sha256"]
        with self.assertRaises(ValueError):
            self.check(p)
        p = deepcopy(self.proof)
        p["pc16_reference_links"]["prior-global"]["label_identities_exact"] = False
        with self.assertRaises(ValueError):
            self.check(p)

    def test_wrong_alias_target_or_unverified_omission_fails(self):
        p = deepcopy(self.proof)
        p["pc16_aliases"][0]["target"] += 4
        with self.assertRaises(ValueError):
            self.check(p)
        with self.assertRaises(ValueError):
            self.check({**self.proof, "pc16_omission_controls": 3})


if __name__ == "__main__":
    unittest.main()
