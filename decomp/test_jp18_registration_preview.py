import tempfile
import unittest
from pathlib import Path

from decomp.research.jpwhole18_20261212 import registration_preview as p


class RegistrationPreviewTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.registry = p.reg.load_registry()
        cls.names = p.predecessor_names(cls.registry, p.reg.ROOT)

    def test_checked_prior_and_future_names(self):
        self.assertEqual(len(self.names), 4934)
        self.assertFalse(self.names & p.s.NAMES)
        self.assertEqual(p.reg.named_relocation_head(self.registry, p.s.REGION,
                                                     before_batch=p.s.NS), p.s.HEAD)

    def test_inventory_rejects_false_names_and_counts(self):
        inv = dict(identified_function_entries=7376, upstream_unmarked_entries=4934,
                   newly_matching_c=18, current_unmarked_entries=4952, remaining_assembly_entries=2424,
                   extra_positive_alias_entries=0, size_annotation_differences=[],
                   function_entry_identity_sha256=self.registry["base_japan_0"]["identity"],
                   upstream_unmarked_names=sorted(self.names))
        p.verify_inventory(self.registry, inv, self.names)
        for diff in (dict(upstream_unmarked_names=inv["upstream_unmarked_names"][:-1]+["invented"]),
                     dict(remaining_assembly_entries=2425), dict(extra_positive_alias_entries=1)):
            with self.assertRaises(ValueError):
                p.verify_inventory(self.registry, dict(inv, **diff), self.names)

    def test_same_size_substitution_rejected(self):
        with tempfile.TemporaryDirectory() as td:
            path = (Path(td) / "summary.json").resolve()
            path.write_bytes(b"x" * p.NATIVE_LENGTH)
            with self.assertRaisesRegex(ValueError, "native proof digest"):
                p.preview(path)
