"""Deep review metadata tests (no ROMs, binaries, or gameplay session)."""
import json
import unittest

from decomp import semantic_inventory as inv
from decomp.semantic_deep_review import validate_peers, validate_source


class DeepSemanticReviewTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = inv.build()
        cls.index = {(r["region"], r["name"]): r for r in cls.rows}

    def test_unique_coverage_with_two_independent_witnesses(self):
        reviewed = [r for r in self.rows if r.get("deep_review")]
        self.assertEqual(len(reviewed), 175)
        self.assertEqual(sum(r["deep_review"]["prior_structural_only"] for r in reviewed), 68)
        self.assertEqual(sum(len(r["deep_review"]["witnesses"]) > 1 for r in reviewed), 4)
        for region, stats in inv.summary(self.rows).items():
            self.assertEqual(stats["functions"], inv.batches.expected_totals(region, inv.ROOT)[0])

    def test_stale_identity_or_source_never_applied(self):
        root = inv.ROOT
        entry = json.loads((root / "semantics/engine_records.json").read_bytes())[0]
        row = self.index[entry["region"], entry["name"]]
        with self.assertRaisesRegex(ValueError, "Stale deep-review identity"):
            validate_source({**entry, "vma": entry["vma"] + 4}, row, root)
        with self.assertRaisesRegex(ValueError, "Stale deep-review source"):
            validate_source({**entry, "source_sha256": "0"*64}, row, root)
        with self.assertRaisesRegex(ValueError, "Invalid source path"):
            validate_source({**entry, "source_path": "../../outside.c"}, row, root)

    def test_nonreciprocal_pair_rejected(self):
        a, b = ("usa", "a"), ("japan_0", "b")
        with self.assertRaisesRegex(ValueError, "Nonreciprocal"):
            validate_peers({a: [("", {"region": "usa", "counterpart": "b"}, {})],
                            b: [("", {"region": "japan_0"}, {})]}, {a: {}, b: {}})

    def test_confidence_and_call_kinds_stay_distinct(self):
        row = self.index["usa", "func_80206AA4_631E84"]
        self.assertEqual(row["behavior_confidence"], "Confirmed")
        self.assertNotEqual(row.get("gameplay_role_confidence"), "Confirmed")
        row = self.index["usa", "func_8020D998_677378"]
        self.assertEqual(row["gameplay_role_confidence"], "Confirmed")
        self.assertEqual(len(row["part_annotations"]), 34)
        self.assertEqual(sum(len(p["numbered_event_calls"]) for p in row["part_annotations"]), 13)
        self.assertTrue(all("scene_review" in p for p in row["part_annotations"]))
        typed = [edge for r in self.rows for w in r.get("deep_review", {}).get("witnesses", [])
                 for edge in w.get("typed_edges") or []]
        self.assertTrue(typed)
        kinds = {(edge["kind"], edge["symbol"]) for edge in typed}
        self.assertIn(("callback_reference", "func_80212788_67BE78"), kinds)
        self.assertNotIn(("direct_named_call", "func_80212788_67BE78"), kinds)
        self.assertIn(("direct_named_call", "func_80034A78_35678"), kinds)

    def test_inventory_regeneration_is_deterministic(self):
        pack = lambda rows: json.dumps(rows, separators=(",", ":"), sort_keys=True)
        self.assertEqual(pack(self.rows), pack(inv.build()))


if __name__ == "__main__":
    unittest.main()
