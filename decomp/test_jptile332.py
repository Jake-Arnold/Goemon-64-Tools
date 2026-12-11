"""ROM-free tests only. Real full links remain separate and private."""
import hashlib
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from decomp import batch_registry as registry
from decomp.research.jptile332_20261211 import adapter as a, scope as s


class Tilemap332(unittest.TestCase):
    def test_pinned_row_and_prior(self):
        batch = s.entry()
        rows = registry.batch_rows(batch, s.REGION)
        s.check_rows(registry.ROOT, rows)
        head = registry.named_relocation_head(registry.load_registry(), s.REGION, before_batch=s.NS)
        self.assertEqual(head, s.HEAD)
        self.assertEqual(s.sha(registry.ROOT / s.PREVIOUS_PATH), s.PREVIOUS_PROOF)
        rows[0]["owner"] = "6A2B70.s"
        with self.assertRaisesRegex(ValueError, "wrong address"):
            s.check_rows(registry.ROOT, rows)

    def test_clipping_change_only(self):
        row, = json.loads(a.MANIFEST.read_text())
        data = (a.ROOT / row["source"]).read_bytes()
        negative = (a.ROOT / row["negative_source"]).read_bytes()
        s.validate_source(data, negative)
        for wrong in (data, negative+b" ", negative.replace(b"xl >= 288", b"xl >= 256")):
            with self.assertRaises(ValueError):
                s.validate_source(data, wrong)
        with self.assertRaisesRegex(ValueError, "changed source"):
            s.validate_source(data+b" ", negative+b" ")

    def test_sibling_and_zero_tail(self):
        anchor = s.TEXT + "(.text);"
        original = "A\n        " + anchor + "\n        . = ALIGN(., 16);\nB"
        self.assertEqual(a.splice(original, "prefix.o", "candidate.o", False),
                         "A\n        prefix.o(.text);\n        candidate.o(.text);\n"
                         "        . += 12;\n        . = ALIGN(., 16);\nB")
        self.assertNotIn(". += 12;", a.splice(original, "prefix.o", "reference.o", True))
        for bad in ("", original * 2, original + s.TEXT + "(.data);"):
            with self.assertRaisesRegex(ValueError, "ambiguous"):
                a.splice(bad, "p", "q", False)
        with self.assertRaisesRegex(ValueError, "unexpected relative"):
            a.durable(original)

    def test_entry_point_and_input_routing(self):
        from decomp import run_promotion
        args = dict(region=s.REGION, checkout=Path("private"), pristine=Path("pristine"),
                    manifest_path=a.MANIFEST, work=Path("new"), namespace=s.NS, base_commit=s.BASE,
                    expected_prior_elf=s.PRIOR, uv="uv", jobs=1)
        with patch.object(a, "run", return_value={"route": "test"}) as run:
            self.assertEqual(run_promotion.run_single_region_trial(**args), {"route": "test"})
            run.assert_called_once_with(s.REGION, args["checkout"], args["pristine"], a.MANIFEST,
                                        args["work"], s.BASE, s.PRIOR, "uv", 1)
        for field, value in (("region", "usa"), ("base_commit", "0"*40),
                             ("expected_prior_elf", "0"*64), ("manifest_path", Path("other"))):
            with self.assertRaisesRegex(ValueError, "wrong native entry"):
                run_promotion.run_single_region_trial(**{**args, field: value})

    def test_disjoint_and_reject_reuse(self):
        with tempfile.TemporaryDirectory() as temp:
            base = Path(temp)
            co, stock = base / "checkout", base / "stock"
            co.mkdir()
            stock.mkdir()
            a.separate(co, stock, base / "fresh")
            alias = base / "alias"
            alias.symlink_to(co / "unknown")
            for path in (co, co / "trial", stock / "trial", alias, a.ROOT / "trial"):
                with self.assertRaisesRegex(ValueError, "disjoint"):
                    a.separate(co, stock, path)

    def test_validate_registry_rejects_wrong_digest_or_alias(self):
        row, = registry.batch_rows(s.entry(), s.REGION)
        for field, value in (("id", "other"), ("base_commit", "f"*40), ("usa", {})):
            b = {**s.entry(), field: value}
            with self.assertRaisesRegex(ValueError, "wrong #378 edge"):
                registry.validate_native_proof(b, s.REGION, {}, set(), s.PRIOR, {})
        with self.assertRaisesRegex(ValueError, "layout, control or graph drift"):
            s.check(registry.ROOT, s.REGION, [row], s.entry(), {"tilemap": {"changed_byte": 0}}, s.HEAD)

    def test_rollback_after_installed_link(self):
        def digest(data):
            return hashlib.sha256(data).hexdigest()
        for fail in ("installed", "proof", "never"):
            with self.subTest(fail=fail), tempfile.TemporaryDirectory() as temp:
                co = Path(temp)/"co"
                w = Path(temp)/"work"
                w.mkdir()
                for path in (a.LD, a.ELF):
                    (co / path).parent.mkdir(parents=True, exist_ok=True)
                    (co / path).write_bytes(b"before")
                for tag in ("prefix", "candidate"):
                    (w / (tag+".o")).write_bytes(tag.encode())
                def link(script, tag):
                    self.assertEqual((co / script).read_bytes(), b"after")
                    if tag == fail:
                        raise RuntimeError(tag)
                    path = w / (tag + ".elf")
                    path.write_bytes(b"native")
                    return path
                def prove(relative, installed):
                    self.assertEqual((co / a.ELF).read_bytes(), b"native")
                    if fail == "proof":
                        raise RuntimeError(fail)
                    return {"synthetic": True}
                with patch.object(a, "durable", return_value=b"after"), patch.multiple(
                        s, OBJECTS={x:digest(x.encode()) for x in ("prefix", "candidate")},
                        OLD_PLAN=digest(b"before"), PLAN=digest(b"after"),
                        PRIOR=digest(b"before"), ELVES={"candidate": digest(b"native")}):
                    if fail == "never":
                        self.assertEqual(a.install(co, w, link, prove), {"synthetic": True})
                        self.assertEqual((co/a.LD).read_bytes(), b"after")
                        self.assertEqual((co/a.ELF).read_bytes(), b"native")
                    else:
                        with self.assertRaisesRegex(RuntimeError, fail):
                            a.install(co, w, link, prove)
                        self.assertFalse((co/s.DIRECTORY).exists())
                        self.assertFalse((w/"summary.json").exists())
                        for p in (a.LD, a.ELF):
                            self.assertEqual((co/p).read_bytes(), b"before")

    def test_exact_registered_proof_and_tampering(self):
        entry, = (b for b in registry.jp_batches() if b["id"] == s.NS)
        self.assertEqual(entry, s.entry())
        path = registry.ROOT / s.PROOF
        self.assertEqual(s.sha(path),
                         "000556b1310da39c34ed11634ee00768ee19087ef16e0d1dfb43c19b99a85660")
        proof = registry.read(path)
        rows = registry.batch_rows(entry, s.REGION)
        s.check(registry.ROOT, s.REGION, rows, entry, proof, s.HEAD)
        for field in ("owner", "raw_sha256", "original_zero_tail", "changed_byte",
                      "relative_elf", "installed_elf", "reference_elf", "negative_elf",
                      "native_sha256", "object_sha256", "split", "instruction_edits",
                      "programs", "pools"):
            modified = dict(proof, tilemap={**proof["tilemap"], field: None})
            with self.subTest(field=field), self.assertRaisesRegex(ValueError, "layout, control or graph"):
                s.check(registry.ROOT, s.REGION, rows, entry, modified, s.HEAD)
