"""Reject independently altered pool, target/addend, literal and text controls."""
from .derive import *
from decomp.overlay_crossregion47 import _trim_object

def exercise(region, pristine, work):
 k=TARGETS[region]; w=work/region
 raw=(w/'shadow.s').read_text(); base=Elf32((w/'shadow.o').read_bytes()); nbase=Elf32((w/'negative.o').read_bytes())
 orig=base.payload(base.names.index('.text')); neg=nbase.payload(nbase.names.index('.text'))
 assert len(orig)==len(neg)==k['text_bytes']
 span=[i for i in range(0,len(neg),4) if orig[i:i+4]!=neg[i:i+4]]
 assert span==[0x435c],span
 assert bysection(base,'.rodata')==bysection(nbase,'.rodata')
 labels=re.findall(r'(?m)^    \.word (\.Lcutscene_case_\w+)\s*$',raw)
 assert len(labels)==48 and len(set(labels))>1
 replace_pair=next(x for x in labels if x!=labels[0]); wrong_jump=raw.replace('.word '+labels[0]+'\n','.word '+replace_pair+'\n',1)
 wrong_addend=raw.replace('.word '+labels[0]+'\n','.word '+labels[0]+'+4\n',1)
 a,b,c=raw.rpartition('    .double 600\n');assert b
 wrong_pool=a+'    .double 601\n'+c
 r=json.loads((w/'derived.json').read_text()); site=next(off for off,_,n,_ in r['original_text_reloc_changes'] if n in OFFSET_VALUES)
 def literal(m):
  if int(m[2],16)!=site+k['text_rom']:return m.group()
  op=m[3]
  mat=re.search(r'(-?[0-9]+)(?=\(|\s*$)',op);assert mat
  return m[1]+op[:mat.start()]+str(int(mat[0])+1)+op[mat.end():]
 wrong_literal=re.sub(r'(?m)^(\s*/\* ([A-F0-9]+) [^\n]*?\*/\s*)([^\n]+)$',literal,raw);assert wrong_literal!=raw
 report={'changed_native_behavior':{'word_offsets':span,'expected_mismatch':True},'mutations':{}}
 native=Elf32((w/'native.o').read_bytes())
 expected={n:bysection(native,n) for n in ('.text','.rodata')}
 for label,src,sec in [('wrong_jump_target',wrong_jump,'.rodata'),('wrong_jump_addend',wrong_addend,'.rodata'),('wrong_pool_value',wrong_pool,'.rodata'),('wrong_literal_offset',wrong_literal,'.text')]:
  f=w/(label+'.s');f.write_text(src);o=w/(label+'.o')
  run(['mips-linux-gnu-as',*ASM_FLAGS,'-o',o,f],pristine,w/(label+'.log'))
  _trim_object(o,k['text_bytes'],b'')
  altered=Elf32(o.read_bytes())
  other='.text' if sec=='.rodata' else '.rodata'
  actual=bysection(altered,sec)
  assert actual!=expected[sec] and bysection(altered,other)==expected[other],label
  report['mutations'][label]={'different_section':sec,'raw_payload_differs':actual[0]!=expected[sec][0],'rels_differ':actual[1]!=expected[sec][1],'source_sha256':sha(src.encode())}
 (w/'negative-controls.json').write_text(json.dumps(report,indent=2)+'\n')
 print(region,'compiled behavior + four independent original-ASM mutation controls rejected',flush=True)
if __name__=='__main__': exercise(sys.argv[1],Path(sys.argv[2]).resolve(),Path(sys.argv[3]).resolve())
