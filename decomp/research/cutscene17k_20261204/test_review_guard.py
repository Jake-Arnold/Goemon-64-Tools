from copy import deepcopy
import json
from pathlib import Path
import unittest
from .review_guard import check_receipt
W=Path(__file__).resolve().parent/'evidence'
if not W.is_dir():W=W.parent/'work'
def fixture(r):
 q=W/r
 return [json.loads((q/f).read_text()) if (q/f).exists() else None for f in ('derived.json','full-trial.json','negative-controls.json','abs-receipt.json')]
class GuardTests(unittest.TestCase):
 def test_pinned_both(self):
  for r in ('usa','japan_0'):self.assertTrue(check_receipt(r,*fixture(r)))
 def test_wrong_region(self):
  with self.assertRaises(ValueError):check_receipt('usa',*fixture('japan_0'))
 def test_wrong_owner(self):
  p=fixture('usa');p[0]['active_object']='676C80.s'
  with self.assertRaises(ValueError):check_receipt('usa',*p)
 def test_wrong_offset_in_owned_span(self):
  p=fixture('japan_0');p[1]['trials']['native']['added_relocations'][0][0][1]+=4
  with self.assertRaises(ValueError):check_receipt('japan_0',*p)
 def test_wrong_section_with_valid_offset(self):
  p=fixture('japan_0');p[1]['trials']['native']['added_relocations'][0][0][0]='.rel.file_19'
  with self.assertRaises(ValueError):check_receipt('japan_0',*p)
 def test_wrong_named_symbol(self):
  p=fixture('usa');p[1]['trials']['shadow']['removed_relocations'][0][0][-1]='D_3ADCA'
  with self.assertRaises(ValueError):check_receipt('usa',*p)
 def test_wrong_control(self):
  p=fixture('usa');del p[2]['mutations']['wrong_jump_addend']
  with self.assertRaises(ValueError):check_receipt('usa',*p)
 def test_wrong_abs(self):
  p=fixture('usa');p[3]['guarded_abs_restorations'][0]['expected_linked_tuple'][2]='OBJECT'
  with self.assertRaises(ValueError):check_receipt('usa',*p)
if __name__=='__main__':unittest.main()
