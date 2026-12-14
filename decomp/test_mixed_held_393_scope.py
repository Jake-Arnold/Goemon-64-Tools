"""ROM-free checks for the bounded mixed-owner intake."""
import copy
import unittest
from decomp.research.combined_held_mixed_20261213 import scope


class HeldMixed393ScopeTests(unittest.TestCase):
    def test_census(self):
        entries=scope.rows('usa')
        self.assertEqual(len(entries),13)
        self.assertEqual(sum(x['original_bytes'] for x in entries),2124)
        self.assertEqual(len({x['active_owner'] for x in entries}),7)
        self.assertEqual({x['name'] for x in entries},set(scope.OWNERS))
        self.assertNotIn('japan_0',scope.entry())
        for row in entries:
            owner=scope.OWNERS[row['name']]
            self.assertEqual(owner['control'][0]-owner['owner_offset'],row['negative_first_byte'])

    def test_rejects_other_region(self):
        with self.assertRaisesRegex(ValueError,'USA only'):
            scope.rows('japan_0')

    def test_require_exact_abs_scope(self):
        rows=[dict(object=o,symbol=s,undefined_size=n) for o,s,n in scope.GUARDS]
        scope.check_guards('usa',list(reversed(rows)))
        altered=copy.deepcopy(rows)
        altered[0]['undefined_size']+=1
        with self.assertRaisesRegex(ValueError,'unreviewed mixed ABS changes'):
            scope.check_guards('usa',altered)
        with self.assertRaisesRegex(ValueError,'unreviewed mixed ABS changes'):
            scope.check_guards('usa',rows[1:])
