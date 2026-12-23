"""ROM-free acceptance and adversarial integrity checks for the paired MAIN owners."""
from copy import deepcopy
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

from decomp import batch_registry as reg
from decomp.research.main_twins_7032_20261222 import adapter as a


class MainTwinsTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.registry = reg.load_registry()
        cls.batch, = [b for b in cls.registry["batches"] if b["id"] == a.NS]

    def arguments(self, region):
        b = deepcopy(self.batch)
        return [reg.ROOT, b, region, reg.batch_rows(b, region),
                reg.read(reg.ROOT/b[region]["proof"]),
                reg.named_relocation_head(self.registry, region, before_batch=a.NS)]

    def test_regional_admission(self):
        for region, names in a.TARGETS.items():
            args = self.arguments(region)
            a.check(*args)
            proof = args[-2]
            self.assertEqual(proof["semantic_relocations_after"], a.COUNTS[region][0])
            self.assertEqual(len(proof["relocations_removed"]), 192)
            self.assertEqual(len(proof["relocations_added"]), 192)
            self.assertEqual({s["name"] for s in args[3]}, set(names))
            self.assertEqual(proof["strict_inventory"]["newly_matching_c"], 2)
            for kind, witness in proof["main_twins_reference"]["trials"].items():
                self.assertEqual(len(witness["raw_receipt_sha256"]), 64)
                self.assertEqual(len(witness["changed_offsets"]), int(kind.startswith("negative")))

    def test_tampering_rejected(self):
        for region in a.TARGETS:
            for case in ("missing_region","swapped_candidates","input_provenance","negative_control",
                         "pool_ownership","predecessor","proof_scope"):
                with self.subTest(region=region,case=case):
                    args = self.arguments(region)
                    b, rows, proof, previous = args[1], args[3], args[4], args[5]
                    if case == "missing_region":
                        del b["usa" if region == "japan_0" else "japan_0"]
                    elif case == "swapped_candidates":
                        rows.reverse()
                    elif case == "input_provenance":
                        proof["main_twins_reference"]["parent_inputs"]["objects_sha256"] = "0"*64
                    elif case == "negative_control":
                        proof["main_twins_reference"]["trials"]["negative1"]["changed_offsets"] = []
                    elif case == "pool_ownership":
                        proof["relocations_removed"][0][0][3] += 256
                    elif case == "proof_scope":
                        proof["strict_inventory"]["extra_positive_alias_entries"] = 1
                    else:
                        previous["sha"] = "0"*64
                    with self.assertRaises(ValueError):
                        a.check(*args)

    def test_registry_dispatch(self):
        foreign = dict(id="other", namespace="other", research_dir="research/other")
        self.assertFalse(a.claims(foreign, [], {}))
        self.assertTrue(a.claims(foreign, [], {"main_twins_reference":{}}))
        for region, pair in a.TARGETS.items():
            self.assertTrue(all(a.claims(foreign,[{"name":n}],{}) for n in pair))
            with patch.object(a, "run", return_value="checked") as runner:
                self.assertEqual(reg.run_native_batch(self.batch, region, None, None, None), "checked")
                runner.assert_called_once()

    def test_actual_c_with_independent_loop_oracle(self):
        with tempfile.TemporaryDirectory() as td:
            stage = Path(td)/"src"
            a.stage_source(a.HERE, stage)
            shutil.copyfile(a.HERE/"behavior.py", stage/"behavior.py")
            # The oracle accepts one host compiler executable (CI CC may include flags).
            compiler = shutil.which("cc") or shutil.which("gcc")
            self.assertIsNotNone(compiler)
            result = subprocess.run([sys.executable, str(stage/"behavior.py")], cwd=stage,
                          stdout=subprocess.PIPE, text=True, check=True,
                          env={**os.environ,"CC":compiler})
            lines = result.stdout.splitlines()
            self.assertEqual(len(lines), 4)
            for name in (n for pair in a.TARGETS.values() for n in pair):
                self.assertTrue(any(line.startswith(name+" ") and
                    "700 boundary/random inputs, 16800 probe invocations; PASS" in line for line in lines))
