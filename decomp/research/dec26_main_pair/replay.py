"""Check isolated IDO 5.3 function extents, code and original named relocation slots; no whole-ROM G2."""
from pathlib import Path
import hashlib, json, re, subprocess, sys, tempfile
from elftools.elf.elffile import ELFFile
FLAGS=['-c','-G','0','-non_shared','-Xfullwarn','-Xcpluscomm','-Iinclude','-Ilibultra/include','-Ilibultra/include/PR','-Isrc','-I.','-Wab,-r4300_mul','-woff','649,838,712','-D_LANGUAGE_C','-D_FINALROM','-DF3DEX_GBI','-D__sgi','-DNDEBUG','-O2','-mips2']
TARGETS={
'func_800206D4_212D4':(0x212d4,'0bc7108f87fc2a74c19abc9c0fc77fc8b3ee21d525aa8b3b1c58e49de07b7214','1','2'),
'func_800206FC_212FC':(0x212fc,'4faa9dc5e4df32728420cf8b84c3333e691786136259b24959c95c2dab0bcdd8', '128','64')}
EXPECTED=[(0,5,'D_8015C5C8_15D1C8'),(4,6,'D_8015C5C8_15D1C8'),(8,5,'D_3AE24'),(12,5,'D_3AE24'),(20,6,'D_3AE24'),(36,6,'D_3AE24')]
SYMBOLS={'D_8015C5C8_15D1C8':0x8015c5c8,'D_3AE24':0x3ae24}
def sha(b):return hashlib.sha256(b).hexdigest()
def verify(cc,src,name,orig):
 with tempfile.TemporaryDirectory() as td:
  p=Path(td); (p/'probe.c').write_text(src)
  subprocess.run([cc,*FLAGS,'-o','probe.o','probe.c'],cwd=p,check=True)
  with (p/'probe.o').open('rb') as f:
   elf=ELFFile(f);sym=elf.get_section_by_name('.symtab')
   st=sym.get_symbol_by_name(name)[0]
   assert st['st_info']['type']=='STT_FUNC' and st['st_size']==40
   begin=st['st_value']; code=bytearray(elf.get_section_by_name('.text').data()[begin:begin+40])
   rels=[]; raw=bytes(code)
   for rel in elf.get_section_by_name('.rel.text').iter_relocations():
    pos=rel['r_offset']-begin;typ=rel['r_info_type'];s=sym.get_symbol(rel['r_info_sym']).name
    w=int.from_bytes(code[pos:pos+4],'big');assert w&0xffff==0
    addr=SYMBOLS[s]
    if typ==5:val=((addr+0x8000)>>16)&0xffff
    elif typ==6:val=addr&0xffff
    else:raise AssertionError('unexpected relocation')
    code[pos:pos+4]=(w|val).to_bytes(4,'big');rels.append((pos,typ,s))
   assert sorted(rels)==EXPECTED
   diffs=[i for i in range(0,40,4) if code[i:i+4]!=orig[i:i+4]]
   return {'source_sha256':sha(src.encode()),'function_extent':40,'raw_code_sha256':sha(raw),'linked_code_sha256':sha(code),'named_text_relocs':sorted(rels),'differing_word_offsets':diffs}
def main():
 cc,rom,asm=(str(Path(x).resolve()) for x in sys.argv[1:])
 assert sha(Path(cc).read_bytes())=='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
 b=Path(rom).read_bytes(); assert hashlib.sha1(b).hexdigest()=='6ea0ed71032ce08fc2745f412d84936382197494'
 asm=Path(asm).read_text()
 reports=[]
 for name,(off,h,a,z) in TARGETS.items():
  orig=b[off:off+40];assert sha(orig)==h
  body=asm.split('glabel '+name+'\n',1)[1].split('endlabel '+name,1)[0]
  refs=[];data=bytearray()
  for m in re.finditer(r'/\* ([0-9A-F]+) ([0-9A-F]+) ([0-9A-F]+) \*/(.*?)$',body,re.M):
   addr,vma,w,line=m.groups(); data.extend(bytes.fromhex(w))
   assert int(addr,16)==off+len(data)-4;assert int(vma,16)==off+len(data)-4+0x80000000-0xc00
   rr=re.search(r'%(hi|lo)\((\w+)\)',line)
   if rr:refs.append((len(data)-4,5 if rr[1]=='hi' else 6,rr[2]))
  assert bytes(data)==orig and sorted(refs)==EXPECTED
  s=(Path(__file__).parent/(name+'.c')).read_text()
  pos=verify(cc,s,name,orig);repeat=verify(cc,s,name,orig)
  assert pos==repeat and not pos['differing_word_offsets']
  neg=s.replace('| '+a+';', '| '+z+';');assert neg!=s
  bad=verify(cc,neg,name,orig);assert bad['differing_word_offsets']==[28]
  reports.append({'name':name,'usa_rom_offset':hex(off),'original_sha256':h,'original_assembly_words_and_named_relocations_verified':True,'positive':pos,'independent_repeat_equal':True,'negative':bad,'classification':'EXISTING_QUIRK_REPRODUCED','gate':'ISOLATED_EXACT; NOT G2'})
 print(json.dumps(reports,indent=2))
if __name__=='__main__': main()
