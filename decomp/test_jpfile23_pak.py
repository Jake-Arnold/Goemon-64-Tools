"""Stored-evidence regressions only. They do not run a private native proof."""
import copy
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from decomp import batch_registry as reg
from decomp.research.jpfile23_pak_20261212 import adapter, scope, targets as t


class JapanFile23Pak(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.reg = reg.load_registry()
        cls.batch = scope.entry()
        cls.head = reg.named_relocation_head(cls.reg, t.REGION, before_batch=t.NS)
        cls.rows = reg.batch_rows(cls.batch, t.REGION)
        cls.proof = reg.read(reg.ROOT / t.PROOF)
        cls.prior = set(cls.proof["strict_inventory"]["upstream_unmarked_names"])
        cls.extra = cls.proof["file23_pak"]

    def validate(self, proof, batch=None):
        reg.validate_native_proof(batch or self.batch, t.REGION, proof, self.prior,
                                  t.held.CANDIDATE, self.reg["base_japan_0"])

    def test_published_predecessor_and_extent(self):
        self.assertEqual(self.head, t.HEAD)
        self.assertEqual([b for b in self.reg["batches"] if b["id"] == t.NS], [self.batch])
        self.assertEqual(len(self.prior), 4929)
        self.assertTrue(set(t.prev.N) | {t.FALL, t.BRIDGE} <= self.prior)
        self.assertFalse(set(t.N) & self.prior)
        self.assertEqual([r["original_bytes"] for r in self.rows], list(t.SIZE))
        self.assertEqual([r["relocation_count"] for r in self.rows], [6] * 5)
        self.assertEqual(self.proof["guarded_abs_restorations"], [])
        self.validate(self.proof)
        self.assertEqual(self.proof["strict_inventory"]["remaining_assembly_entries"], 2442)
        self.assertEqual(self.proof["strict_inventory"]["current_unmarked_entries"], 4934)

    def test_exact_donors_and_one_control_each(self):
        scope.check_rows(reg.ROOT, self.rows)
        for i, row in enumerate(self.rows):
            good = (adapter.ROOT / row["source"]).read_text()
            bad = (adapter.ROOT / row["negative_source"]).read_text()
            old, new = "status + port) == 0", "status + port) != 0"
            self.assertEqual(good.count(old), 1)
            self.assertEqual(good.replace(old, new), bad)
            self.assertEqual(row["rom_offset"] + row["negative_first_difference"], t.CONTROL_OFFSETS[i])
            self.assertEqual(row["negative_first_difference"], 24 if i < 3 else 36)
            self.assertEqual([v[3] for v in t.wanted(i)], [0x1A0, 0x1A0, 0, 0, 0, 0])
            self.assertEqual(row["compiler_quirk_outcome"], "NEW_REPRODUCIBLE_QUIRK")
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
        self.assertEqual(len(links), 10)
        self.assertEqual(links["installed"], links["candidate"])
        self.assertEqual(links["installed"]["elf"], scope.CANDIDATE)
        self.assertEqual(links["installed"]["script"], scope.PLAN)
        self.assertEqual(self.extra["active_digest"], scope.ACTIVE)
        self.assertEqual(links["prior"]["elf"], t.held.CANDIDATE)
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
                self.validate({**self.proof, "file23_pak": altered})

    def test_two_distinct_original_owners_and_fan_in(self):
        self.assertEqual([(r["owner"], r["records"], r["retained_fixups"]) for r in self.extra["owners"]],
                         [(t.A, 45, 27), (t.B, 18, 6)])
        for i in (0, 1):
            changed = copy.deepcopy(self.extra)
            changed["owners"][i]["whole_and_split_exact"] = False
            with self.assertRaises(ValueError):
                self.validate({**self.proof, "file23_pak": changed})
        for key in ("incoming", "outgoing", "whole_owner_graph", "installed", "prior_asm_inventory_sha256",
                    "active_digest", "ledger_sha256", "prior_tree", "unchanged_inputs",
                    "attempts", "owner_pins", "shared_header"):
            with self.subTest(key=key), self.assertRaises(ValueError):
                self.validate({**self.proof, "file23_pak": {**self.extra, key: None}})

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
            path = co / "asm/japan_0" / (t.NS + "_000_tail.s")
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
                    ("usa", adapter.MANIFEST, t.BASE, t.held.CANDIDATE),
                    (t.REGION, adapter.ROOT / "other.json", t.BASE, t.held.CANDIDATE),
                    (t.REGION, adapter.MANIFEST, t.BASE, t.trans.CANDIDATE),
                    (t.REGION, adapter.MANIFEST, "0" * 40, t.held.CANDIDATE)):
                with self.assertRaisesRegex(ValueError, "native entry"):
                    adapter.run(region, ".", ".", manifest, ".", base, prior, "uv", 1)
            checked.assert_not_called()

    def test_rebuild_all_exploratory_sources(self):
        evidence = reg.read(adapter.ROOT / "attempts.json")
        self.assertEqual((evidence["region"], evidence["flags"]), (t.REGION, t.FLAGS))
        self.assertEqual(evidence["compiler_sha256"], self.proof["compiler_sha256"])
        self.assertEqual(len(evidence["cases"]), 30)
        width_guard = "typedef char File23PakAddressWidth[(sizeof(unsigned long) == sizeof(void *)) ? 1 : -1];\n\n"
        checked = set()
        for x in evidence["cases"]:
            key = (x["name"], x["variant"], x["kind"])
            self.assertNotIn(key, checked)
            checked.add(key)
            header = (adapter.ROOT / "pak_file23.h").read_text()
            src = (adapter.ROOT / "sources/japan_0" / x["name"] / (x["kind"] + ".c")).read_text()
            if x["variant"] != "status":
                src = src.replace("*(u8 *)((unsigned long)D_8016C9E0_16D5E0.status + port)",
                                  "D_8016C9E0_16D5E0.status[port]")
                self.assertEqual(header.count(width_guard), 1)
                header = header.replace(width_guard, "")
            for label, text in [("source", src), ("header", header)]:
                if label in x.get("changes", {}):
                    edit = x["changes"][label]
                    lines = text.splitlines(keepends=True)
                    i = edit["start_line_zero"]
                    lines[i:i + edit["remove"]] = edit["insert"]
                    text = "".join(lines)
                self.assertEqual(t.h(text.encode()), x[label + "_sha256"], (key, label))
            if x["variant"] == "seed":
                self.assertEqual(x["relocations"], 4)
                self.assertEqual(x["extent"], t.SIZE[t.N.index(x["name"])] - 4)
            if x["variant"] == "status":
                self.assertEqual(x["relocations"], 6)
                self.assertEqual(x["extent"], t.SIZE[t.N.index(x["name"])])
                self.assertEqual((x["status"] == "exact_unlinked"), x["kind"] == "candidate")
        for name in t.N:
            for variant in ("seed", "status"):
                for kind in ("candidate", "negative"):
                    self.assertIn((name, variant, kind), checked)
