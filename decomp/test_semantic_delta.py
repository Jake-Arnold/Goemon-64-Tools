import unittest
from pathlib import Path
from decomp.semantic_inventory import build, ROOT
from decomp.semantic_delta import body_for, structural_evidence, cutscene_parts, load_recent


class DeltaReviewTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = build()
        cls.index = {(r['region'],r['name']):r for r in cls.rows}

    def test_complete_cohort(self):
        cohort = [r for r in self.rows if r.get('recent_review')]
        self.assertEqual(len(cohort),943)
        self.assertEqual(sum(r['size'] for r in cohort),209464)
        self.assertTrue(all(r['recent_review']['structural'] is not None for r in cohort))
        self.assertEqual(sum(r['recent_review']['status']=='manual_source_review' for r in cohort),77)
        self.assertEqual(sum(bool(r.get('semantic_delta_review')) for r in self.rows),90)

    def test_cutscene_parts(self):
        for key in [('usa','func_8020D998_677378'),('japan_0','func_80212788_67BE78')]:
            row=self.index[key]; parts=row['part_annotations']
            self.assertEqual([p['state'] for p in parts],list(range(34)))
            self.assertEqual(sorted(e for p in parts for e in p['numbered_event_calls']),list(range(0x28a,0x297)))
            self.assertEqual(parts[2]['literal_next_states'],[3,10,17,19,22,25,30])
            self.assertEqual(row['role_confidence'],'Confirmed')
            self.assertIn('timebase unknown',row['deep_review']['previous_annotation']['unresolved'])
            self.assertEqual(row['gameplay_role_confidence'],'Confirmed')

    def test_rice_ball_pair(self):
        us=self.index['usa','func_801E5274_5A1184']; jp=self.index['japan_0','func_801EA4CC_5A649C']
        self.assertEqual(us['counterpart']['name'],jp['name'])
        self.assertEqual(jp['counterpart']['name'],us['name'])
        self.assertEqual(jp['gameplay_role_confidence'],'Confirmed')
        self.assertEqual(jp['deep_review']['previous_annotation']['gameplay_role_confidence'],'High')
        self.assertIn('JP does not',jp['deep_review']['previous_annotation']['unresolved'])
        self.assertIn('JP has no equivalent local guard',jp['unresolved'])

    def test_macro_header_not_definition(self):
        s='#define CALL(x) func_80000000_C00(x)\nvoid func_80000004_C04(int x) {CALL(x);}'
        b=body_for(s,'func_80000004_C04')
        self.assertEqual(b,'CALL(x);')
        self.assertEqual(structural_evidence(b)['direct_named_calls'],[])

    def test_stale_identity_rejected(self):
        key=('usa','func_80021B98_22798'); row=self.index[key]; prev=row['size']; row['size']+=4
        try:
            with self.assertRaisesRegex(ValueError,'Stale recent evidence'):
                load_recent(ROOT,self.index)
        finally:
            row['size']=prev

if __name__=='__main__':
    unittest.main()
