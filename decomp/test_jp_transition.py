"""ROM-free registry policy tests. Native G2 requires separate private inputs."""
import copy
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from decomp import batch_registry as registry, run_promotion
from decomp.research.jp_transition_20261211 import adapter as a, scope as s


class JapanTransitions(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.batch = s.entry()
        cls.rows = registry.batch_rows(cls.batch, s.REGION)
        cls.pins = s.check_rows(registry.ROOT, cls.rows)
        cls.proof = registry.read(registry.ROOT / s.PROOF)
        cls.reg = registry.load_registry()
        cls.head = registry.named_relocation_head(cls.reg, s.REGION, before_batch=s.NS)
        cls.owners = set(cls.proof["strict_inventory"]["upstream_unmarked_names"])

    def validate(self, proof, batch=None):
        return registry.validate_native_proof(batch or self.batch, s.REGION, proof, self.owners,
                                              s.PRIOR, self.reg["base_japan_0"])

    def test_history_and_intentional_dual_reference(self):
        self.assertEqual(self.head, s.HEAD)
        self.assertEqual(len(self.owners), 4921)
        self.assertNotIn(s.SIBLING, self.owners)
        self.assertEqual([b for b in self.reg["batches"] if b["id"] == s.NS], [self.batch])
        self.assertEqual(sum(r["original_bytes"] for r in self.rows), 1176)
        self.assertEqual([r["relocation_count"] for r in self.rows], [31, 15, 36])
        self.validate(self.proof)
        # Do not turn the ordinary, unchanged-graph gate into a generic offset exception.
        with self.assertRaisesRegex(ValueError, "changed the named"):
            registry.ordinary_relocation_fields(self.proof, self.head)

    def test_entry_and_predecessor(self):
        for k, v in (("base_commit", "f"*40), ("namespace", "other"), ("id", "other"), ("usa", {})):
            with self.subTest(k=k), self.assertRaises(ValueError):
                self.validate(self.proof, {**self.batch, k: v})
        for wrong in ({"count": 80636}, {"sha": s.GRAPH_AFTER}, {"elf_sha256": s.CANDIDATE}):
            with self.assertRaisesRegex(ValueError, "predecessor"):
                s.check(registry.ROOT, s.REGION, self.rows, self.batch, self.proof, {**self.head, **wrong})

    def test_field_multiset(self):
        lost = self.proof["relocations_removed"]
        s.check_losses(self.rows, lost, self.pins)
        self.assertEqual(len(lost), 40)
        self.assertEqual(sorted({r[3] for r in lost}), sorted(s.FIELDS))
        for wrong in (lost[1:], lost + [lost[0]], lost[:-1]+[lost[0]], list(reversed(lost))):
            with self.assertRaisesRegex(ValueError, "graph loss"):
                self.validate({**self.proof, "relocations_removed": wrong})
        for i in range(40):
            mutated = copy.deepcopy(lost)
            mutated[i][1] += 4
            with self.assertRaisesRegex(ValueError, "graph loss"):
                s.check_losses(self.rows, mutated, self.pins)
        for key, value in enumerate(("3AF4", 13, 6, "D_3ADD5", "0"*64, "1"*64, "2"*64)):
            mutated = copy.deepcopy(lost)
            mutated[0][key] = value
            with self.assertRaisesRegex(ValueError, "graph loss"):
                self.validate({**self.proof, "relocations_removed": mutated})
        with self.assertRaises(ValueError):
            self.validate({**self.proof, "relocations_added": lost[:1]})

    def test_no_metadata_escape(self):
        records = self.proof["guarded_abs_restorations"]
        self.assertEqual(len(records), 4)
        self.assertEqual({r["offset"] for r in records}, {160, 192})
        for i in range(4):
            for field, value in (("object", "381C.candidate.o"), ("offset", 161), ("sites", []),
                                 ("symbol", "D_3ADD6"), ("st_info_bytes_changed", True), ("before", 16)):
                altered = copy.deepcopy(records)
                altered[i][field] = value
                with self.assertRaisesRegex(ValueError, "metadata"):
                    self.validate({**self.proof, "guarded_abs_restorations": altered})

    def test_controls_and_ownership(self):
        for k, v in (("control_bytes", []), ("control_retail_sha256", {}), ("unguarded_rejected", False),
                     ("markers", []), ("raw_after", s.RAW_BEFORE), ("installed_elf", s.PRIOR),
                     ("sibling_relocations", 43), ("jump_labels", 4), ("field_counts", [15, 9, 16]),
                     ("installed_plan", s.OLD_PLAN), ("instruction_edits", False),
                     ("whole_references", {}), ("guarded_hashes", {}), ("lifetime_controls", {})):
            with self.subTest(key=k), self.assertRaisesRegex(ValueError, "unexpected native"):
                self.validate({**self.proof, "transitions": {**self.proof["transitions"], k: v}})
        for label in self.pins["links"]:
            bad = copy.deepcopy(self.proof)
            bad["transitions"]["link_triplets"][label][1] = "0"*64
            with self.assertRaisesRegex(ValueError, "unexpected native"):
                self.validate(bad)
        for i in range(3):
            wrong = copy.deepcopy(self.proof)
            wrong["native"][i]["negative_first_byte"] += 4
            with self.assertRaisesRegex(ValueError, "per-function proof"):
                self.validate(wrong)
        for field, value in (("semantic_relocations_exact", True), ("semantic_relocations_dual_reference_exact", False),
                             ("semantic_relocations_before", 80636), ("semantic_relocations_after", 80676),
                             ("strict_inventory", {})):
            with self.assertRaises(ValueError):
                self.validate({**self.proof, field: value})

    def test_region_route_and_source(self):
        args = dict(region=s.REGION, checkout=Path("copy"), pristine=Path("stock"),
                    manifest_path=a.MANIFEST, work=Path("new"), namespace=s.NS, base_commit=s.BASE,
                    expected_prior_elf=s.PRIOR, uv="uv", jobs=1)
        with patch.object(a, "run", return_value={"route": "test"}) as fn:
            self.assertEqual(run_promotion.run_single_region_trial(**args), {"route": "test"})
            fn.assert_called_once()
        for field, value in (("region", "usa"), ("base_commit", "0"*40),
                             ("expected_prior_elf", "0"*64), ("manifest_path", Path("other"))):
            with self.assertRaisesRegex(ValueError, "wrong native entry"):
                run_promotion.run_single_region_trial(**{**args, field: value})
        for key, value in (("owner", "wave194_051_001.s"), ("name", s.SIBLING),
                           ("vma", 0), ("negative_source", self.rows[0]["source"])):
            with self.assertRaisesRegex(ValueError, "wrong rows"):
                s.check_rows(registry.ROOT, [{**self.rows[0], key: value}, *self.rows[1:]])

    def test_disjoint_and_rollback(self):
        with tempfile.TemporaryDirectory() as tmp:
            base = Path(tmp)
            checkout, stock = base / "checkout", base / "stock"
            checkout.mkdir()
            stock.mkdir()
            a.separate(checkout, stock, base / "fresh")
            alias = base / "alias"
            alias.symlink_to(stock / "unknown")
            for path in (checkout, stock / "child", alias, a.ROOT / "trial"):
                with self.assertRaisesRegex(ValueError, "disjoint"):
                    a.separate(checkout, stock, path)
            old, new = checkout / "script", base / "script"
            old.write_bytes(b"original")
            new.write_bytes(b"candidate")
            before = s.sha(old)
            with self.assertRaisesRegex(ValueError, "changed during installation"):
                with a.replaced(old, new, "f"*64):
                    self.fail("unverified source")
            with self.assertRaisesRegex(RuntimeError, "injected failure"):
                with a.replaced(old, new, before):
                    self.assertEqual(old.read_bytes(), b"candidate")
                    raise RuntimeError("injected failure")
            self.assertEqual(s.sha(old), before)
            self.assertEqual(list(checkout.iterdir()), [old])
            self.assertEqual(old.stat().st_nlink, 1)
            # The installed ELF consumes a same-device temporary, but rollback
            # must still restore the prior contents if the final audit fails.
            with self.assertRaisesRegex(RuntimeError, "failed installed proof"):
                with a.replaced(old, new, before, consume=True):
                    self.assertFalse(new.exists())
                    self.assertEqual(old.read_bytes(), b"candidate")
                    raise RuntimeError("failed installed proof")
            self.assertEqual(s.sha(old), before)
            self.assertEqual(list(checkout.iterdir()), [old])
            self.assertEqual(old.stat().st_nlink, 1)
