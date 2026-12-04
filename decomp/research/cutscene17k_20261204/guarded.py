"""Apply only the repository's guarded NOTYPE restoration at three USA sites."""
import json
from pathlib import Path
from .derive import Elf32,sha,PRIOR_HASH,bysection
from decomp.usa_opening_new2_promotion import stable_globals
from decomp.native251_promotion import restore_undefined_type

CANON_USA={
 'D_8022B2C0_694CA0':0x8022b2c0,
 'D_8022B2D0_694CB0':0x8022b2d0,
 'D_8022B320_694D00':0x8022b320,
}

def preserve_usa_abs(pristine,prior,native):
 pristine,prior,native=map(Path,(pristine,prior,native))
 assert sha(prior.read_bytes())==PRIOR_HASH['usa']
 orig=stable_globals(pristine);old=stable_globals(prior)
 original_obj=native.read_bytes(); old_object=Elf32(original_obj)
 def frozen(e):
  return {n:bysection(e,n) for n in ('.text','.rodata')}
 original_sections=frozen(old_object)
 rec=[]
 for name,address in CANON_USA.items():
  known=(f'{address:08x}','0','NOTYPE','GLOBAL','DEFAULT','ABS',name)
  typed=(*known[:2],'OBJECT',*known[3:])
  assert orig[known]==old[known]==1 and orig[typed]==old[typed]==0
  hits=[x for x in old_object.symbols if x.name==name]
  assert len(hits)==1
  sym=hits[0]
  assert (sym.value,sym.size,sym.kind,sym.binding,sym.section)==(0,4,1,1,0)
  fix=restore_undefined_type(native,name,4,old)
  assert fix['code_and_relocations_unchanged'] and fix['st_info_bytes_changed']==1
  rec.append({**fix,'expected_linked_tuple':known})
 post=native.read_bytes();e=Elf32(post)
 assert len(post)==len(original_obj) and sum(a!=b for a,b in zip(original_obj,post))==3 and frozen(e)==original_sections
 for name in CANON_USA:
  hits=[x for x in e.symbols if x.name==name]; assert len(hits)==1
  sym=hits[0]
  assert (sym.value,sym.size,sym.kind,sym.binding,sym.section)==(0,4,0,1,0)
 return {'guarded_abs_restorations':rec,'exactly_three_st_info_bytes_only':True,
         'candidate_text_and_pool_bytes_unchanged':True,'candidate_text_and_pool_relocations_unchanged':True,
         'original_object_sha256':sha(original_obj),'linked_input_sha256':sha(post)}

if __name__=='__main__':
 import sys
 p=Path(sys.argv[3])
 (p.parent/'abs-receipt.json').write_text(json.dumps(preserve_usa_abs(*sys.argv[1:]),indent=2)+'\n')
