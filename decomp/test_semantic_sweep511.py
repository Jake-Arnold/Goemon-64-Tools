"""ROM-free sweep511 coverage and confidence invariants."""
import copy
import unittest
from decomp import semantic_inventory as si
from decomp.semantic_sweep511 import refine_sweep511


class Sweep511ReviewTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = [r for r in si.build() if 'sweep511_review' in r]
        cls.index = {(r['region'],r['name']):r for r in cls.rows}

    def test_complete_source_pinned_coverage(self):
        self.assertEqual(len(self.rows), 511)
        self.assertEqual(len(self.index),511)
        self.assertEqual(sum(r['size'] for r in self.rows),136152)
        self.assertEqual(len({r['sweep511_review']['family'] for r in self.rows}),311)
        for row in self.rows:
            review = row['sweep511_review']
            self.assertTrue(review['description'])
            self.assertTrue(review['structural']['source_statement_anchors'])
            self.assertIn(row['behavior_confidence'],si.LEVELS)
            self.assertIn(row['role_confidence'],si.LEVELS)
            self.assertIn(row['gameplay_role_confidence'],si.LEVELS)
            self.assertNotEqual(row['behavior_confidence'],'Unknown')
            self.assertEqual(row['gameplay_role_confidence'],'Unknown')
            if review['original_owner'].startswith('libultra'):
                self.assertEqual(review['role_scope'],'library')
                self.assertEqual(review['role_confidence'],'Confirmed')

    def test_stale_identity_rejected(self):
        index = copy.deepcopy(self.index)
        index[next(iter(index))]['size'] += 4
        with self.assertRaisesRegex(ValueError,'Stale sweep511'):
            refine_sweep511(index,si.ROOT)

    def test_prior_manual_annotations_preserved(self):
        index = copy.deepcopy(self.index)
        key = next(iter(index))
        row = index[key]
        row.update(review_method='manual',behavior='Prior detailed description',semantic_alias='prior_alias',counterpart={'test':'preserve'})
        refine_sweep511(index,si.ROOT)
        self.assertEqual(row['behavior'],'Prior detailed description')
        self.assertEqual(row['semantic_alias'],'prior_alias')
        self.assertEqual(row['counterpart'],{'test':'preserve'})

if __name__ == '__main__':
    unittest.main()
