import copy
import unittest
from decomp import batch_registry as reg
from decomp.research.jp5df150_20261217 import scope

class Japan5DF150(unittest.TestCase):
    def test_witness_mandatory_and_unique(self):
        root = reg.ROOT
        batch, = [x for x in reg.jp_batches() if x['id'] == scope.NS]
        rows = reg.batch_rows(batch, 'japan_0')
        p = reg.read(root / batch['japan_0']['proof'])
        scope.check(root, batch, 'japan_0', rows, p)
        for key in (scope.FIELD, 'paired_full_verification_sha256', 'successor'):
            bad = copy.deepcopy(p)
            del bad[key]
            with self.subTest(key=key), self.assertRaises(ValueError):
                scope.check(root, batch, 'japan_0', rows, bad)
        with self.assertRaises(ValueError):
            scope.check(root, batch, 'japan_0', rows + rows, p)
        for field in ('typed_sha256', 'object_sha256', 'new_count', 'historical_raw_sha256'):
            bad = copy.deepcopy(p)
            bad[scope.FIELD][field] = None
            with self.subTest(field=field), self.assertRaises(ValueError):
                scope.check(root, batch, 'japan_0', rows, bad)
