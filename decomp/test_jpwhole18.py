"""Public checks for the JP18 admission boundary. No native binaries or ROMs."""
from contextlib import redirect_stderr, redirect_stdout
import io
import json
from pathlib import Path
import shutil
import sys
import tempfile
import unittest
from unittest.mock import patch

from decomp import batch_registry as reg, run_promotion as run
from decomp.research.jpwhole18_20261212 import adapter as a, scope as s


class JP18Review(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.kit = reg.ROOT / s.DIRECTORY
        cls.entry, cls.rows = s.proposed(reg.ROOT)
        cls.manifest = cls.kit / "japan_0-candidates.json"

    def test_exact_inputs_read_only(self):
        outcome = a.preflight()
        self.assertEqual(outcome["status"], "SOURCE_CHECKS_ONLY")
        self.assertIs(outcome["registration"], False)
        self.assertEqual(outcome["native"], "NOT_RUN")
        self.assertEqual((outcome["pending"], outcome["owners"], outcome["named_sites"],
                          outcome["original_bytes"]), (18, 13, 182, 3640))
        self.assertEqual(outcome["usa_promotions"], 0)
        self.assertEqual(outcome["unresolved_usa_counterparts"], 17)
        batches = reg.jp_batches()
        index = next(i for i, batch in enumerate(batches) if batch["id"] == s.NS)
        successors = sum(b[s.REGION]["added"] for b in batches[index+1:])
        self.assertEqual(reg.validate_jp()["accepted_C"], 4952 + successors)

    def test_published_baseline_is_not_relative(self):
        self.assertNotEqual(a.PUBLISHED, a.RELATIVE)
        with patch.object(a.pak, "ACTIVE", a.RELATIVE), self.assertRaisesRegex(ValueError, "published"):
            a.preflight()

    def test_name_or_extent_under_alias(self):
        for row in self.rows:
            self.assertTrue(s.overlaps([dict(row, name="alias")], s.REGION))
            self.assertTrue(s.overlaps([{"name": row["name"]}], "usa"))
            start = row["rom_offset"]
            self.assertTrue(s.overlaps([dict(rom_offset=start - 4, original_bytes=8)], s.REGION))
            self.assertTrue(s.overlaps([dict(rom_offset=start + row["original_bytes"] - 4,
                                              original_bytes=8)], s.REGION))
            self.assertFalse(s.overlaps([dict(rom_offset=start, original_bytes=8)], "usa"))
        self.assertFalse(s.overlaps([dict(rom_offset=s.SPANS[0][0] - 4, original_bytes=4)], s.REGION))

    def test_other_batches_unaffected(self):
        for b in reg.load_registry()["batches"]:
            if b["id"] == s.NS:
                continue
            for region in ("japan_0", "usa"):
                if region in b:
                    manifest = reg.ROOT / b["research_dir"] / (region + "-candidates.json")
                    self.assertFalse(a.reserve(b["id"], b["namespace"], manifest, region), b["id"])

    def test_cli_no_activation_or_work_writes(self):
        with tempfile.TemporaryDirectory() as d:
            base = Path(d)
            out = base / "out"
            out.mkdir()
            marker = out / "japan_0-checkout" / "unchanged"
            marker.parent.mkdir()
            marker.write_bytes(b"hold")
            args = ["run_promotion", "--batch-id", s.NS, "--namespace", s.NS,
                    "--research-dir", s.DIRECTORY, "--base-commit", s.BASE, "--jobs", "1",
                    "--jp-snapshot", str(base / "A"), "--jp-pristine", str(base / "B"), "--work", str(out)]
            for tail, msg in [([], a.HOLD), (["--activate"], "activation disabled"),
                              (["--usa-pristine", "bad"], "wrong or partial trial"),
                              (["--batch-id", "alias"], "wrong or partial trial"),
                              (["--namespace", "alias"], "wrong or partial trial"),
                              (["--base-commit", "0" * 40], "wrong or partial trial"),
                              (["--research-dir", "other"], "wrong or partial trial")]:
                err = io.StringIO()
                with self.subTest(tail=tail), patch.object(sys, "argv", args + tail), \
                     redirect_stderr(err), redirect_stdout(io.StringIO()), \
                     patch.object(run, "_write_json") as write, patch.object(run.shutil, "rmtree") as rm, \
                     patch.object(run.shutil, "copytree") as cp, self.assertRaises(SystemExit) as exc:
                    run.main()
                self.assertEqual(exc.exception.code, 2)
                self.assertIn(msg, err.getvalue())
                write.assert_not_called()
                rm.assert_not_called()
                cp.assert_not_called()
                self.assertEqual(marker.read_bytes(), b"hold")

    def test_alias_manifest(self):
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "copy.json"
            p.write_text(json.dumps([self.rows[-1]]))
            self.assertTrue(a.reserve("other", "other", p, s.REGION))
            p.unlink()
            p.symlink_to(self.manifest)
            self.assertTrue(a.reserve("other", "other", p, s.REGION))

    def test_canonical_dispatch_deliberately_unavailable(self):
        with tempfile.TemporaryDirectory() as d:
            co, src, work = (Path(d) / k for k in ("co", "stock", "work"))
            with patch.object(run, "stage_with_prefix") as stage:
                with self.assertRaisesRegex(ValueError, a.HOLD):
                    reg.run_native_batch(self.entry, s.REGION, co, src, work, jobs=1)
                with self.assertRaisesRegex(ValueError, "wrong registry dispatch"):
                    reg.run_native_batch(dict(self.entry, id="renamed"), s.REGION, co, src, work, jobs=1)
                args = dict(checkout=co, pristine=src, work=work, uv="uv", region=s.REGION, jobs=1,
                            namespace=s.NS, base_commit=s.BASE, expected_prior_elf=s.HEAD["elf_sha256"],
                            manifest_path=self.manifest)
                for bad in [dict(namespace="renamed"), dict(region="usa"), dict(jobs=2),
                            dict(base_commit="0" * 40), dict(expected_prior_elf="0" * 64),
                            dict(manifest_path=self.kit / "other.json")]:
                    with self.assertRaisesRegex(ValueError, "wrong native entry"):
                        run.run_single_region_trial(**{**args, **bad})
                stage.assert_not_called()
            self.assertFalse(work.exists())

    def test_registry_rejects_trial_and_renamed_identity(self):
        with self.assertRaisesRegex(ValueError, "registration disabled"):
            reg.validate_native_proof(self.entry, s.REGION, {}, set(), s.HEAD["elf_sha256"], {})
        other = dict(id="other", namespace="other", research_dir="research/other")
        with self.assertRaisesRegex(ValueError, "registration disabled"):
            a.registration(other, s.REGION, [self.rows[0]])

    def test_drift(self):
        with tempfile.TemporaryDirectory() as d:
            root = Path(d).resolve() / "decomp"
            copy = root / s.DIRECTORY
            shutil.copytree(self.kit, copy)
            s.proposed(root)
            for rel in ["owner-pins.json", "proposal.json", "japan_0-candidates.json",
                        self.rows[0]["source"], self.rows[-1]["negative_source"]]:
                p = copy / rel
                before = p.read_bytes()
                p.write_bytes(before + b"\n")
                with self.subTest(rel=rel), self.assertRaisesRegex(ValueError, "drift"):
                    s.proposed(root)
                p.write_bytes(before)
            (copy / "usa-candidates.json").symlink_to("missing")
            with self.assertRaisesRegex(ValueError, "Japan only"):
                s.proposed(root)
            (copy / "usa-candidates.json").unlink()
            (copy / "sources" / "other.c").touch()
            with self.assertRaisesRegex(ValueError, "unexpected source"):
                s.proposed(root)
