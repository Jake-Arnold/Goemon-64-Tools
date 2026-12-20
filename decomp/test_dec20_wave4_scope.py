import copy
import unittest
from unittest.mock import patch
from pathlib import Path

from decomp import batch_registry as registry
from decomp.research.dec20_wave4_20261220 import scope


class Wave4ScopeTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.root = registry.ROOT
        cls.batch = next(x for x in registry.load_registry()["batches"] if x["id"] == scope.NS)

    def case(self, region):
        return registry.batch_rows(self.batch, region, self.root), registry.read(
            self.root / self.batch[region]["proof"])

    def test_both_exact_scopes(self):
        for region in scope.FUNCTIONS:
            with self.subTest(region=region):
                scope.validate(self.root, self.batch, region, *self.case(region))

    def test_verification_cannot_be_replaced_by_scoped_evidence(self):
        rows, proof = self.case("usa")
        for key, value in [("full_typed_relocation_graph_exact", False),
                           ("semantic_relocations_after", 8825),
                           ("independent_roots", 0)]:
            with self.subTest(key=key), self.assertRaises(ValueError):
                scope.validate(self.root, self.batch, "usa", rows, dict(proof, **{key: value}))

    def test_neither_region_can_fall_back_to_generic_replay(self):
        with patch.dict("os.environ", {}, clear=True):
            for region in scope.FUNCTIONS:
                with self.subTest(region=region), self.assertRaisesRegex(ValueError, "GOEMON_WAVE4_"):
                    registry.run_native_batch(self.batch, region, Path("."), Path("."), Path("."))

    def test_reject_relabelled_batch_or_changed_size(self):
        rows, proof = self.case("japan_0")
        wrong = dict(self.batch, id="renamed")
        self.assertTrue(scope.claims(wrong))
        with self.assertRaises(ValueError):
            scope.validate(self.root, wrong, "japan_0", rows, proof)
        changed = copy.deepcopy(rows)
        changed[0]["original_bytes"] += 4
        with self.assertRaises(ValueError):
            scope.validate(self.root, self.batch, "japan_0", changed, proof)


if __name__ == "__main__":
    unittest.main()
