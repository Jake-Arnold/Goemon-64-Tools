"""Stored-evidence regressions only. They do not run a private native proof."""
import copy
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from decomp import batch_registry as reg
from decomp.research.jpfile12_three_20261212 import adapter, scope, targets as t


class JapanFile12Three(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.reg = reg.load_registry()
        cls.batch = scope.entry()
        cls.head = reg.named_relocation_head(cls.reg, t.REGION, before_batch=t.NS)
        cls.rows = reg.batch_rows(cls.batch, t.REGION)
        cls.proof = reg.read(reg.ROOT / t.PROOF)
        cls.prior = set(cls.proof["strict_inventory"]["upstream_unmarked_names"])
        cls.extra = cls.proof["file12_three"]

    def validate(self, proof, batch=None):
        reg.validate_native_proof(batch or self.batch, t.REGION, proof, self.prior,
                                  t.pair.CANDIDATE, self.reg["base_japan_0"])

    def test_published_predecessor_and_extent(self):
        self.assertEqual(self.head, t.HEAD)
        self.assertEqual([b for b in self.reg["batches"] if b["id"] == t.NS], [self.batch])
        self.assertEqual(len(self.prior), 4926)
        self.assertTrue(set(t.pair.NAMES) | {"func_8021A554_5D5AE4"} <= self.prior)
        self.assertFalse(set(t.N) & self.prior)
        self.assertEqual([r["original_bytes"] for r in self.rows], [280] * 3)
        self.assertEqual([r["relocation_count"] for r in self.rows], [11, 6, 7])
        self.assertEqual(self.proof["guarded_abs_restorations"], [])
        self.validate(self.proof)
        self.assertEqual(self.proof["strict_inventory"]["remaining_assembly_entries"], 2447)
        self.assertEqual(self.proof["strict_inventory"]["current_unmarked_entries"], 4929)

    def test_exact_donors_and_one_control_each(self):
        scope.check_rows(reg.ROOT, self.rows)
        for i, row in enumerate(self.rows):
            good, bad = t.donor_sources(reg.ROOT, i)
            old, new, word = t.NEG[i]
            self.assertEqual(good.count(old), 1)
            self.assertEqual(good.replace(old, new), bad)
            self.assertEqual(row["rom_offset"] + word + 3, t.CONTROL_OFFSETS[i])
            self.assertEqual(row["negative_first_difference"], word)
            for key in ("name", "source", "negative_source", "negative_sha256", "source_sha256",
                        "vma", "original_bytes", "named_text_relocs", "flags", "rom_offset"):
                rows = copy.deepcopy(self.rows)
                rows[i][key] = None
                with self.subTest(row=i, key=key), self.assertRaises(ValueError):
                    scope.check_rows(reg.ROOT, rows)
        with self.assertRaises(ValueError):
            scope.check_rows(reg.ROOT, self.rows[1:])

    def test_original_and_changed_links(self):
        links = self.extra["links"]
        self.assertEqual(len(links), 8)
        self.assertEqual(links["installed"], links["candidate"])
        self.assertEqual(links["installed"]["elf"], scope.CANDIDATE)
        self.assertEqual(links["installed"]["script"], scope.PLAN)
        self.assertEqual(self.extra["active_digest"], scope.ACTIVE)
        self.assertEqual(links["prior"]["elf"], t.pair.CANDIDATE)
        for k in ("prior", "whole", "split", "candidate", "installed"):
            self.assertEqual((links[k]["expanded"], links[k]["retail"]), (t.trans.EXPANDED, t.trans.RETAIL))
        for name, pos in zip(t.N, t.CONTROL_OFFSETS, strict=True):
            link = links["negative-" + name.split("_")[-1]]
            self.assertEqual(link["control_pos"], pos)
            self.assertNotEqual(link["expanded"], t.trans.EXPANDED)
            self.assertNotEqual(link["retail"], t.trans.RETAIL)
        for label, link in links.items():
            self.assertEqual((link["raw"], link["named"]), (t.trans.RAW_AFTER, t.trans.GRAPH_AFTER))
            altered = copy.deepcopy(self.extra)
            del altered["links"][label]
            with self.subTest(link=label), self.assertRaises(ValueError):
                self.validate({**self.proof, "file12_three": altered})

    def test_two_distinct_original_owners_and_fan_in(self):
        self.assertEqual([(r["owner"], r["records"], r["retained_fixups"]) for r in self.extra["owners"]],
                         [(t.A, 41, 30), (t.B, 78, 65)])
        for i in (0, 1):
            changed = copy.deepcopy(self.extra)
            changed["owners"][i]["whole_and_split_exact"] = False
            with self.assertRaises(ValueError):
                self.validate({**self.proof, "file12_three": changed})
        for key in ("incoming", "outgoing", "whole_owner_graph", "installed", "prior_asm_inventory_sha256",
                    "active_digest", "ledger_sha256", "prior_tree", "unchanged_inputs"):
            with self.subTest(key=key), self.assertRaises(ValueError):
                self.validate({**self.proof, "file12_three": {**self.extra, key: None}})

    def test_identity_and_no_waivers(self):
        for key, bad in (("base_commit", "f" * 40), ("namespace", "other"), ("id", "other"), ("usa", {})):
            with self.subTest(key=key), self.assertRaises(ValueError):
                self.validate(self.proof, {**self.batch, key: bad})
        for wrong in ({"count": 80635}, {"sha": "0" * 64}, {"elf_sha256": scope.CANDIDATE}):
            with self.assertRaisesRegex(ValueError, "predecessor"):
                scope.check(reg.ROOT, t.REGION, self.rows, self.batch, self.proof, {**self.head, **wrong})
        for key, bad in (("semantic_relocations_exact", False), ("guarded_abs_restorations", [{}]),
                         ("relocations_removed", [{}]), ("relocations_added", [{}]),
                         ("semantic_relocations_after", 80635), ("strict_inventory", {}),
                         ("globals_exact", False), ("native", []), ("retail_exact", False)):
            with self.subTest(key=key), self.assertRaises(ValueError):
                self.validate({**self.proof, key: bad})

    def test_cannot_reuse_output_or_follow_alias(self):
        with tempfile.TemporaryDirectory() as tmp:
            co = Path(tmp).resolve()
            adapter.outputs(co)
            path = co / "asm/japan_0" / (t.NS + "_001_tail.s")
            path.parent.mkdir(parents=True)
            path.symlink_to(co / "missing")
            with self.assertRaisesRegex(ValueError, "output"):
                adapter.outputs(co)
            path.unlink()
            path.write_text("keep")
            with self.assertRaisesRegex(ValueError, "output"):
                adapter.outputs(co)
            self.assertEqual(path.read_text(), "keep")

    def test_runner_admission(self):
        with patch.object(adapter.previous, "separate") as checked:
            for region, manifest, base, prior in (
                    ("usa", adapter.MANIFEST, t.BASE, t.pair.CANDIDATE),
                    (t.REGION, adapter.ROOT / "other.json", t.BASE, t.pair.CANDIDATE),
                    (t.REGION, adapter.MANIFEST, t.BASE, t.trans.CANDIDATE),
                    (t.REGION, adapter.MANIFEST, "0" * 40, t.pair.CANDIDATE)):
                with self.assertRaisesRegex(ValueError, "native entry"):
                    adapter.run(region, ".", ".", manifest, ".", base, prior, "uv", 1)
            checked.assert_not_called()
