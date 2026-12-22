"""Rebuild both Goemon twins for USA and Japan, requiring authenticated private fixtures.
Usage: python replay.py --cc /.../ido-5.3/cc --ld /.../mips-linux-gnu-ld --usa /.../usa-expanded.z64 --jp-parts /.../part1.zip /.../part2.zip
MIPS binutils shared libraries must be on LD_LIBRARY_PATH; requires pyelftools. No network used.
"""
import argparse,re,io,struct,subprocess,tempfile,hashlib,zipfile,json
from pathlib import Path
from elftools.elf.elffile import ELFFile
A=argparse.ArgumentParser(description=__doc__);A.add_argument('--cc',required=True);A.add_argument('--ld',required=True);A.add_argument('--usa',type=Path,required=True);A.add_argument('--jp-parts',type=Path,nargs='+',required=True);A.add_argument('--usa-asm',type=Path,required=True);p=A.parse_args()
root=Path(__file__).resolve().parent;res=json.loads((root/'results.json').read_text());rom=p.usa.read_bytes()
assert hashlib.sha1(rom).hexdigest()=='6ea0ed71032ce08fc2745f412d84936382197494'
jps=[zipfile.ZipFile(v) for v in p.jp_parts]
get=lambda n:next(z.read('build/japan_0/asm/japan_0/'+n) for z in jps if 'build/japan_0/asm/japan_0/'+n in z.namelist())
flags='-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2'.split()
h=lambda b:hashlib.sha256(b).hexdigest()
def link(w,on,v,rv):
 e=ELFFile(io.BytesIO((w/on).read_bytes()));st=e.get_section_by_name('.symtab')
 un={s.name:int(s.name.split('_')[1],16) for s in st.iter_symbols() if s.name and s['st_shndx']=='SHN_UNDEF' and s.name.startswith(('func_','D_'))}
 (w/'map.ld').write_text('OUTPUT_ARCH(mips)\nSECTIONS {.text 0x%08X : SUBALIGN(4) {*(.text)} .rodata 0x%08X : SUBALIGN(4) {*(.rodata)} /DISCARD/ : {*(*)} }\n'%(v,rv)+''.join(f'{n} = 0x{x:X};\n' for n,x in un.items()))
 subprocess.run([p.ld,'-EB','-m','elf32btsmip','--no-relax','-T','map.ld',on,'-o','out.elf'],cwd=w,check=True,capture_output=True)
 return ELFFile(io.BytesIO((w/'out.elf').read_bytes()))
def digest(rows):return h(json.dumps(sorted(rows),sort_keys=True,separators=(',',':')).encode())
def masked(src,rels):
 words=list(struct.unpack('>1758I',src[:7032]))
 for ofs,typ,_ in rels:
  assert ofs%4==0 and typ in (4,5,6)
  words[ofs//4]&=0xfc000000 if typ==4 else 0xffff0000
 return struct.pack('>1758I',*words)
assert len(res)==4
for n,row in res.items():
 sec=row['region'];off=int(row['regionStart'],16);v=int(n.split('_')[1],16);rv=int(row['poolVMA'],16)
 with tempfile.TemporaryDirectory() as tmp:
  w=Path(tmp)
  if sec=='usa':
   gold=rom[off:off+7032];rgold=rom[rv-0x80000000+0xc00:rv-0x80000000+0xc00+256]
  else:
   (w/'ref.o').write_bytes(get(row['referenceObject']));gold=link(w,'ref.o',v,rv).get_section_by_name('.text').data()[:7032]
   rgold=ELFFile(io.BytesIO(get(row['referencePoolObject']))).get_section_by_name('.rodata').data()
  assert h(gold)==row['positive']['referenceSHA256'] and h(rgold)==row['positive']['poolSHA256']
  if sec=='usa':
   goldraw=gold
   asm=(p.usa_asm/('%X.s'%off)).read_text().split('glabel '+n+'\n',1)[1].split('endlabel '+n,1)[0]
   refrels=[]
   for line in asm.splitlines():
    m=re.search(r'/\* (\w+) \w+ \w+ \*/\s*(?:jal\s+(func_\w+)|.*?%(hi|lo)\((D_\w+)\))',line)
    if m:refrels.append((int(m[1],16)-off,4 if m[2] else 5 if m[3]=='hi' else 6,m[2] or m[4]))
  else:
   e=ELFFile(io.BytesIO(get(row['referenceObject'])));ss=e.get_section_by_name('.symtab');goldraw=e.get_section_by_name('.text').data()[:7032]
   refrels=[(q['r_offset'],q['r_info_type'],ss.get_symbol(q['r_info_sym']).name) for q in e.get_section_by_name('.rel.text').iter_relocations()]
  assert len(refrels)==144 and digest(refrels)==row['namedRelocations']['sourceAndOriginalGraphSHA256']
  outcomes=[];raw_outcomes=[]
  for stage in ['positive','repeat','changed']:
   out=w/stage;out.mkdir();src=(root/(n+'.c')).read_text()
   if stage=='changed':
    assert src.count('(arg5 + 2.0f)')==24;src=src.replace('(arg5 + 2.0f)','(arg5 + 4.0f)')
   expect=row['changed' if stage=='changed' else 'positive']
   (out/'candidate.c').write_text(src)
   subprocess.run([p.cc,*flags,'-o','candidate.o','candidate.c'],cwd=out,check=True,capture_output=True)
   obj=ELFFile(io.BytesIO((out/'candidate.o').read_bytes()));st=obj.get_section_by_name('.symtab');assert st.get_symbol_by_name(n)[0]['st_size']==7032
   rel=list(obj.get_section_by_name('.rel.text').iter_relocations());assert len(rel)==144 and sum(q['r_info_type']==4 for q in rel)==48
   raw=obj.get_section_by_name('.text').data(); rows=sorted((z['r_offset'],z['r_info_type'],st.get_symbol(z['r_info_sym']).name) for z in rel)
   normalized=[x for x in rows if x[1]==4];parts=[x for x in rows if x[1]!=4]
   for (hi,ht,hn),(lo,lt,ln) in zip(parts[::2],parts[1::2]):
    assert ht==5 and lt==6 and hn==ln=='.rodata'
    addr=rv+(int.from_bytes(raw[hi+2:hi+4],'big')<<16)+int.from_bytes(raw[lo+2:lo+4],'big',signed=True)
    label='D_%08X_%X'%(addr,addr-0x80000000+0xc00);normalized.extend([(hi,5,label),(lo,6,label)])
   assert h(json.dumps(sorted(normalized),sort_keys=True,separators=(',',':')).encode())==row['namedRelocations']['sourceAndOriginalGraphSHA256']
   assert sorted(refrels)==sorted(normalized)
   mask=masked(raw,rows);maskgold=masked(goldraw,refrels)
   raw_outcomes.append(raw[:7032])
   assert (mask==maskgold)==(stage!='changed')
   result=link(out,'candidate.o',v,rv);lb=result.get_section_by_name('.text').data()[:7032];assert result.get_section_by_name('.rodata').data()==rgold
   a=list(struct.iter_unpack('>I',lb));b=list(struct.iter_unpack('>I',gold));exact=sum(x==y for x,y in zip(a,b));assert exact==(1757 if stage=='changed' else 1758) and (lb==gold)==(stage!='changed')
   calc={'n':len(lb),'exactWords':exact,'opcodeWords':sum(x[0]>>26==y[0]>>26 for x,y in zip(a,b)),'total':len(a),'frame':-struct.unpack('>h',lb[2:4])[0],'ownedReadOnlyExact':result.get_section_by_name('.rodata').data()==rgold,'ownedReadOnlyBytes':len(rgold),'sourceSHA256':h(src.encode()),'linkSHA256':h(lb),'referenceSHA256':h(gold),'poolSHA256':h(rgold),'relocations':len(rel),'calls':sum(q['r_info_type']==4 for q in rel),'exact':lb==gold,'compilerRawSpanSHA256':h(raw[:7032]),'normalizedRawSpanSHA256':h(mask),'referenceNormalizedRawSpanSHA256':h(maskgold)}
   assert calc==expect, (n,stage,calc,expect)
   assert -struct.unpack('>h',lb[2:4])[0]==312;outcomes.append(a)
  assert outcomes[0]==outcomes[1] and sum(x!=y for x,y in zip(outcomes[0],outcomes[2]))==1
  assert raw_outcomes[0]==raw_outcomes[1] and raw_outcomes[0]!=raw_outcomes[2]
  print(f'{sec} {n}: {row["positive"]["exactWords"]}/1758 words, 7032-byte function, 256-byte owned pool exact, changed source rejected; all 144 original named relocations and normalized raw span verified; isolated exact, not a whole-ROM promotion.')
