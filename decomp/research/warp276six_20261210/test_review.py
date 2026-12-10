"""Fail-closed mutation tests against the committed, ROM-free registry proof."""
import copy,json,unittest
from pathlib import Path
try:from . import review
except ImportError:import review
class FixedScope(unittest.TestCase):
 @classmethod
 def setUpClass(c):
  d=Path(__file__).resolve().parent
  p=d.parents[1]/'results/usa_warp276six_20261210_g2_20261210.json'
  c.full=json.loads(p.read_bytes())['warp276_full'] if p.is_file() else json.loads((d/'full-evidence.json').read_bytes())
 def test_valid(self):self.assertTrue(review.check(self.full))
 def reject(self,fn):
  broken=copy.deepcopy(self.full);fn(broken)
  with self.assertRaises(ValueError):review.check(broken)
 def test_shadow_pc(self):self.reject(lambda x:x['links']['shadow']['missing_relocations'][0][0].__setitem__(1,0x80000450))
 def test_shadow_type(self):self.reject(lambda x:x['links']['shadow']['missing_relocations'][0][0].__setitem__(2,'R_MIPS_26'))
 def test_shadow_symbol(self):self.reject(lambda x:x['links']['shadow']['missing_relocations'][0][0].__setitem__(4,'D_3FFFF'))
 def test_duplicate_site(self):self.reject(lambda x:x['links']['native']['missing_relocations'].append(x['links']['native']['missing_relocations'][0]))
 def test_nonnumeric_reloc(self):self.reject(lambda x:x['links']['native']['added_relocations'].append([['.rel.main',1,'R_MIPS_26',22,'func_80003728_4328'],1]))
 def test_unknown_predecessor(self):self.reject(lambda x:x.__setitem__('prior_elf_sha256','0'*64))
 def test_lost_identity(self):self.reject(lambda x:x['links']['native'].__setitem__('function_identities_exact',False))
 def test_false_marker(self):self.reject(lambda x:x['links']['native']['markers_removed'].pop())
 def test_bad_retail(self):self.reject(lambda x:x['links']['native'].__setitem__('retail_exact',False))
 def test_sha_changed(self):self.reject(lambda x:x['links']['native'].__setitem__('elf_sha256','f'*64))
 def test_ordinary_comparator(self):self.reject(lambda x:x['links']['named'].__setitem__('relocation_sha256',review.NATIVE_RELOC))
if __name__=='__main__':unittest.main()
