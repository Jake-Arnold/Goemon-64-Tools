from pathlib import Path
from tempfile import TemporaryDirectory
from unittest import TestCase
import hashlib
import shutil

from decomp.research.jpwhole18_20261212 import file23_relative_overlay as overlay


ROOT = Path(__file__).resolve().parent


class RelativeOverlayTests(TestCase):
    def fixture(self, base):
        decomp = base / "repo/decomp"
        files = (overlay.PROOF, *(overlay.FILE23 / n for n, (old, _) in overlay.FILES.items() if old))
        for rel in files:
            p = decomp / rel
            p.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(ROOT / rel, p)
        return decomp

    def test_exact_outputs_source_stays_unchanged(self):
        with TemporaryDirectory() as tmp:
            root = Path(tmp).resolve()
            decomp = self.fixture(root)
            old = {p.relative_to(decomp): p.read_bytes() for p in decomp.rglob("*") if p.is_file()}
            out = root / "overlay"
            result = overlay.export_overlay(decomp, out)
            self.assertEqual(set(p.name for p in out.iterdir()), set(overlay.FILES))
            self.assertEqual(result["files"], {n: hashlib.sha256((out/n).read_bytes()).hexdigest()
                                               for n in overlay.FILES})
            self.assertFalse(result["installation"] or result["native_replay"] or result["registration"])
            self.assertEqual(old, {p.relative_to(decomp): p.read_bytes() for p in decomp.rglob("*") if p.is_file()})

    def test_wrong_historical_or_existing_overlay_fails_without_output(self):
        for changed in (overlay.PROOF, overlay.FILE23/"replay_v2.py", overlay.FILE23/"adapter.py"):
            with self.subTest(path=changed), TemporaryDirectory() as tmp:
                root = Path(tmp).resolve()
                decomp = self.fixture(root)
                (decomp/changed).write_text("not trusted")
                out = root / "overlay"
                with self.assertRaises(ValueError):
                    overlay.export_overlay(decomp, out)
                self.assertFalse(out.exists())

    def test_in_tree_and_existing_target_forbidden(self):
        with TemporaryDirectory() as tmp:
            root = Path(tmp).resolve()
            decomp = self.fixture(root)
            existing = root/"overlay"
            existing.mkdir()
            for dest in (existing, decomp.parent/"attempt", decomp/"attempt"):
                with self.subTest(dest=dest), self.assertRaisesRegex(ValueError, "fresh separate"):
                    overlay.export_overlay(decomp, dest)
            self.assertFalse(list(existing.iterdir()))
