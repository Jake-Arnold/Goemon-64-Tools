"""ROM-free regression checks. Actual owner and ROM replays require private inputs."""
import copy
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from decomp import batch_registry as registry
from decomp.research.jpfile12_pair_20261212 import adapter as a, scope as s


class JapanFile12(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.reg = registry.load_registry()
        cls.batch = s.entry()
        cls.head = registry.named_relocation_head(cls.reg, s.REGION, before_batch=s.NS)
        cls.rows = registry.batch_rows(cls.batch, s.REGION)
        cls.proof = registry.read(registry.ROOT / s.PROOF)
        cls.prior = set(cls.proof["strict_inventory"]["upstream_unmarked_names"])

    def validate(self, proof, batch=None):
        registry.validate_native_proof(batch or self.batch, s.REGION, proof, self.prior,
                                       s.HEAD["elf_sha256"], self.reg["base_japan_0"])

    def test_ordinary_scope_and_controls(self):
        self.assertEqual(self.head, s.HEAD)
        self.assertEqual([b for b in self.reg["batches"] if b["id"] == s.NS], [self.batch])
        self.assertEqual(len(self.prior), 4924)
        self.assertEqual([row["original_bytes"] for row in self.rows], [712, 208])
        self.assertEqual([row["relocation_count"] for row in self.rows], [1, 0])
        self.assertIn("func_8021A554_5D5AE4", self.prior)
        self.assertFalse(set(s.NAMES) & self.prior)
        self.validate(self.proof)
        fields = registry.ordinary_relocation_fields(self.proof, self.head)
        self.assertEqual((fields["relocs_before"], fields["relocs_after"]), (80636, 80636))
        links = self.proof["file12"]["links"]
        self.assertEqual(links["installed"], links["candidate"])
        for key in ("prior", "whole", "split", "candidate", "installed"):
            self.assertEqual((links[key]["expanded"], links[key]["retail"]),
                             (s.previous.EXPANDED, s.previous.RETAIL))
        for key, byte in zip(("negative-5D581C", "negative-5D5CC4"), s.CONTROL_BYTES):
            self.assertEqual(links[key]["control_pos"], byte)
            self.assertNotEqual(links[key]["expanded"], s.previous.EXPANDED)
            self.assertNotEqual(links[key]["retail"], s.previous.RETAIL)

    def test_wrong_origin(self):
        for key, bad in (("base_commit", "f"*40), ("namespace", "other"), ("id", "other"), ("usa", {})):
            with self.subTest(key=key), self.assertRaises(ValueError):
                self.validate(self.proof, {**self.batch, key: bad})
        for wrong in ({"count": 80635}, {"sha": "0"*64}, {"elf_sha256": s.CANDIDATE}):
            with self.assertRaisesRegex(ValueError, "predecessor"):
                s.check(registry.ROOT, s.REGION, self.rows, self.batch, self.proof, {**self.head, **wrong})

    def test_changed_source_and_extended_holdouts(self):
        for key in ("negative_sha256", "source_sha256", "name", "flags"):
            rows = copy.deepcopy(self.rows)
            rows[1][key] = "func_8021A804_5D5D94"
            with self.subTest(key=key), self.assertRaises(ValueError):
                s.rows_and_origins(registry.ROOT, rows)
        with self.assertRaises(ValueError):
            s.rows_and_origins(registry.ROOT, self.rows + self.rows[:1])

    def test_unequal_or_missing_owner_and_link(self):
        fixed = self.proof["file12"]
        for i in range(2):
            for key in fixed["owners"][i]:
                changed = copy.deepcopy(fixed)
                del changed["owners"][i][key]
                with self.subTest(i=i, key=key), self.assertRaises(ValueError):
                    self.validate({**self.proof, "file12": changed})
        for name in fixed["links"]:
            changed = copy.deepcopy(fixed)
            del changed["links"][name]
            with self.subTest(link=name), self.assertRaises(ValueError):
                self.validate({**self.proof, "file12": changed})
        for key in ("installed", "active_digest", "prior_asm_inventory_sha256", "verified_vm224_source"):
            with self.subTest(key=key), self.assertRaises(ValueError):
                self.validate({**self.proof, "file12": {**fixed, key: None}})

    def test_no_ordinary_exception(self):
        for key, bad in (("semantic_relocations_exact", False), ("guarded_abs_restorations", [{}]),
                         ("relocations_removed", [{}]), ("relocations_added", [{}]),
                         ("semantic_relocations_after", 80635), ("strict_inventory", {}),
                         ("globals_exact", False), ("native", []), ("retail_exact", False)):
            with self.subTest(key=key), self.assertRaises(ValueError):
                self.validate({**self.proof, key: bad})

    def test_output_collision_and_alias(self):
        with tempfile.TemporaryDirectory() as td:
            co = Path(td).resolve()
            a.outputs(co)
            (co / "src").symlink_to(co / "missing", target_is_directory=True)
            with self.assertRaisesRegex(ValueError, "output"):
                a.outputs(co)
            (co / "src").unlink()
            path = co / f"build/japan_0/{s.NS}-stage.json"
            path.parent.mkdir(parents=True)
            path.write_text("keep")
            with self.assertRaisesRegex(ValueError, "output"):
                a.outputs(co)
            self.assertEqual(path.read_text(), "keep")

    def test_noncanonical_runner_refuses_before_staging(self):
        with patch.object(a.previous, "separate") as sep:
            for region, manifest, base in (("usa", a.MANIFEST, s.BASE),
                                            (s.REGION, a.ROOT / "other.json", s.BASE),
                                            (s.REGION, a.MANIFEST, "0"*40)):
                with self.assertRaisesRegex(ValueError, "native entry"):
                    a.run(region, ".", ".", manifest, ".", base, s.HEAD["elf_sha256"], "uv", 1)
            sep.assert_not_called()
