import copy
import unittest
from decomp import batch_registry as reg
from decomp.research.usa4_owner_20261217 import scope


class USA4Owner(unittest.TestCase):
    def test_combined_owner_witness_is_exact_and_mandatory(self):
        root = reg.ROOT
        batch, = [b for b in reg.usa_batches(root) if b['id'] == scope.NS]
        rows = reg.batch_rows(batch, 'usa', root)
        proof = reg.read(root / batch['usa']['proof'])
        self.assertTrue(scope.claimed(batch, rows, proof))
        scope.check(root, batch, 'usa', rows, proof)
        for bad_rows in (rows[1:], rows + rows[:1]):
            with self.assertRaises(ValueError):
                scope.check(root, batch, 'usa', bad_rows, proof)
        for key in ('independent_roots', 'successor', scope.FIELD):
            bad = copy.deepcopy(proof)
            del bad[key]
            with self.subTest(key=key), self.assertRaises(ValueError):
                scope.check(root, batch, 'usa', rows, bad)
        for key, value in (('candidate_target_final_elf_edits', 1), ('prelink_only', False), ('bytes', 2352)):
            bad = copy.deepcopy(proof)
            bad[scope.FIELD][key] = value
            with self.subTest(key=key), self.assertRaises(ValueError):
                scope.check(root, batch, 'usa', rows, bad)
