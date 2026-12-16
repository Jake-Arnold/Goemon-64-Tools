"""Reject misuse of the exact once-approved Japan parent without private files."""
import copy
import unittest

from decomp import batch_registry as reg
from decomp.research.jp725d68_20261216 import scope

class Japan725D68ScopeTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.entry=next(b for b in reg.jp_batches() if b['id']==scope.NS)
        cls.rows=reg.batch_rows(cls.entry,'japan_0')
        cls.cfg=cls.entry['japan_0']
        cls.doc=reg.read(reg.ROOT/cls.cfg['proof'])

    def test_scope_passes_and_ordinary_japan_registry_still_passes(self):
        scope.validate(reg.ROOT,self.entry,'japan_0',self.rows,self.doc)
        self.assertEqual(reg.validate_jp()['status'],'PASS')

    def test_old_raw_gate_cannot_be_misrepresented(self):
        for key,value in [('historical_input_gate_passed',True),('historical_inputs_unmatched',0),
                          ('raw_history_unchanged',False),('archived_objects_sha256','0'*64)]:
            with self.subTest(key=key):
                d=copy.deepcopy(self.doc);d['jp725d68_one_time_parent'][key]=value
                with self.assertRaisesRegex(ValueError,'scope or full typed witness'):
                    scope.validate(reg.ROOT,self.entry,'japan_0',self.rows,d)

    def test_other_candidate_commit_and_region_cannot_reuse(self):
        for key,value,r in [('base_commit','0'*40,'japan_0'),('namespace','another_batch','japan_0'),
                            ('namespace',scope.NS,'usa')]:
            with self.subTest(key=key,r=r):
                e=copy.deepcopy(self.entry);e[key]=value
                self.assertTrue(scope.has_claim(e,self.rows,self.doc))
                with self.assertRaisesRegex(ValueError,'outside exact single-use'):
                    scope.validate(reg.ROOT,e,r,self.rows,self.doc)

    def test_required_full_typed_relocation_and_witness_checks(self):
        for key in ('same_full_typed_graph_sha256','candidate_zero_storage_witness',
                    'newly_selected_zero_guest_historical_witness','private_archives'):
            with self.subTest(key=key):
                d=copy.deepcopy(self.doc);d['jp725d68_one_time_parent'].pop(key)
                with self.assertRaisesRegex(ValueError,'scope or full typed witness'):
                    scope.validate(reg.ROOT,self.entry,'japan_0',self.rows,d)

    def test_independent_negative_assertion_cannot_be_dropped(self):
        d=copy.deepcopy(self.doc);d['native'][0]['complete_negatives']['diff_bytes']=0
        with self.assertRaisesRegex(ValueError,'compiled one-byte negative'):
            scope.validate(reg.ROOT,self.entry,'japan_0',self.rows,d)

    def test_successor_uses_an_ordinary_explicit_selector(self):
        d=copy.deepcopy(self.doc);d['successor']['objects']-=1
        with self.assertRaisesRegex(ValueError,'ordinary successor selector'):
            scope.validate(reg.ROOT,self.entry,'japan_0',self.rows,d)
