"""Checks semantic coverage without relying on original ROMs or runtime captures."""
import json
import unittest

from decomp import semantic_inventory as inventory
from decomp.semantic_individual_review import PREFIX, bind_inputs, confirmed_pairs


class IndividualReviewTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = inventory.build()
        cls.index = {(r["region"], r["name"]): r for r in cls.rows}

    def test_coverage_and_unchanged_native_ownership(self):
        manifest = json.loads((inventory.ROOT / PREFIX / "manifest.json").read_text())
        individual = [r for r in self.rows if r.get("individual_review")]
        self.assertEqual(len(individual), manifest["reviewed"])
        self.assertEqual(798 - len(individual), manifest["remaining"])
        self.assertEqual(sum(bool(r.get("deep_review")) for r in self.rows), 175)
        self.assertFalse(any(r.get("deep_review") for r in individual))
        for region, stats in inventory.summary(self.rows).items():
            self.assertEqual((stats["functions"],stats["bytes"]),
                             inventory.batches.expected_totals(region, inventory.ROOT)[:2])

    def test_reciprocity_and_original_only_candidates(self):
        a,b,c = ("usa","aa"), ("japan_0","bb"), ("japan_0","cc")
        def entry(peer):
            return {"peer_candidate":{"region":peer[0],"name":peer[1]}}, {}, ""
        index={key:{"counterpart":None} for key in (a,b,c)}
        self.assertEqual(confirmed_pairs({a:entry(b),b:entry(a)},index),{a:b,b:a})
        self.assertEqual(confirmed_pairs({a:entry(b)},index),{})
        self.assertEqual(confirmed_pairs({a:entry(b),b:entry(c)},index),{})
        index[b]["counterpart"]={"region":"usa","name":"outside"}
        with self.assertRaisesRegex(ValueError,'prior verified peer'):
            confirmed_pairs({a:entry(b),b:entry(a)},index)

    def test_exact_source_identity_rechecked(self):
        r=next(r for r in self.rows if r.get("individual_review"))
        key=(r["region"],r["name"])
        other=dict(self.index)
        other[key]={**other[key],"size":other[key]["size"]+4}
        with self.assertRaisesRegex(ValueError,'Stale deep-review identity'):
            bind_inputs(other, inventory.ROOT)


if __name__ == "__main__":
    unittest.main()
