"""Check the scoped runner wiring without native toolchain inputs."""
import json
from pathlib import Path
from tempfile import TemporaryDirectory
from types import SimpleNamespace
import unittest
from unittest.mock import patch

from decomp import run_promotion as promotion
from decomp.research.jpwhole18_20261212 import native_trial as trial


class NativeTrialTests(unittest.TestCase):
    def test_unexpected_make_refused(self):
        with self.assertRaisesRegex(ValueError, "unexpected make"):
            trial._deny_make("anything")

    def test_finish_binding_does_not_mutate_module(self):
        original = promotion.finish
        before = original.__globals__["stage"]
        hook = object()
        isolated = trial._bound_finish(original, promotion.stage, hook)
        self.assertIs(original.__globals__["stage"], before)
        self.assertIs(isolated.__globals__["stage"].runmake, hook)
        self.assertIs(isolated.__globals__["stage"].original, before.original)
        self.assertIs(isolated.__globals__["restore"], original.__globals__["restore"])

    def test_rejects_dirty_or_aliased_layout_before_build(self):
        with TemporaryDirectory() as temp:
            root = Path(temp)
            co = root / "run" / "A" / "checkout"
            w = co.with_name("trial")
            stock = root / "stock"
            for p in (co, w, stock):
                p.mkdir(parents=True)
            (w / "previous").touch()
            with self.assertRaisesRegex(ValueError, "fresh trial"):
                trial.replay(co, w, stock, root, root / "clock", "uv")
            (w / "previous").unlink()
            with self.assertRaisesRegex(ValueError, "disjoint reference"):
                trial.replay(co, w, co, root, root / "clock", "uv")

    def test_receipt_requires_both_link_and_registry_review(self):
        with TemporaryDirectory() as temp:
            root = Path(temp)
            co = root / "run" / "A" / "checkout"
            w = co.with_name("trial")
            stock = root / "stock"
            layout = co / ".splat" / trial.scope.REGION / "mnsg.ld"
            for p in (layout.parent, w, stock):
                p.mkdir(parents=True)
            layout.write_text("witness plan")
            calls = []
            receipt = {"proof": [1, 2, 3]}
            linker = SimpleNamespace(native_script="original", verify_receipt=lambda r: calls.append(("link", r)))

            def body(**kwargs):
                self.assertEqual(kwargs["region"], "japan_0")
                self.assertEqual(kwargs["jobs"], 1)
                self.assertIs(kwargs["finish_trial"].__globals__["stage"].runmake, linker)
                self.assertIs(kwargs["stage_tools"].runmake, trial._deny_make)
                self.assertIs(kwargs["run_tool"], compiler)
                (w / "summary.json").write_text(json.dumps(receipt))
                return receipt

            def preview(path, source):
                calls.append(("registry", path))
                return {"registered": False}

            compiler = object()
            with patch.object(trial.adapter, "preflight"), patch.object(trial.scope, "pin"), \
                    patch.object(trial, "CompilerReplay", return_value=compiler), \
                    patch.object(trial, "LinkReplay", return_value=linker), \
                    patch.object(trial.link_contract, "witness_plan", return_value="witness plan"), \
                    patch.object(trial.registration_preview, "preview", side_effect=preview), \
                    patch.object(promotion, "_run_trial_body", side_effect=body):
                self.assertEqual(trial.replay(co, w, stock, root, root / "clock", "uv"),
                                 {"registered": False})
            self.assertEqual(calls, [("link", receipt), ("registry", w / "summary.json")])


if __name__ == "__main__":
    unittest.main()
