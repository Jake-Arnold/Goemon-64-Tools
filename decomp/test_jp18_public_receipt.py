"""Public receipt gates: verified JP18 is not an alias-based exception."""
import unittest
from decomp import batch_registry as reg
from decomp.research.jpwhole18_20261212 import public_receipt as r, scope as s


class JP18PublicReceipt(unittest.TestCase):
    def test_exact_current_edge(self):
        rows = s.proposed(reg.ROOT)[1]
        entry = r.entry(reg.ROOT)
        proof = reg.read(reg.ROOT / r.PROOF_PATH)
        r.check(entry, s.REGION, rows, proof, reg.ROOT)
        self.assertEqual(reg.validate_jp()["accepted_C"], 4952)
        self.assertEqual(reg.expected_totals("usa"), (4920, 541008, 2443))
        for bad in (dict(entry, id="not_jp18"), dict(entry, base_commit="0"*40),
                    dict(entry, usa=entry[s.REGION])):
            with self.assertRaisesRegex(ValueError, "registration disabled"):
                r.check(bad, s.REGION, rows, proof, reg.ROOT)
        with self.assertRaisesRegex(ValueError, "paired native receipt drift"):
            r.check(entry, s.REGION, rows, dict(proof, retail_exact=False), reg.ROOT)
