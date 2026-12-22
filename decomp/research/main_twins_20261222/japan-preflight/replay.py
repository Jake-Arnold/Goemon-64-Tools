"""JP collision twin preflight explicitly anchored at genuine #427, NOT a #429 promotion."""
import hashlib, json, os, io, struct, re, subprocess as sp, sys, shutil
from pathlib import Path
from collections import Counter
from elftools.elf.elffile import ELFFile
from decomp.research.ending16792_20261219 import proof as P
from decomp import inventory
from decomp.paired_replay import inputs, _BIN
from decomp.overlay_crossregion47 import _trim_object
from decomp.research.cutscene17k_20261204.derive import trim_data

def H(p): return hashlib.file_digest(Path(p).open('rb'),'sha256').hexdigest()
def eh(p):return ELFFile(io.BytesIO(p.read_bytes()))
def run(w,c):return sp.run(list(map(str,c)),cwd=w,check=True,stdout=sp.PIPE,stderr=sp.PIPE)
def log(*x):print(*x,flush=True)
def bind(z,n,s):
 assert z.count(n)==1,(n,z.count(n))
 return z.replace(n,s)
def compact(x):return hashlib.sha256(json.dumps(x,sort_keys=True,separators=(',',':')).encode()).hexdigest()
W=Path(os.environ['JP_STAGE']).resolve(); region='japan_0'; U=W/'pristine';C=U/'.venv/bin/python';B=W/'tc/root/usr/bin';PARENT=(W/'p427').resolve();RESEARCH=W/'candidate-src'
CHECK=json.loads((P.HERE/region/'scope.json').read_bytes())['parent'];EXP=U/'config'/region/'baserom.decompressed.z64';RET=EXP.with_name('baserom.z64')
assert H(EXP)==CHECK['expanded_sha256'] and H(RET)==CHECK['retail_sha256']
assert H(U/'tools/ido-5.3/cc')==P.CC_PIN
for t,h in _BIN.items():assert H(B/('mips-linux-gnu-'+t))==h
assert H(RESEARCH/'results.json')=='5136a8b6db2eead2c06705c467122798eaadf95717ca3a3c1b84efe467b6afff'
assert inputs(PARENT,region)==CHECK['successor']
bp=Path('build/japan_0');ef=bp/'mnsg.elf';l=Path('.splat/japan_0');ld=l/'mnsg.ld';ep=PARENT/ef;assert H(ep)==CHECK['linked_elf_sha256']
rows={k:v for k,v in json.loads((RESEARCH/'results.json').read_bytes()).items() if v['region']=='jp'}
assert len(rows)==2
before=P.inspect_image(ep); sect=int(eh(ep).get_section_by_name('.main')['sh_addr'])
pf=(W/'run').resolve()/'twins-427-preflight';pf.mkdir(exist_ok=True); readrom=EXP.read_bytes(); stage=os.environ['STAGE']; w=pf/stage; w.mkdir()
newroots={}; graphold,graphnum,graphhash=before[-1]; rem,add=Counter(),Counter(); names=set(rows); g1parts={}
log('PARENT',CHECK['linked_elf_sha256'],graphnum,graphhash)
lds=(PARENT/ld).read_text()
for i,(name,row) in enumerate(rows.items()):
 isneg=(stage==('negative'+str(i+1)));off=int(row['regionStart'],16);v=int(name.split('_')[1],16);pool=int(row['poolVMA'],16);oldT=str(bp/'asm/japan_0'/row['referenceObject']);oldR=str(bp/'asm/japan_0'/row['referencePoolObject'])
 t=eh(PARENT/oldT); data=eh(PARENT/oldR);st=t.get_section_by_name('.symtab'); aliases=[(x.name,x['st_value'],x['st_size']) for x in data.get_section_by_name('.symtab').iter_symbols() if x['st_info']['bind']=='STB_GLOBAL']
 assert t.get_section_by_name('.text')['sh_size']==7032 and data.get_section_by_name('.rodata')['sh_size']==256
 assert len(aliases)==96 and len([x for x in aliases if not x[0].endswith('.NON_MATCHING')])==48
 rofrag=(U/'asm/japan_0'/row['referencePoolObject'].removesuffix('.o')).read_text()
 for k,ofs,size in aliases:
  k0=k.split('.')[0];assert int(k0.split('_')[1],16)==pool+ofs and f'dlabel {k0}\n' in rofrag
  assert size==(1 if '.' in k else 4 if '.float' in rofrag.split(f'dlabel {k0}\n',1)[1].split(f'enddlabel {k0}',1)[0] else 8)
 texts=list(t.get_section_by_name('.rel.text').iter_relocations());assert len(texts)==144
 for z in texts:
  loc=v+z['r_offset'];sym=st.get_symbol(z['r_info_sym']).name;ty=z['r_info_type']; assert ty in (4,5,6)
  if ty!=4:
   tag='R_MIPS_'+('HI16' if ty==5 else 'LO16');rem[('.rel.main',loc,tag,int(sym.split('_')[1],16),sym)]+=1;add[('.rel.main',loc,tag,sect,'.main')]+=1
 # All data symbols are independently attested by the pristine .s and original authenticated pool object.
 # Emit zero-byte symbol annotations only, never assembler-supplied game code or original pool bytes.
 aliasfile=f'{name}.aliases.s';s='.section .rodata,"a",@progbits\n'+''.join(f'.globl {n}\n.type {n},@object\n.set {n},.+{off0}\n.size {n},{sz}\n' for n,off0,sz in aliases)
 (w/aliasfile).write_text(s)
 ak=str(bp/'asm/japan_0'/(name+'.poolnames.s.o')); (w/ak).parent.mkdir(parents=True,exist_ok=True)
 run(w,[B/'mips-linux-gnu-as','-EB','-march=vr4300','-mabi=32','-o',ak,aliasfile]);ae=eh(w/ak);assert ae.get_section_by_name('.rodata')['sh_size']==0
 assert sorted(aliases)==sorted((x.name,x['st_value'],x['st_size']) for x in ae.get_section_by_name('.symtab').iter_symbols() if x['st_info']['bind']=='STB_GLOBAL')
 nrel=Path('src/main-twins')/(name+'.c');s=(RESEARCH/(name+'.c')).read_text();assert hashlib.sha256(s.encode()).hexdigest()==row['positive']['sourceSHA256']
 if isneg:assert s.count('(arg5 + 2.0f)')==24;s=s.replace('(arg5 + 2.0f)','(arg5 + 4.0f)')
 (w/nrel).parent.mkdir(parents=True,exist_ok=True);(w/nrel).write_text(s)
 ck=str(bp/str(nrel))+'.o'; (w/ck).parent.mkdir(parents=True,exist_ok=True);run(w,[U/'tools/ido-5.3/cc',*P.FLAGS,'-o',ck,nrel]);co=w/ck;_trim_object(co,7032,readrom[off:off+7032]);trim_data(co,'.rodata',256)
 ce=eh(co);cst=ce.get_section_by_name('.symtab');cg=ce.get_section_by_name('.text').data()
 assert ce.get_section_by_name('.rodata').data()==data.get_section_by_name('.rodata').data()
 assert hashlib.sha256(cg).hexdigest()==row['changed' if isneg else 'positive']['compilerRawSpanSHA256']
 assert [x['st_size'] for x in cst.get_symbol_by_name(name)]==[7032]
 newroots[ak]=w/ak;newroots[ck]=co
 lds=bind(lds,oldT+'(.text);',ck+'(.text);')
 for optional in ('.data','.bss'):
  if oldT+'('+optional+');' in lds:
   assert t.get_section_by_name(optional)['sh_size']==ae.get_section_by_name(optional)['sh_size']==0 and ae.get_section_by_name(optional)['sh_addralign']==t.get_section_by_name(optional)['sh_addralign']
   lds=bind(lds,oldT+'('+optional+');',ak+'('+optional+');')
 lds=bind(lds,oldR+'(.rodata);',ak+'(.rodata);\n        '+ck+'(.rodata);')
 g1parts[name]=dict(raw=H(co),compiler_pool=hashlib.sha256(ce.get_section_by_name('.rodata').data()).hexdigest(),annotation_bytes=0,aliases=len(aliases))
assert sum(rem.values())==sum(add.values())==192;assert not(rem-graphold) and not (graphold&add)
want=graphold-rem+add
(w/l).mkdir(parents=True);(w/ld).write_text(lds);files=set(re.findall(r'(?<![\w./+*-])build/japan_0/[A-Za-z0-9_./+-]+\.o(?=\s*\()',lds))
assert set(newroots)<=files
for f in files-newroots.keys():
 q=w/f;q.parent.mkdir(parents=True,exist_ok=True);os.link(PARENT/f,q)
for n in ('undefined_syms_auto.ld','undefined_funcs_auto.ld'):shutil.copyfile(PARENT/l/n,w/l/n)
run(w,[B/'mips-linux-gnu-ld','-T',ld,'-T',l/'undefined_syms_auto.ld','-T',l/'undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o',ef])
run(w,[B/'mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',ef,'expanded.z64'])
xp=w/'expanded.z64';out=xp.read_bytes();assert len(out)==len(readrom)
delta=[i for i,(a,b) in enumerate(zip(readrom,out)) if a!=b]
if stage.startswith('negative'):
 idx=int(stage[-1])-1;row=list(rows.values())[idx];off=int(row['regionStart'],16)
 assert len(delta) in (1,2,3,4) and len(set((x-off)//4 for x in delta))==1 and off<=min(delta)<=max(delta)<off+7032
else:
 assert not delta,delta[:15]
 run(w,[C,U/'tools/rommy.py','compress','--input',xp,'--output','retail.z64','--manifest',U/'config/japan_0/rommy.yaml','--pad','--verify']);assert H(w/'retail.z64')==CHECK['retail_sha256']
after=P.inspect_image(w/ef);stable,fn,globals_,markers,alloc_,(graph,count,graphsha)=after
assert fn==before[1] and globals_==before[2],(list((before[2]-globals_).items())[:4],list((globals_-before[2]).items())[:4])
assert before[3]-markers==names and not markers-before[3]
assert graph==want and count==graphnum,(list((want-graph).items())[:5],list((graph-want).items())[:5])
if not stage.startswith('negative'):assert before[4]==alloc_
iv=inventory.summarize_inventory(before[0],stable,names); assert iv['identified_function_entries']==7376 and iv['newly_matching_c']==2 and not iv['extra_positive_alias_entries'] and not iv['size_annotation_differences']
result=dict(accepted=False,status='PREVIOUS_427_PARENT_NONCANONICAL_PREFLIGHT_ONLY',baseline=CHECK,stage=stage,inputs=inputs(w,region),candidates=g1parts,final_elf_sha256=H(w/ef),expanded=H(xp),retail=None if delta else H(w/'retail.z64'),changed_source_differences=delta,exact_named_relocations=count,new_named_graph=graphsha,prior_named_graph=graphhash,all_nonbranch_named_relocations_verified=True,typed_pool_relocations_reviewed=sum(rem.values()),stable_global_identities=sum(globals_.values()),all_positive_function_identities=sum(fn.values()),absent_markers=sorted(names),allocated_sections_exact=before[4]==alloc_,original_data_aliases_preserved=192)
(w/'receipt.json').write_text(json.dumps(result,indent=2)+'\n');log(result)
