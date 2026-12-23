"""Japan MAIN pair: strict native replay on the original #429 predecessor.

Supply an authenticated materialized historical parent and a separate pristine
upstream; trials have new writable output roots and do not install results.
Compiler, selected input and receipt identities are frozen from actual trials.
"""
import argparse, errno, hashlib, json, os, io, re, subprocess as sp, sys, shutil
from pathlib import Path
from collections import Counter
sys.path.insert(0, str(Path(__file__).resolve().parents[3]))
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
# Pin the exact historical result and its materialized selected input tree.
# A previously linked image alone is not sufficient evidence.
ROOT=Path(__file__).resolve().parents[3]
if not __debug__:
    raise RuntimeError("Assertions are mandatory for native replay")
parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument("--parent", type=Path, required=True)
parser.add_argument("--upstream", type=Path, required=True)
parser.add_argument("--source", type=Path, required=True)
parser.add_argument("--work", type=Path, required=True)
parser.add_argument("--stage", choices=("first","repeat","shadow","negative1","negative2"), required=True)
parser.add_argument("--binutils", type=Path, required=True)
parser.add_argument("--codec-python", type=Path, required=True)
args=parser.parse_args()
region='japan_0'; PARENT=args.parent.resolve(); U=args.upstream.resolve(); C=args.codec_python.absolute(); B=args.binutils.resolve(); RESEARCH=args.source.resolve(); work=args.work.resolve(); stage=args.stage
assert PARENT != U and all(not work.is_relative_to(p) for p in (PARENT,U,RESEARCH,ROOT))
assert not (work/stage).exists()
os.umask(0o077)
receipt=ROOT/'decomp/results/japan_0_file18_8412_20261220_g2.json'
assert H(receipt)=='b0908002eeb7f8a582d12812b9d42ed07ccb7708e21fa28a64f1a2f328b97645'
h=json.loads(receipt.read_bytes())
assert h['successor']=={'ld_sha256':'2c4838ced571ca366f0f0313f56ef79e63b11226823a8ad9d2aa942fb622275b','objects':8428,'objects_sha256':'8144714114c6b93cfd05c35926927851434d0d16107c1b0403978c768963001f','selectors':8807}
assert h['candidate_elf_sha256']=='3c5dbb2e2fb1e09c3227ef70ad674d609af0ecb9fc43da31cd5e04422268f7d5'
assert sp.check_output(['git','rev-parse','HEAD'],cwd=U,text=True).strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
# A restore-produced parent may contain the reports; a normally installed #429
# instead has the exact registered materialized inputs and linked image.
parent_gate=PARENT/'graph-result.json'
if parent_gate.is_file():
    cert=json.loads(parent_gate.read_bytes())
    assert cert['verified'] and cert['stable_globals_equal'] and cert['allocated_sections_equal'] and cert['expected_graph_equal']
CHECK={'linked_elf_sha256':h['candidate_elf_sha256'],'expanded_sha256':h['expanded_sha256'],'retail_sha256':h['retail_sha256'],'successor':h['successor']}
assert H(PARENT/'build/japan_0/mnsg.z64')==h['expanded_sha256']
if (PARENT/'retail.z64').is_file():assert H(PARENT/'retail.z64')==h['retail_sha256']
EXP=U/'config'/region/'baserom.decompressed.z64';RET=EXP.with_name('baserom.z64')
assert H(EXP)==CHECK['expanded_sha256'] and H(RET)==CHECK['retail_sha256']
assert H(U/'tools/ido-5.3/cc')==P.CC_PIN
# Authenticate all compiler pieces against the pinned upstream tree.
# The private restore permits owner-only executable modes; file-content
# identity and owner executable bits are preserved without forcing 0755.
compiler_dir=U/'tools/ido-5.3'
tree=sp.check_output(['git','ls-tree','-r','HEAD','tools/ido-5.3'],cwd=U,text=True)
tool_files={}
for entry in tree.splitlines():
    meta, rel=entry.split('\t',1)
    mode, kind, blob=meta.split()
    assert kind=='blob' and mode in ('100644','100755')
    path=U/rel
    assert path.resolve()==path and path.is_file()
    assert path.read_bytes()==sp.check_output(['git','cat-file','blob',blob],cwd=U)
    if mode=='100755':assert path.stat().st_mode&0o100
    tool_files[path.name]=path
assert len(tool_files)==24 and set(tool_files)=={p.name for p in compiler_dir.iterdir()}
for t,tool_digest in _BIN.items():assert H(B/('mips-linux-gnu-'+t))==tool_digest
os.environ['PATH']=str(B)+os.pathsep+os.environ.get('PATH','')
assert H(PARENT/'.splat/japan_0/undefined_funcs_auto.ld')=='f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658'
assert H(PARENT/'.splat/japan_0/undefined_syms_auto.ld')=='13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac'
assert H(RESEARCH/'results.json')=='5136a8b6db2eead2c06705c467122798eaadf95717ca3a3c1b84efe467b6afff'
assert inputs(PARENT,region)==CHECK['successor']
bp=Path('build/japan_0');ef=bp/'mnsg.elf';l=Path('.splat/japan_0');ld=l/'mnsg.ld';ep=PARENT/ef;assert H(ep)==CHECK['linked_elf_sha256']
rows={k:v for k,v in json.loads((RESEARCH/'results.json').read_bytes()).items() if v['region']=='jp'}
assert len(rows)==2
before=P.inspect_image(ep); assert before[-1][1]==h['semantic_relocations_after'] and before[-1][2]==h['semantic_relocation_sha256'] and sum(before[1].values())==h['function_identities'] and sum(before[2].values())==h['stable_globals']; sect=int(eh(ep).get_section_by_name('.main')['sh_addr'])
work.mkdir(parents=True,exist_ok=True); readrom=EXP.read_bytes(); w=work/stage; w.mkdir()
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
 if stage=='shadow':
  # Use only independent, genuine original listings for shadow. Local pool labels generate section-relative edges.
  from decomp.research.file19_699b30_20261220 import proof as ref
  refC=ref.probe.Elf32(co.read_bytes()); refsec=[ref.payload(refC,sn) for sn in ('.text','.rodata')]
  origasm=(U/'asm'/region/'nonmatchings'/('main_'+name.split('_')[-1])/(name+'.s')).read_text(); origdata=rofrag
  assert re.search(r'^nonmatching '+name+r', 0x1B78$',origasm,re.M)
  raw_offsets=[int(m[1],16) for m in re.finditer(r'/\* ([0-9A-F]+) [0-9A-F]{8} [0-9A-F]{8} \*/',origasm)]
  assert raw_offsets==list(range(off,off+7032,4))
  localnames=[q for q,_,_ in aliases if not q.endswith('.NON_MATCHING')]
  for idx,sym in enumerate(localnames):
   lbl='.Lmain_pool_'+str(idx); assert len(re.findall(r'%(?:hi|lo)\('+sym+r'\)',origasm))==2
   origasm=re.sub(r'(%(?:hi|lo)\()'+sym+r'(\))',r'\1'+lbl+r'\2',origasm)
   origdata=origdata.replace('nonmatching '+sym+'\n','').replace('dlabel '+sym+'\n',lbl+':\n',1).replace('enddlabel '+sym+'\n','')
  assert 'dlabel' not in origdata and 'nonmatching' not in origdata
  shadow_src=w/(name+'.shadow.s');shadow_src.write_text(ref.HEADER+origasm+'\n'+origdata)
  run(U,[B/'mips-linux-gnu-as',*ref.ASFLAGS,'-o',co,shadow_src])
  _trim_object(co,7032,readrom[off:off+7032]);trim_data(co,'.rodata',256)
  shadow=ref.probe.Elf32(co.read_bytes())
  assert [ref.payload(shadow,sn) for sn in ('.text','.rodata')]==refsec
  ce=eh(co)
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
 q=w/f;q.parent.mkdir(parents=True,exist_ok=True)
 old_input=PARENT/f
 assert old_input.is_file() and old_input.resolve().is_relative_to(PARENT)
 try:os.link(old_input,q)
 except OSError as exc:
  if exc.errno != errno.EXDEV:raise
  shutil.copyfile(old_input,q)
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
assert before[3]-markers==(set() if stage=='shadow' else names) and not markers-before[3]
assert graph==want and count==graphnum,(list((want-graph).items())[:5],list((graph-want).items())[:5])
if not stage.startswith('negative'):assert before[4]==alloc_
iv=inventory.summarize_inventory(before[0],stable,set() if stage=='shadow' else names); assert iv['identified_function_entries']==7376 and iv['newly_matching_c']==(0 if stage=='shadow' else 2) and not iv['extra_positive_alias_entries'] and not iv['size_annotation_differences']
if stage.startswith('negative'):
 n=int(stage[-1])-1; idx=(0x2F3AB,0x30FCB)[n]; assert delta==[idx],delta
 assert before[4].keys()==alloc_.keys() and {name for name in alloc_ if alloc_[name]!=before[4][name]}=={'.main'}
 assert before[4]['.main'][:-1]==alloc_['.main'][:-1]
assert {int(row['regionStart'],16) for row in rows.values()}=={0x2F390,0x30FB0}
assert sorted((name for name in before[3]-markers))==([] if stage=='shadow' else sorted(names))
assert inputs(PARENT,region)==h['successor'] and H(ep)==h['candidate_elf_sha256']
result=dict(promotion=False,status='ORIGINAL_429_PAIRED_CANDIDATE_VERIFICATION',historical_raw_input_matches=True,allocated_section_count=len(alloc_),compiler_flags=P.FLAGS,inventory={k:v for k,v in iv.items() if k!='upstream_unmarked_names'},compiler_finding='EXISTING_QUIRK_REPRODUCED',baseline=CHECK,stage=stage,inputs=inputs(w,region),candidates=g1parts,final_elf_sha256=H(w/ef),expanded=H(xp),retail=None if delta else H(w/'retail.z64'),changed_source_differences=delta,exact_named_relocations=count,new_named_graph=graphsha,prior_named_graph=graphhash,all_nonbranch_named_relocations_verified=True,typed_pool_relocations_reviewed=sum(rem.values()),stable_global_identities=sum(globals_.values()),all_positive_function_identities=sum(fn.values()),absent_markers=sorted(before[3]-markers),allocated_sections_exact=before[4]==alloc_,original_data_aliases_preserved=192)
# The original private native trials are frozen as complete receipt digests.
# Independent replay compares the measured result, including the raw selector
# aggregate and exact typed graph, rather than accepting a partial receipt.
RECEIPTS={
    "first": "fefcabf4523f7aa36692a1539401d209150cc0edcaf5d12f16786ddd5c226016",
    "repeat": "35090c30c5d79c909814d6b24ecc119ec338c75a8646e91a701f22de0813f77c",
    "shadow": "f71ef5e318826ce7652afcea41e8bafc3735130017d3cab1016332b20283e5f3",
    "negative1": "ae73220921e0bb2c1a2cc0c973c2f7a811f62361507744211aa31642e27ae366",
    "negative2": "a2adf6d3822302ea47ab10c60c38157a82b77679f865dbc11d590de1e2e36069",
}
payload=(json.dumps(result,indent=2)+'\n').encode()
assert hashlib.sha256(payload).hexdigest()==RECEIPTS[stage],result
(w/'receipt.json').write_bytes(payload)
log(result)
