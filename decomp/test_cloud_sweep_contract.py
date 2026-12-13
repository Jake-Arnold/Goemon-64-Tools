"""Public admission tests; no ROM or private input data."""
import unittest
from decomp.research.cloud_sweep_20261213 import owners, scope


class CloudSweepContractTests(unittest.TestCase):
    def test_manifests_are_unique_and_bound(self):
        expected = {"usa": (182, 53468), "japan_0": (175, 47692)}
        for r, counts in expected.items():
            rows = scope.rows(r)
            self.assertEqual(len(set(x["rom_offset"] for x in rows)), len(rows))
            self.assertEqual((len(rows), sum(x["original_bytes"] for x in rows)), counts)
            self.assertTrue(all(x["section"] == ".text" for x in rows))

    def test_label_is_region_specific(self):
        self.assertEqual(owners.EXTRA["usa"], {"D_08000690_701790": 0x08000690})
        self.assertEqual(owners.EXTRA["japan_0"], {"D_08000690_705D30": 0x08000690})

    def test_guard_scope_rejects_missing_or_unreviewed_bytes(self):
        for r in scope.PINS:
            witness = [dict(object=p, symbol=s, undefined_size=n) for p, s, n in scope.GUARDS[r]]
            scope.check_guards(r, witness)
            with self.assertRaises(ValueError):
                scope.check_guards(r, witness[1:])
            with self.assertRaises(ValueError):
                scope.check_guards(r, witness + [dict(object="extra", symbol="unknown", undefined_size=0)])
