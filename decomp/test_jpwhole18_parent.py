"""ROM-free comparator checks. No trial or credentials, no private file fixtures."""
from copy import deepcopy
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from decomp.research.jpwhole18_20261212 import parent_review as review

ARCHIVE = Path(__file__).resolve().parent / "results/japan_0_jpfile23_pak_20261212_g2_20261212.json"


class ParentReview(unittest.TestCase):
    def setUp(self):
        self.old = review.static_checks(ARCHIVE.read_bytes())
        # Synthetic in-memory fixture, never written or read as an actual observation.
        self.variant = deepcopy(self.old)
        self.section = self.variant["file23_pak"]
        for n in review.NAMES:
            k = review.positive(n)
            self.section["installed"][k] = review.V2_TABLE[k][1]
        self.section["active_digest"] = review.V2

    def test_exact_five_and_all_other_fields(self):
        self.assertEqual(review.differences(self.old, self.variant),
                         {review.positive(n) for n in review.NAMES})
        self.assertEqual(review.fp(self.variant), review.OBSERVATION)

    def test_strict_v1_is_unchanged(self):
        from decomp import batch_registry as reg
        from decomp.research.jpfile23_pak_20261212 import scope as pak
        batch = pak.entry()
        rows = reg.batch_rows(batch, pak.t.REGION)
        head = reg.named_relocation_head(reg.load_registry(), pak.t.REGION, before_batch=pak.t.NS)
        pak.check(reg.ROOT, pak.t.REGION, rows, batch, self.old, head)
        reg.ordinary_relocation_fields(self.variant, head)
        with self.assertRaisesRegex(ValueError, "owners, controls"):
            pak.check(reg.ROOT, pak.t.REGION, rows, batch, self.variant, head)

    def test_review_blocks_before_looking_at_missing_inputs(self):
        from decomp.research.jpwhole18_20261212 import adapter as adapter
        with tempfile.TemporaryDirectory() as d:
            base = Path(d).resolve()
            with patch.object(adapter, "preflight", side_effect=ValueError("drift")), \
                 patch.object(review, "compare") as compare, self.assertRaisesRegex(ValueError, "drift"):
                adapter.review_parents(base, base)
            compare.assert_not_called()
            with patch.object(adapter, "preflight"), self.assertRaisesRegex(ValueError, "overlap"):
                adapter.review_parents(base, base)
            with patch.object(adapter, "preflight"), self.assertRaisesRegex(ValueError, "directory"):
                adapter.review_parents(base, base / "missing")

    def test_archive_byte_change(self):
        with self.assertRaisesRegex(ValueError, "archive pin"):
            review.static_checks(ARCHIVE.read_bytes() + b" ")

    def test_distinct_routes(self):
        with self.assertRaisesRegex(ValueError, "five positive"):
            review.differences(self.old, self.old)

    def test_substitute_raw_for_packed(self):
        k = review.positive(review.NAMES[-1])
        self.section["installed"][k] = review.V2_TABLE[k][0]
        with self.assertRaisesRegex(ValueError, "packed"):
            review.differences(self.old, self.variant)

    def test_prepack_control_pin_change(self):
        k = review.control(review.NAMES[1])
        with patch.dict(review.V2_TABLE, {k: ["0" * 64, review.V2_TABLE[k][1]]}):
            with self.assertRaisesRegex(ValueError, "table pin"):
                review.static_checks(ARCHIVE.read_bytes())

    def test_table_instead_of_observed_set(self):
        with self.assertRaisesRegex(ValueError, "live v2"):
            review.projection(self.section["installed"], self.old, self.variant)

    def test_reject_changed_fragment(self):
        k = next(k for k in self.section["installed"] if "/asm/" in k)
        self.section["installed"][k] = "0" * 64
        with self.assertRaisesRegex(ValueError, "five positive"):
            review.differences(self.old, self.variant)

    def test_reject_changed_control_or_graph(self):
        for key in ["links", "owners", "whole_owner_graph", "outgoing", "ledger_sha256"]:
            doc = deepcopy(self.variant)
            del doc["file23_pak"][key]
            with self.subTest(key=key), self.assertRaisesRegex(ValueError, "history"):
                review.differences(self.old, doc)

    def test_reject_alias(self):
        with tempfile.TemporaryDirectory() as d:
            root = Path(d).resolve()
            other = root / "other"
            other.mkdir()
            with self.assertRaisesRegex(ValueError, "overlap"):
                review.compare(ARCHIVE, root, other)
            link = root / "alias"
            link.symlink_to(ARCHIVE)
            with self.assertRaisesRegex(ValueError, "aliased"):
                review.file(link)
            p = other / "new"
            p.write_bytes(b"test")
            (root / "second").hardlink_to(p)
            with self.assertRaisesRegex(ValueError, "aliased"):
                review.file(p)

    def test_reject_missing_extra_or_corrupt_refs(self):
        with tempfile.TemporaryDirectory() as d:
            root = Path(d).resolve()
            checksum = review.fp({"control": review.digest(b"x")})
            with self.assertRaisesRegex(ValueError, "count"):
                review.collection(root, 1, checksum)
            p = root / "control"
            p.write_bytes(b"x")
            review.collection(root, 1, checksum)
            p.write_bytes(b"y")
            with self.assertRaisesRegex(ValueError, "set"):
                review.collection(root, 1, checksum)
            (root / "FAILED").touch()
            with self.assertRaisesRegex(ValueError, "count"):
                review.collection(root, 1, checksum)

    def test_synthetic_projection_and_damage(self):
        # A mocked fingerprint namespace tests the algebra only. The live CLI has
        # no override. Never fabricate a v1 receipt or represent this as a replay.
        actual = {f"x/{i}": review.digest(str(i).encode()) for i in range(7545)}
        kept = review.fp(actual)
        items = self.section["installed"]
        actual.update(items)
        expected = deepcopy(actual)
        old = deepcopy(self.old)
        old_bytes = old["file23_pak"]["installed"]
        projected = review.fp({**actual, **old_bytes})
        changed = {review.positive(n) for n in review.NAMES}
        common = review.fp({k: v for k, v in actual.items() if k not in changed})
        doc = deepcopy(self.variant)
        with patch.object(review, "differences", return_value=changed), \
             patch.multiple(review, V2=review.fp(actual), V1=projected, COMMON=common, CONSERVED=kept):
            r = review.projection(actual, old, doc)
            self.assertEqual(actual, expected)
            self.assertEqual(old, self.old)
            self.assertEqual(doc, self.variant)
            self.assertEqual(r["projected_v1"], projected)
            self.assertFalse(r["v1_object_bytes_verified"])
            self.assertFalse(r["pre_pack_bytes_verified"])
            with patch.object(review, "COMMON", "0" * 64), self.assertRaisesRegex(ValueError, "fragments"):
                review.projection(actual, old, doc)
            with patch.object(review, "CONSERVED", "0" * 64), self.assertRaisesRegex(ValueError, "unrelated"):
                review.projection(actual, old, doc)
            with patch.object(review, "V1", "0" * 64), self.assertRaisesRegex(ValueError, "projection"):
                review.projection(actual, old, doc)
            actual["x/5"] = "0" * 64
            with self.assertRaisesRegex(ValueError, "live v2"):
                review.projection(actual, old, doc)


if __name__ == "__main__":
    unittest.main()
