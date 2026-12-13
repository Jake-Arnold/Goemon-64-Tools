"""Public receipt gates: verified JP18 is not an alias-based exception."""
import unittest
from decomp import batch_registry as reg
from decomp.research.jpwhole18_20261212 import public_receipt as r, scope as s


class JP18PublicReceipt(unittest.TestCase):
    def test_exact_published_edge_and_successors(self):
        rows = s.proposed(reg.ROOT)[1]
        entry = r.entry(reg.ROOT)
        proof = reg.read(reg.ROOT / r.PROOF_PATH)
        r.check(entry, s.REGION, rows, proof, reg.ROOT)
        registry = reg.load_registry()
        index = registry["batches"].index(entry)
        for region, expected in (("japan_0", (4952, 548368, 2424)), ("usa", (4920, 541008, 2443))):
            base = registry["base_" + region]
            history = [b[region] for b in registry["batches"][:index + 1] if region in b]
            count = base["accepted_C"] + sum(b["added"] for b in history)
            size = base["accepted_original_bytes"] + sum(b["bytes"] for b in history)
            self.assertEqual((count, size, 7376 - count - base["upstream_unmarked"]), expected)
            later = [b[region] for b in registry["batches"][index + 1:] if region in b]
            extra = sum(b["added"] for b in later)
            self.assertEqual(reg.expected_totals(region),
                             (count + extra, size + sum(b["bytes"] for b in later), expected[2] - extra))
        self.assertEqual(reg.validate_jp()["accepted_C"], reg.expected_totals("japan_0")[0])
        for bad in (dict(entry, id="not_jp18"), dict(entry, base_commit="0"*40),
                    dict(entry, usa=entry[s.REGION])):
            with self.assertRaisesRegex(ValueError, "registration disabled"):
                r.check(bad, s.REGION, rows, proof, reg.ROOT)
        with self.assertRaisesRegex(ValueError, "paired native receipt drift"):
            r.check(entry, s.REGION, rows, dict(proof, retail_exact=False), reg.ROOT)
