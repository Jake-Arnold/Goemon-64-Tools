"""ROM-free fixed-scope and full exact relocation-delta guards."""
from copy import deepcopy
import json
import unittest
from unittest.mock import patch

try:
    from . import scope,adapter
except ImportError:
    import scope,adapter

class ScopeTests(unittest.TestCase):
    def setUp(self):
        self.rows=scope.manifest(scope.ROOT/"usa-candidates.json")
        self.rec=json.loads((scope.ROOT/"scoped-receipt.json").read_bytes())
        r,a=scope.expected_delta()
        self.r,self.a=scope.serialize(r),scope.serialize(a)

    def test_scope(self):
        scope.validate_scoped(self.rec,self.rows)
        self.assertEqual(len(self.rows),3)
        self.assertEqual(sum(r["original_bytes"] for r in self.rows),852)
        self.assertEqual(len({r["source_sha256"] for r in self.rows}),1)
        self.assertEqual(len({r["negative_sha256"] for r in self.rows}),3)
        self.assertEqual((len(self.r),len(self.a)),(6,39))
        scope.check_delta(self.r,self.a)

    def test_relocations_no_wrong_section(self):
        a=deepcopy(self.a);a[0][0][0]=".rel.file_14"
        with self.assertRaisesRegex(ValueError,"delta"):
            scope.check_delta(self.r,a)

    def test_relocations_no_right_site_wrong_value(self):
        a=deepcopy(self.a);a[0][0][3]+=4
        with self.assertRaisesRegex(ValueError,"delta"):
            scope.check_delta(self.r,a)

    def test_relocations_no_unrelated_name(self):
        r=deepcopy(self.r);r[0][0][4]="jtbl_wrong"
        with self.assertRaisesRegex(ValueError,"delta"):
            scope.check_delta(r,self.a)

    def test_relocations_need_all_exact_records(self):
        with self.assertRaisesRegex(ValueError,"delta"):
            scope.check_delta(self.r,self.a[:-1])
        with self.assertRaisesRegex(ValueError,"delta"):
            scope.check_delta(self.r+[self.r[0]],self.a)

    def test_controls_for_all_exact_functions(self):
        r=deepcopy(self.rec)
        r["negative_controls"]["changed_C_command_durations"].pop(self.rows[-1]["name"])
        with self.assertRaisesRegex(ValueError,"changed-source"):
            scope.validate_scoped(r,self.rows)

    def test_no_provisional_adoption(self):
        with patch.multiple(scope,PUBLISHED_BASE=None,PUBLISHED_ARCHIVE_SOURCE_SHA256=None,
                            PUBLISHED_EXPECTED_ELF=None,PUBLISHED_EXPECTED_RELOCATION_HASH=None):
            with self.assertRaisesRegex(ValueError,"not sealed"):
                scope.validate_public_scope("usa","f"*40,scope.PRIOR_ELF)
            with self.assertRaisesRegex(ValueError,"not sealed"):
                adapter.run("usa","unused","unused","unused","unused","f"*40,scope.PRIOR_ELF,"unused",1)

    def test_sealed_scope(self):
        with patch.multiple(scope,PUBLISHED_BASE="f"*40,PUBLISHED_ARCHIVE_SOURCE_SHA256="e"*64,
                            PUBLISHED_EXPECTED_ELF="d"*64,PUBLISHED_EXPECTED_RELOCATION_HASH="c"*64):
            scope.validate_public_scope("usa","f"*40,scope.PRIOR_ELF)
            for k in (("japan_0","f"*40,scope.PRIOR_ELF),("usa","1"*40,scope.PRIOR_ELF),("usa","f"*40,"1"*64)):
                with self.assertRaisesRegex(ValueError,"unreviewed"):
                    scope.validate_public_scope(*k)

if __name__=="__main__":
    unittest.main()
