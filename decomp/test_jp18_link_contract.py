import unittest
from collections import Counter

from decomp.research.jpwhole18_20261212 import link_contract as c


class LinkContract(unittest.TestCase):
    def setUp(self):
        self.old = c.ABS_ORIGINAL + Counter({c.ALIAS_FUNC: 1, ("unrelated",): 2})

    def test_witness_is_zero_payload_and_unique_selector(self):
        self.assertIn(b".equ D_08001B10_721A60, 0x8001b10\n", c.witness_source())
        self.assertIn(b".size D_08001B10_721A60, 0\n", c.witness_source())
        self.assertEqual(c.witness_plan(c.SELECTOR).splitlines(),
                         [c.SELECTOR, f"        {c.ANCHOR}(.text);"])
        for bad in ("", c.SELECTOR * 2, c.SELECTOR + c.ANCHOR):
            with self.assertRaises(ValueError):
                c.witness_plan(bad)

    def test_exact_three_phases_and_seven_declarations(self):
        self.assertEqual(len(c.GUARDS), 7)
        self.assertEqual(len(set(c.GUARDS)), 7)
        witness = self.old - c.ABS_ORIGINAL + c.ABS_COMPILER
        unanchored = witness - Counter({c.ALIAS_FUNC: 1}) + Counter({c.ALIAS_OBJECT: 1})
        for phase, new in (("no-witness", unanchored), ("witness", witness), ("final", self.old)):
            c.require_stable_globals(self.old, new, phase)
            with self.assertRaises(ValueError):
                c.require_stable_globals(self.old, new + Counter({("unrelated",): 1}), phase)

    def test_duplicate_or_wrong_phase_rejected(self):
        with self.assertRaises(ValueError):
            c.require_stable_globals(self.old + Counter({c.ALIAS_FUNC: 1}), self.old, "final")
        with self.assertRaises(ValueError):
            c.require_stable_globals(self.old, self.old, "witness")
