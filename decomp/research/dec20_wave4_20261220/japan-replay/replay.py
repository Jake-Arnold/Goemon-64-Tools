#!/usr/bin/env python3
"""Reconstruct prior-Japan candidates into a clean JP82 selected-input staging tree."""
from pathlib import Path as P
from collections import Counter
import argparse,hashlib,json,os,re,shutil,subprocess as sp,sys,zipfile
def sha(b):return hashlib.sha256(b).hexdigest()
def dig(p):
    with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def write(p,x):p.write_text(json.dumps(x,indent=2)+'\n')
D=P(__file__).resolve().parent
ap=argparse.ArgumentParser()
ap.add_argument('--repo',type=P,required=True,help='authenticated decomp package with pinned #421 as an available Git object')
ap.add_argument('--cold',type=P,required=True,help='cold restored JP82 with selected objects and .splat linker scripts')
ap.add_argument('--asm-root',type=P,required=True,help='matching authenticated assembled owner source tree (contains asm/)')
ap.add_argument('--upstream',type=P,required=True,help='JP original ROM and toolchain tree')
ap.add_argument('--elf-zstd',type=P,help='authenticated cold JP82 reference ELF compressed by zstd')
ap.add_argument('--objmap',type=P,help='immutable JP82 selected-object SHA256 map')
ap.add_argument('--jp424-candidate-delta',type=P,help='verified JP 60B7A4 candidate delta; promotes on exact cold predecessor instead of #421')
ap.add_argument('--work',type=P,required=True,help='nonexistent unique writable work path')
ap.add_argument('--groups',default='core',help='comma-separated groups: core, low, absolute, overlay, other-hold')
ap.add_argument('--stage-only',action='store_true')
ap.add_argument('--only',help='optional comma-separated exact function suffixes; carries required retained callers')
a=ap.parse_args()
for key,val in vars(a).items():
    if isinstance(val,P):setattr(a,key,val.resolve())
C='560d5c56f1912c1af51c488476a22322a8283a83';R='japan_0'
prior_pin='524d0e7e13d1ad6ff11c66de9ef487f5bad0c4fa2e73608f9f5660ee87ec2143'
expanded_pin='cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271'
retail_pin='a1d288fa352ef185e0499a63b64dfc937c460da15a10456f180ee71298277413'
def src(p):return sp.check_output(['git','-C',a.repo,'show',C+':'+p])
for file in ('decomp/paired_replay.py','decomp/research/wave194_20261125/prefix_stage.py','decomp/COMPILER_QUIRKS.md','decomp/research/jpdispatch192_20261210/audit_raw.py','decomp/native251_promotion.py'):
    assert (a.repo/file).read_bytes()==src(file),file
sys.path.insert(0,str(a.repo))
from decomp import paired_replay as p
from decomp.probe import Elf32
from decomp.japan_jp55_promotion import BLOCK,word_span
from decomp.research.wave194_20261125 import prefix_stage as ps
from decomp.research.jpdispatch192_20261210.audit_raw import view,digest
from decomp.native251_promotion import restore_undefined_type
from decomp.usa_opening_new2_promotion import stable_globals
ledger=sha(src('decomp/COMPILER_QUIRKS.md'))
from file13_reloc_binding import construct,REVIEWED,DATA,HISTORICAL
w=a.work;w.mkdir()
(w/'tmp').mkdir();(w/'logs').mkdir()
env=dict(os.environ,TMPDIR=str(w/'tmp'),PYTHONDONTWRITEBYTECODE='1')
def run(label,*cmd,cwd=w):
    with (w/'logs'/(label+'.log')).open('wb') as f:
        sp.run(cmd,env=env,cwd=cwd,stdout=f,stderr=sp.STDOUT,check=True,timeout=360)
cc=a.upstream/'tools/ido-5.3/cc';p.file_pin(cc.resolve(),'76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0')
for kind,pin in p._BIN.items():p.file_pin(P(shutil.which('mips-linux-gnu-'+kind)).resolve(),pin)
romsrc=a.upstream/f'config/{R}'
rom=(romsrc/'baserom.decompressed.z64').read_bytes();assert sha(rom)==expanded_pin
assert dig(romsrc/'baserom.z64')==retail_pin
profile='published #424 plus separately cold-verified three Japan functions';staged_prior=None
assert dig(a.jp424_candidate_delta)=='03dd1360ed6438ba48c8775c8a474898e02711b45ba08db38126454c4cdaba27'
with zipfile.ZipFile(a.jp424_candidate_delta) as z:
    pmap=json.loads(z.read('object-map.json')); oldmap=json.loads(z.read('parent-map.json')); staged_prior=json.loads(z.read('linked-proof.json'));rc=json.loads(z.read('receipt.json'))
prior_pin='f857d8a8b341a3783ca1c6916ad981352d8d3f5df07cff9aa8c3bd280d5bdf65'
require=dict(ld_sha256='9082551d16727dfdb1b88c53b24fc60b8eec56565d11e3dd27e616e99bede878',objects=8423,objects_sha256='a4bddd6e7cdd2b6b2ae2f208ca39f6d25b8f2c28ae7196bb4acc2eec5a694222',selectors=8796)
assert rc['successor']==require==p.inputs(a.cold,R)
assert staged_prior['candidate_elf']==prior_pin and staged_prior['previous_elf']=='706b0f7bd0c51186a068e96d5008b7b8b86143f08db5c4fea1b7e58837c115f8'
for rel in ['build/japan_0/src/jp1686/sources/pass507/novel_jp_templates/func_80214670_5CFC00.c.o','build/japan_0/asm/japan_0/data/63F080.bss.s.o']:
    assert pmap[rel]==oldmap[rel]==dig(a.cold/rel)
splat=w/f'.splat/{R}';splat.mkdir(parents=True)
for name in ('mnsg.ld','undefined_syms_auto.ld','undefined_funcs_auto.ld'):
    orig=a.cold/f'.splat/{R}'/name
    assert orig.is_file(); shutil.copyfile(orig,splat/name)
ld=splat/'mnsg.ld'; before=ld.read_text()
selectors=sorted(set(re.findall(rf'build/{R}/[A-Za-z0-9_.+/\-]+\.o(?=\s*\()',before)))
assert len(selectors)==8423 and len(pmap)==8423 and set(selectors)==set(pmap)
target_owners={x['owner'] for x in json.loads((D/'plan.json').read_text())}
for n in selectors:
    if a.stage_only and n not in target_owners: continue
    reference=a.cold/n
    assert reference.is_file()
    dst=w/n;dst.parent.mkdir(parents=True,exist_ok=True);os.link(reference,dst)
all_rows=json.loads((D/'plan.json').read_text())
selected=[x for x in all_rows if x['group'] in a.groups.split(',')]
if a.only:
    ident=[x['name'] for x in selected if 'region' in x and x['name'].split('_')[-1] in a.only.upper().split(',')]
    selected=[x for x in selected if x['name'] in ident or x.get('for_function') in ident]
new={x['name']:x for x in selected if 'region' in x}
retained={x['name']:x for x in selected if 'region' not in x}
assert len(new)==4 and len(retained)==2 and sum(t['original_bytes'] for t in new.values())==1396
assert all(oldmap[x['owner']]==pmap[x['owner']] for x in selected)
ranges=sorted((x['rom_offset'],x['rom_offset']+x['original_bytes']) for x in new.values())
assert all(x[1]<=y[0] for x,y in zip(ranges,ranges[1:]))
if staged_prior:
    for n,s in staged_prior['functions'].items():
        assert n not in {**new,**retained}
        x,y=s['rom_offset'],s['rom_offset']+s['size']
        assert all(e<=x or y<=b for b,e in ranges)
        assert s['object'] in pmap

for x in selected:
    f=D.parent/'japan_0'/x['name']
    assert dig(f/'candidate.c')==x['positive_sha256']
    if 'negative_sha256' in x:assert dig(f/'negative.c')==x['negative_sha256']
    if 'original_source' in x:assert sha(src(x['original_source']))==x['original_source_sha256']
    assert dig(a.cold/x['owner'])==pmap[x['owner']]==x.get('owner_sha256',pmap[x['owner']])
    if x['name'] in new:
        off=x['rom_offset']; span=rom[off:off+x['original_bytes']]
        assert sha(span)==x.get('code_sha256',sha(span)),x['name']
        x['code_sha256']=sha(span);x['source']=str(f/'candidate.c')
def plan(co,r,selected=None,*,candidates=None):
    assert co==w and r==R and selected is None and set(x['name'] for x in candidates)==set(new)
    groups={}; cache={}; prior_section=None
    mapping={x['owner']:x['owner'][len(f'build/{R}/'):-2] for x in candidates}
    for line in before.splitlines():
        m=re.match(r'^\s*\.(\w+)\s+0x[0-9A-Fa-f]+\s*:\s*AT\(',line)
        if m:prior_section=m[1]
        k=re.match(r'^\s*([^()\s]+)\((\.text(?:\.archive61)?)\);\s*$',line)
        if not k or k[1] not in mapping:continue
        rel=mapping[k[1]]; assert rel not in groups
        raw=(a.asm_root/rel).read_text(); matches=list(BLOCK.finditer(raw))
        found={t['name']:t for t in matches}
        group=[x for x in candidates if x['owner']==k[1]]
        for x in group:
            m=found[x['name']]; z=x['original_bytes']; off=x['rom_offset']
            assert int(m['size'],16)==z and word_span(raw[m.start():m.end()])==(off,off+z),x['name']
        cache[rel]=(raw,matches,k[2],prior_section);groups[rel]=group
    assert set(mapping.values())==set(groups)
    return rom,ld,before,cache,groups,[]
ps.plan=plan
doc=ps.stage_with_prefix(w,R,candidates=list(new.values()),namespace='dec19_jp_file13_w4')
assert not doc['blocked'] and set(x['name'] for x in doc['functions'])==set(new),doc['blocked']
def sec(e,s):
    d=e.sections[s]; return e.data[d[4]:d[4]+d[5]]
def unit(q,n):
    e=Elf32(q.read_bytes());f=e.function(n); b=e.code(f)
    rel=[(x.offset-f.value,x.relocation_type,x.symbol.name) for x in e.relocations(f.section) if f.value<=x.offset<f.value+f.size]
    return e,f,b,rel
def find_defs(e):
    return {s.name:s for s in e.symbols if s.name and s.kind==2 and 0<s.section<len(e.sections) and s.size and e.names[s.section].startswith('.text')}
oldf=os.memfd_create('goemon-private-parent-jp82',flags=os.MFD_CLOEXEC)
oldelf=P(f'/proc/{os.getpid()}/fd/{oldf}')
if staged_prior:
    d=a.cold/f'.splat/{R}'
    run('authenticated-parent','mips-linux-gnu-ld','-T',d/'mnsg.ld','-T',d/'undefined_syms_auto.ld',
        '-T',d/'undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o',oldelf,cwd=a.cold)
else:
    with os.fdopen(os.dup(oldf),'wb') as f:
        sp.run(['zstd','-qdc',a.elf_zstd],env=env,check=True,stdout=f)
old_mem=oldelf.read_bytes(); assert sha(old_mem)==prior_pin
oldglobals=stable_globals(oldelf)
oldcheck=Elf32(old_mem)
for x in new.values():assert oldcheck.function(x['name']).value==x['vma'] and oldcheck.function(x['name']).size==x['original_bytes']
del old_mem
frags=[]
for f in doc['fragments']:
    q=w/f'build/{R}/{f["path"]}.o';q.parent.mkdir(parents=True,exist_ok=True)
    z=f['end']-f['start']; source=w/f['path']
    run(q.stem,*p.ASSEMBLER,'-o',q,source,cwd=a.upstream)
    assert f['suffix']=='.text'
    parent_name=f'build/{R}/{f["owner"]}.o'
    prior=Elf32((a.cold/parent_name).read_bytes())
    present=Elf32(q.read_bytes())
    candidates=[x for x in new.values() if x['owner']==parent_name]
    r=candidates[0];fs=prior.function(r['name']);off=f['start']-(r['rom_offset']-fs.value)
    assert 0<=off and f['end']-f['start']==z
    psidx=fs.section
    nsidx=next(i for i,s in enumerate(present.names) if s=='.text')
    assert sec(present,nsidx)[:z]==sec(prior,psidx)[off:off+z]
    expected=[(r.offset-off,r.relocation_type,r.symbol.name) for r in prior.relocations(psidx) if off<=r.offset<off+z]
    actual=[(r.offset,r.relocation_type,r.symbol.name) for r in present.relocations(nsidx)]
    assert Counter(expected)==Counter(actual)
    pdf=find_defs(prior); cdf=find_defs(present)
    assert {(n,s.value-off,s.size) for n,s in pdf.items() if off<=s.value<off+z}=={(n,s.value,s.size) for n,s in cdf.items()}
    p.rp.cross._trim_object(q,z,rom[f['start']:f['end']])
    frags.append(dict(**f,named_reference_count=len(expected),ordered=expected==actual,object_sha256=dig(q)))
working={f['name']: (w/f['staged_path'],w/f'build/{R}/{f["staged_path"]}.o') for f in doc['functions']}
linked_ll=ld.read_text()
for n,x in retained.items():
    par=x['owner']; rel=f'src/dec19_jp_file13_w4/{n}/candidate.c'
    srcfile=w/rel; srcfile.parent.mkdir(parents=True,exist_ok=True)
    for f in (D.parent/'japan_0'/n).iterdir():shutil.copyfile(f,srcfile.parent/f.name)
    obj=f'build/{R}/{rel}.o'
    assert linked_ll.count(par+'(.text);')==1
    linked_ll=linked_ll.replace(par+'(.text);',obj+'(.text);',1)
    assert par+'(' not in linked_ll
    working[n]=(srcfile,w/obj)
ld.write_text(linked_ll)
evidence={}; negatives={}
for n,x in {**new,**retained}.items():
    fn,q=working[n];original=a.cold/x['owner']
    q.parent.mkdir(parents=True,exist_ok=True); assert not q.exists()
    z=x['original_bytes'];off=x['rom_offset']
    eo,fo,raw,refs=unit(original,n); assert fo.size==z
    flags=p.rp.FLAGS
    run(n+'-positive',cc,*flags,'-o',q,fn,cwd=a.upstream)
    def bind(path):
        if n not in REVIEWED: return None
        to=path.with_suffix('.bound.o');r=construct(path,to,n,oldcheck);to.replace(path);return r
    bound=bind(q)
    e,f,actual,new_refs=unit(q,n)
    assert f.size==z and f.value==0 and raw==actual and Counter(new_refs)==Counter(refs),(n,f.size,f.value,Counter(new_refs)-Counter(refs))
    rec=dict(name=n,group=x['group'],owner=x['owner'],region=R,rom_offset=off,vma=x.get('vma'),size=z,
             active_raw_sha256=sha(raw),code_sha256=sha(rom[off:off+z]),
             positive_source=x['positive_sha256'],flags=flags,ledger_sha256=ledger,source=str(fn.relative_to(w)),
             object=str(q.relative_to(w)),named_references=new_refs, ordered=new_refs==refs,
             compiler_quirk_outcome='NO_NEW_COMPILER_FINDING',promoted_c=n in new)
    if bound:rec['scoped_alias_binding']=bound
    p.rp.glitch.check_nontext(q)
    p.rp.cross._trim_object(q,z,rom[off:off+z])
    if 'abs_fix' in x:
        rec['metadata_fix']=restore_undefined_type(q,*x['abs_fix'],oldglobals)
        rec['compiler_quirk_outcome']='EXISTING_QUIRK_REPRODUCED'
    if n in new:
        negative=D.parent/'japan_0'/n/'negative.c'; nq=w/'tmp'/(n+'-negative.o')
        run(n+'-negative',cc,*flags,'-o',nq,negative,cwd=a.upstream)
        bneg=bind(nq);
        if bneg:rec['scoped_negative_binding']=bneg
        ne,nf,bad,bad_refs=unit(nq,n); assert nf.size==z and nf.value==0 and bad!=raw and bad_refs==new_refs
        p.rp.glitch.check_nontext(nq)
        p.rp.cross._trim_object(nq,z,rom[off:off+z])
        if 'abs_fix' in x:rec['negative_metadata_fix']=restore_undefined_type(nq,*x['abs_fix'],oldglobals)
        rec['negative_source']=x['negative_sha256'];negatives[n]=(q,nq)
    else:
        original_source=src(x['original_source'])
        prior_file=fn.parent/'original.c'; prior_file.write_bytes(original_source)
        prior_object=w/'tmp'/(n+'-original.o');run(n+'-original',cc,*flags,'-o',prior_object,prior_file,cwd=a.upstream)
        _,f,before_code,prior_refs=unit(prior_object,n);assert f.size==z and before_code==raw and prior_refs==refs and new_refs==refs
        rec['original_caller_matches']=True;rec['original_source']=x['original_source']
    rec['object_sha256']=dig(q); evidence[n]=rec
    print('Native unit verified',n,z,len(refs),new_refs==refs,flush=True)
stage=dict(region=R,base=C,baseline=profile,baseline_elf=prior_pin,groups=a.groups,selectors_sha256=dig(ld),fragment_checks=frags,functions=evidence)
write(w/'stage.json',stage)
if a.stage_only:
    print('STAGE ONLY: no whole-ROM or publication claim',flush=True);sys.exit(0)
# Private transient outputs only; fail rather than compete for shared run-root storage.
import tempfile
with_root=tempfile.TemporaryDirectory(prefix='goemon-jp-w4-bound-',dir='/dev/shm')
ep=P(with_root.name)
assert shutil.disk_usage(ep).free>=160*1024**2
candidate=ep/'candidate.elf';expanded=ep/'candidate.raw';retail=ep/'candidate.z64'
def build(label):
    run(label+'-link','mips-linux-gnu-ld','-T',ld,'-T',splat/'undefined_syms_auto.ld',
        '-T',splat/'undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o',candidate)
    run(label+'-raw','mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',candidate,expanded)
    return expanded.read_bytes()
try:
    postrom=build('positive');assert postrom==rom,p.first_diff(postrom,rom)
    newsha=dig(candidate)
    with oldelf.open('rb') as f: old=view(f,prior_pin)
    with candidate.open('rb') as f:post=view(f,newsha)
    lost=old[2]-post[2]; added=post[2]-old[2]; rlost=old[3]-post[3]; radded=post[3]-old[3]
    diag=dict(layout=old[:2]==post[:2],removed=list(lost.elements())[:50],added=list(added.elements())[:50],
              removed_relocations=list(rlost.elements())[:50],added_relocations=list(radded.elements())[:50])
    write(w/'graph.json',diag)
    assert diag['layout'] and not added and Counter(g[0] for g in lost.elements())==Counter(n+'.NON_MATCHING' for n in new),diag
    assert not (rlost or radded),diag
    si=p.rp.inventory.summarize_inventory(p.symbols(oldelf),p.symbols(candidate),set(new))
    assert si['newly_matching_c']==len(new) and not si['size_annotation_differences'] and not si['extra_positive_alias_entries'],si
    sem=p.rp.glitch.all_semantic_relocations(candidate)
    assert sem==p.rp.glitch.all_semantic_relocations(oldelf)
    write(w/'inventory.json',si)
    candidate.unlink()
    run('retail',sys.executable,a.upstream/'tools/rommy.py','compress','--input',expanded,'--output',retail,
        '--manifest',romsrc/'rommy.yaml','--pad','--verify')
    assert retail.read_bytes()==(romsrc/'baserom.z64').read_bytes()
    retail.unlink();expanded.unlink()
    for n,(q,nq) in negatives.items():
        prior=q.read_bytes();off=new[n]['rom_offset'];end=off+new[n]['original_bytes']
        try:
            q.write_bytes(nq.read_bytes());alt=build(n+'-negative-full')
            assert alt[:off]==rom[:off] and alt[end:]==rom[end:] and alt!=rom,(n,p.first_diff(alt,rom))
            evidence[n]['negative_first_change']=p.first_diff(alt,rom)-off
            expected=new[n].get('expected_negative')
            assert expected is None or expected==evidence[n]['negative_first_change']
        finally:q.write_bytes(prior)
        candidate.unlink();expanded.unlink()
    proof=dict(**stage,previous_elf=prior_pin,candidate_elf=newsha,expanded_sha256=expanded_pin,retail_sha256=retail_pin,typed_relocs=old[3].total(),typed_sha256=digest(old[3]),semantic_named_relocs=sem[1],semantic_named_sha256=sem[2],new_count=len(new),new_bytes=sum(x['original_bytes'] for x in new.values()),retained_callers=len(retained))
    write(w/'verified.json',proof)
    proof['successor']=p.inputs(w,R)
    write(w/'result.json',proof)
    print('PASS Japan full regional verification',len(new),newsha,retail_pin,flush=True)
finally:
    for file in (candidate,expanded,retail):file.unlink(missing_ok=True)
