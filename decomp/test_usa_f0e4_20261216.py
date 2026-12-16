"""ROM-free checks for the F0E4-only source revision and admission."""
import copy
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import tempfile
import unittest

from decomp import batch_registry as reg
from decomp.research.usa_f0e4_20261216 import caller_revision as caller
from decomp.research.usa_f0e4_20261216 import scope


class F0E4AdmissionTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        by_id = {b["id"]: b for b in reg.load_registry()["batches"]}
        cls.batch = by_id[scope.NS]
        cls.proof = reg.read(reg.ROOT / cls.batch["usa"]["proof"])
        cls.rows = scope.rows("usa")

    def test_exact_pair_and_single_ownership(self):
        scope.validate(reg.ROOT, self.batch, "usa", self.rows, self.proof)
        self.assertEqual(self.proof["observed_new_ownership"], 1)
        self.assertEqual(self.batch["usa"]["bytes"], 332)
        self.assertEqual(self.proof["f0e4_caller_source_revision"]["extra_native_matches"], 0)
        self.assertEqual(self.proof["f0e4_caller_source_revision"]["changed_selector_count"], 0)
        self.assertNotIn(caller.NAME, {x["name"] for x in self.proof["native"]})
        self.assertEqual(reg.named_relocation_head(reg.load_registry(), "usa", before_batch=scope.NS), {
            "elf_sha256": scope.PIN["elf_sha256"], "count": scope.PIN["named_relocations"],
            "sha": scope.PIN["named_sha256"],
        })

    def test_damaged_source_revision_rejected(self):
        for field in ("historical_source_sha256", "revised_source_sha256", "revised_raw_object_sha256",
                      "revised_installed_object_sha256", "negative_first_byte",
                      "native_negative_rejected", "linked_relocations", "extra_native_matches"):
            with self.subTest(field=field):
                altered = copy.deepcopy(self.proof)
                altered["f0e4_caller_source_revision"][field] = None
                with self.assertRaises(ValueError):
                    scope.validate(reg.ROOT, self.batch, "usa", self.rows, altered)
        altered = dict(self.proof)
        del altered["f0e4_caller_source_revision"]
        with self.assertRaises(ValueError):
            scope.validate(reg.ROOT, self.batch, "usa", self.rows, altered)

    def test_wrong_layout_scope_and_independent_proof_rejected(self):
        mutated = dict(self.proof, successor=dict(scope.SUCCESSOR, selectors=8106))
        with self.assertRaises(ValueError):
            scope.validate(reg.ROOT, self.batch, "usa", self.rows, mutated)
        for key in ("id", "namespace", "base_commit", "research_dir"):
            mutated = dict(self.batch, **{key: "different"})
            with self.subTest(field=key), self.assertRaises(ValueError):
                scope.validate(reg.ROOT, mutated, "usa", self.rows, self.proof)
        for region in ("japan_0", "usa"):
            mutated = dict(self.batch, japan_0={})
            with self.subTest(region=region), self.assertRaises(ValueError):
                scope.validate(reg.ROOT, mutated, region, self.rows, self.proof)
        mutated = dict(self.proof, expanded_rom_exact=False)
        with self.assertRaises(ValueError):
            scope.validate(reg.ROOT, self.batch, "usa", self.rows, mutated)

    def test_historical_sources_keep_their_original_role(self):
        a, b, c = caller.sources(reg.ROOT)
        self.assertEqual(caller.typed(a), b)
        self.assertNotEqual(b, c)
        historic = reg.ROOT / "research" / caller.HIST
        new = scope.HERE / "caller"
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp).resolve()
            p = root / "research" / caller.HIST
            q = root / "research" / scope.NS / "caller"
            sources = p / "sources" / caller.NAME
            sources.mkdir(parents=True)
            q.mkdir(parents=True)
            shutil.copyfile(historic / "usa-candidates.json", p / "usa-candidates.json")
            for name in ("candidate.c", "negative.c"):
                shutil.copyfile(historic / "sources" / caller.NAME / name, sources / name)
                shutil.copyfile(new / name, q / name)
            self.assertEqual(caller.sources(root), (a, b, c))
            (sources / "candidate.c").write_bytes(b)
            self.assertRaises(ValueError, caller.sources, root)
            (sources / "candidate.c").write_bytes(a)
            (q / "candidate.c").write_bytes(a)
            self.assertRaises(ValueError, caller.sources, root)


class F0E4HostTests(unittest.TestCase):
    def test_portable_behavior_and_real_changed_control(self):
        cc = shlex.split(os.environ.get("CC", "cc"))
        args = cc + [
            "-std=c11", "-O2", "-Wall", "-Wextra", "-Werror", "-fno-fast-math", "-ffp-contract=off",
            "-fsanitize=address,undefined", "-fno-sanitize-recover=all", "-fno-omit-frame-pointer", "-no-pie",
        ]
        with tempfile.TemporaryDirectory() as tmp:
            for negative in (False, True):
                out = Path(tmp) / ("negative" if negative else "positive")
                flag = ["-DCHANGED_CONTROL"] if negative else []
                subprocess.run(args + flag + [scope.HERE / "test_host.c", "-lm", "-o", out], check=True)
                got = subprocess.check_output([out], text=True)
                self.assertEqual(got, f"324 host checks, {324 if negative else 0} unexpected return values relative to the positive.\n")
        subprocess.run(cc + ["-std=c99", "-Werror=incompatible-pointer-types", "-fsyntax-only",
                             scope.HERE / "caller" / "candidate.c"], check=True)


if __name__ == "__main__":
    unittest.main()
