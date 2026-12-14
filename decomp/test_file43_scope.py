"""Checks for the bound USA File 43 paired registration."""
import copy
import unittest
from decomp import batch_registry as reg
from decomp.research.file43_usa_20261214 import scope


class File43ScopeTest(unittest.TestCase):
    def setUp(self):
        self.batch, = [row for row in reg.load_registry()["batches"]
                       if row["id"] == scope.NS]
        self.rows = reg.batch_rows(self.batch, "usa")
        self.proof = reg.read(reg.ROOT / self.batch["usa"]["proof"])

    def test_exact_scope(self):
        self.assertNotIn("japan_0", self.batch)
        self.assertEqual(len(self.rows), 7)
        self.assertEqual(sum(row["original_bytes"] for row in self.rows), 3564)
        scope.validate(reg.ROOT, self.batch, "usa", self.rows, self.proof)

    def test_reject_wrong_base(self):
        batch = dict(self.batch, base_commit="0" * 40)
        with self.assertRaises(ValueError):
            scope.validate(reg.ROOT, batch, "usa", self.rows, self.proof)

    def test_reject_unverified_controls_and_guard_changes(self):
        for field in ("negative_rejected", "native_exact"):
            with self.subTest(field=field):
                proof = copy.deepcopy(self.proof)
                proof["native"][0][field] = False
                with self.assertRaises(ValueError):
                    scope.validate(reg.ROOT, self.batch, "usa", self.rows, proof)
        with self.assertRaises(ValueError):
            scope.check_guards("usa", [{"object": "obj", "symbol": "sym", "undefined_size": 0}])

    def test_reject_unbound_successor(self):
        proof = copy.deepcopy(self.proof)
        proof["successor"]["objects_sha256"] = "0" * 64
        with self.assertRaises(ValueError):
            scope.validate(reg.ROOT, self.batch, "usa", self.rows, proof)
