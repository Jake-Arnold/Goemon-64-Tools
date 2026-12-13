import copy
import hashlib
import json
from pathlib import Path
from tempfile import TemporaryDirectory
from unittest import TestCase, mock

from decomp.research.jpwhole18_20261212 import successor_inputs as review


class SuccessorInputs(TestCase):
    def documents(self):
        return [
            dict(scope="JP383 independent post-run verification only", original_service_exit_reported=1,
                 original_success_claimed=False, original_receipt_present=False,
                 original_bytes_rewritten=False, relative_active=review.V2, common_files=[31081,"map"],
                 changed_source_paths=20, receipt_jsons_per_root=42, shared_checkpoint="shared"),
            dict(post_run_sha256=review.PINS["postcheck"][1], base=review.BASE, predecessor=review.PRIOR,
                 repeated={"candidate":review.CANDIDATE}, independent_predecessors=2, fresh_trial_copies=2,
                 shared_checkpoint="shared", from_retail_bootstrap=False,
                 bindings={"first":"/private/a","second":"/private/b"}, added_if_approved=18, bytes=3640,
                 owners=13, changed_c_rejected=18, named_relocations=80636, registered=False, promoted=False),
            dict(archive_sha256=review.PINS["historical"][1], relative_v2_probe_complete=True,
                 roots=2, positives_per_root=5, changed_controls_per_root=5,
                 untrimmed_and_packed_reference_pairs={str(i):["raw","packed"] for i in range(10)},
                 named_fixups_checked=True, v1_object_bytes_verified=False, link_performed=False,
                 registration=False, promotion=False),
            {"file23_pak":{"active_digest":review.V1}},
        ]

    def test_output_does_not_claim_or_export_unsupported_proof(self):
        got = review.path_free(*self.documents())
        self.assertFalse(got["historical_v1_bytes_observed"] or got["independent_stock_bootstraps"]
                         or got["registration"] or got["publishable"])
        self.assertNotIn("/private/", json.dumps(got))
        self.assertEqual(got["independent_installed_predecessors"], 2)
        self.assertEqual(got, json.loads(Path(review.__file__).with_name("successor-review-index.json").read_text()))

    def test_reject_distorted_or_unpaired_results(self):
        data = self.documents()
        for i,k,v in [(0,"original_success_claimed",True), (0,"changed_source_paths",19),
                      (1,"bindings",{"left":"same","right":"same"}), (1,"shared_checkpoint","other"),
                      (1,"registered",True), (1,"named_relocations",80635), (1,"from_retail_bootstrap",True),
                      (2,"link_performed",True), (2,"v1_object_bytes_verified",True),
                      (2,"changed_controls_per_root",4)]:
            copy_data = copy.deepcopy(data)
            copy_data[i][k] = v
            with self.subTest(field=k), self.assertRaisesRegex(ValueError,"JP18 provenance"):
                review.path_free(*copy_data)
        data[3]["file23_pak"]["active_digest"] = review.V2
        with self.assertRaisesRegex(ValueError,"wrong File 23 evidence"):
            review.path_free(*data)

    def test_byte_pin_custody_and_duplicate_keys(self):
        with TemporaryDirectory() as tmp:
            path = Path(tmp).resolve() / "receipt.json"
            path.write_bytes(b'{"ok": true}')
            def pin():
                raw = path.read_bytes()
                return {"bound": (len(raw), hashlib.sha256(raw).hexdigest())}
            with mock.patch.object(review,"PINS",pin()):
                self.assertEqual(review.load("bound",path), {"ok":True})
                alias = path.parent / "alias.json"
                alias.symlink_to(path)
                with self.assertRaisesRegex(ValueError,"unresolved or linked input"):
                    review.load("bound",alias)
                path.write_bytes(b'{"ok": null}')
                with self.assertRaisesRegex(ValueError,"digest mismatch"):
                    review.load("bound",path)
            path.write_bytes(b'{"ok":true,"ok":false}')
            with mock.patch.object(review,"PINS",pin()), self.assertRaisesRegex(ValueError,"duplicate"):
                review.load("bound",path)
