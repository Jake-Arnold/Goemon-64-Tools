"""Replay both native Japan sqrt.s candidates from #416 and compare the published receipts.

All private inputs stay external; WORK must be a fresh, disposable, private directory.
"""
import argparse
import copy
import hashlib
import json
import os
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor

if not __debug__:
    raise RuntimeError('Assertions required')

H=Path(__file__).resolve().parent
S=H.parents[2]
G=S/'decomp/research/jp725d68_20261216'
sys.path[:0]=[str(S),str(G),str(H)]
sys.dont_write_bytecode=True
import successor_backup as backup
from approved_trial import repack,objcpy
from approved_parent import run,save,put
from propose_jp413_recovery import DIGESTS,digest,need,selection,verified
from decomp.paired_replay import inputs
from decomp.probe import Elf32
from decomp import glitch_g2_promotion as glitch, inventory, run_promotion as rp
from decomp import overlay_crossregion47 as cross, usa_opening_new2_promotion as opening
from decomp.research.jpdispatch192_20261210.audit_raw import view,digest as rel_digest
from decomp import paired_replay as pair
import scoped_native as handoff
from decomp.research.jpwhole18_20261212.compiler_replay import toolset

pin='e475b436af31362921eefeca9f6017a41c482bca5c9b547b24bd9454a45a803f'
sha=lambda b:hashlib.sha256(b).hexdigest()
jp='japan_0'; tag='jp_sqrtf_20261216'; bd=Path('build')/jp
ldpath=Path('.splat/japan_0/mnsg.ld')
jp0='18c9f374aa4966f4f3a04fae92f322ed08665715831133e05a72aba7262086a4'
us0='2ea6f102b573c9e7b67ec46a95a6328ed5be2ba4339b8f3705fc69c5df187528'
live='53f3ee61844847ca4efb8313fa769ea616f95f88'

keys=['5E029C','5E64A4']
def mkdir(p):
    p.mkdir(mode=0o700)
    return p

def prove():
    verified(H/'scoped_native.py','b088225b5a2e187557c1542c84f2aab820308c3e3c496da0cc4e1119591d4c6b')
    verified(H/'japan_0-candidates.json','79803b66f5706d8275877d7f6e2180f5479a9e56ae855cd538bed94952b26707')
    verified(H/'full.json','75589b2bc8cd159972bd0544024b2e29c7c3eec8f231650ff8db7e315b12695d')
    verified(H/'paired.json','185df9338a8f7511679c7c684a14581edd40bebef5dbb0668fbb538d3de32e55')
    verified(S/'decomp/results/japan_0_jp_sqrtf_20261216_g2_20261216.json','ead357a98fae303f500c61c83ab39bf1f055230313baff94bf09e4a1b3d38f30')
    verified(S/'decomp/results/japan_0_jp_sqrtf_20261216_inventory_20261216.json','de0162f4d90c9e59b4896192c12e6ca2aafb04215cf2a995d9b4acb263349823')
    verified(S/'decomp/regions/japan_0.json','8fcc92af6df3b6ff80fa995b9d5258e5d4f4aa16995344d1df3e9637445be0d0')
    verified(S/'decomp/batches/registry.json','f65f401e08fcb4ef211d06bad09ee089e88c43796e72223d22cf8729a7583c9e')
    assert len(toolset(cc.parent))==24
    verified(S/'decomp/COMPILER_QUIRKS.md','c3a23ab982712fbf773b7e27db7f1eac7798c12347967668959e714e4b232ce0')
    verified(S/'decomp/results/combined.json','ee1cedb4dd2af9d5185a8f6db21e1e3982db5305eea7d3bad7a5858d136a6455')
    verified(cc,'76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0')
    exp=verified(a.expanded,DIGESTS['expanded'])
    ret=verified(a.retail,DIGESTS['retail'])
    verified(stock/bd/'mnsg.elf','8c2e1aacddba42641fe91dd36adf080383ce1f96287b6e768c4cf687c12c8c00')
    verified(stock/bd/'mnsg.z64',DIGESTS['expanded'])
    m=json.loads((G/'successor-backup-receipt.json').read_bytes())
    assert m['archive_sha256']==pin and m['restores'][0]['elf_sha256']==jp0
    verified(archive,pin)
    return exp.read_bytes(),ret.read_bytes(),m['restores'][0]['successor']


def selected(ids):
    rows=json.loads((H/'japan_0-candidates.json').read_bytes())
    assert [r['key'] for r in rows]==['japan_0:'+k for k in ids]
    assert all(r['unreferenced_undefined_review']==['sqrtf'] for r in rows)
    assert ids==keys and sum(r['original_bytes'] for r in rows)==852
    return rows

def full(e,f):
    return sorted([r.offset-f.value,r.relocation_type,r.symbol.name] for r in e.relocations(f.section) if f.value<=r.offset<f.value+f.size)
def refs(e,n):
    return [[e.names[i],r.offset,r.relocation_type,[s.name for s in e.symbols if s.kind==2 and s.section==i and s.value<=r.offset<s.value+s.size]] for i in sorted({sec[7] for sec in e.sections if sec[1] in (4,9)}) for r in e.relocations(i) if r.symbol.name==n]
def owner_obj(md,co,n):
    # strictly rediscover the active selector; don't trust stale Git snapshots.
    candidates=[]
    for k,h in md['selected_objects_sha256'].items():
        if not k.startswith('build/japan_0/asm/'): continue
        b=(co/k).read_bytes()
        if n.encode()+b'\x00' not in b:continue
        e=Elf32(b)
        if any(s.name==n and s.kind==2 and s.size and s.section for s in e.symbols):
            assert sha(b)==h
            candidates.append((k,e))
    assert len(candidates)==1,(n,len(candidates))
    return candidates[0]
def readiness(co,rows,expanded):
    md=json.loads((co/'manifest.json').read_bytes())
    p=Elf32(verified(co/'standalone.elf',jp0).read_bytes())
    u=Elf32(verified(usa/'build/usa/mnsg.elf',us0).read_bytes())
    sel=selection((co/ldpath).read_text())
    usel=(usa/'.splat/usa/mnsg.ld').read_text()
    result={}
    for r in rows:
        n,un=r['name'],r['counterpart']
        own,ob=owner_obj(md,co,n)
        f=p.function(n);uf=u.function(un);of=ob.function(n)
        assert f.value==r['vma'] and uf.value==r['counterpart_vma'] and f.size==uf.size==of.size==r['original_bytes']
        assert p.globals()[n+'.NON_MATCHING']==f.value and un+'.NON_MATCHING' not in u.globals()
        assert sel[own]==1 and (co/ldpath).read_text().count(own+'(.text);')==1
        assert sha(p.code(f))==r['linked_sha256'] and expanded[r['rom_offset']:r['rom_offset']+f.size]==p.code(f)
        assert full(p,f)==full(ob,of)==r['named_text_relocs'] and sha(ob.code(of))==r['raw_sha256']
        assert sha(u.code(uf))==r['donor_linked_sha256'] and full(u,uf)==r['donor_relocs']
        dt=S/r['donor_receipt'];ur=next(x for x in json.loads(dt.read_bytes()) if x['name']==un)
        assert ur['raw_sha256']==r['raw_sha256'] and ur['named_text_relocs']==r['donor_relocs']
        src=verified(dt.parent/ur['source'],r['donor_source_sha256'])
        verified(dt.parent/ur['negative_source'],r['donor_negative_sha256'])
        assert r['donor_status']=='published' and usel.count(r['donor_owner']+'(.text);')==1
        uso=Elf32(verified(usa/r['donor_owner'],r['donor_owner_sha256']).read_bytes())
        assert uso.code(uso.function(un))==ob.code(of) and full(uso,uso.function(un))==r['donor_relocs']
        trans=r['bijective_names']
        assert trans[un]==n and len(set(trans.values()))==len(trans)
        assert [[off,kind,trans[t]] for off,kind,t in full(u,uf)]==full(p,f)
        ver=verified(H/r['source'],r['source_sha256']); verified(H/r['negative_source'],r['negative_sha256'])
        verified(stock/'asm/japan_0'/r['owner'],r['stock_asm_sha256'])
        verified(stock/bd/'asm/japan_0'/(r['owner']+'.o'),r['stock_tu_sha256'])
        donor=src.read_text()
        for old,new in trans.items():donor=donor.replace(old,new)
        named=[(s.name,s.value,s.size) for s in ob.symbols if s.kind==2 and s.size and s.section]
        result[n]=dict(key=r['key'],vma=f.value,rom_offset=r['rom_offset'],size=f.size,raw_code_sha256=r['raw_sha256'],linked_code_sha256=r['linked_sha256'],owner=own,owner_sha256=sha(ob.data),owner_offset=of.value,owner_text_size=len(ob.payload(ob.names.index('.text'))),owner_symbols=named,old_owner=r['active_owner'],selector_rebased=own!=r['active_owner'],references=refs(p,n),donor=un,donor_owner=r['donor_owner'],donor_owner_sha256=r['donor_owner_sha256'],donor_receipt=r['donor_receipt'],donor_receipt_sha256=digest(dt),donor_source=ur['source'],donor_source_sha256=digest(src),donor_marker_absent=True,donor_source_equal_after_regional_map=donor==ver.read_text(),donor_linked_sha256=r['donor_linked_sha256'],donor_relocs=full(u,uf),regional_map=trans,named_text_relocs=full(p,f),abi_notes=r['abi_notes'])
    return result

def fragment(co,work,row,own,bounds,expanded,label,retain):
    srcfile=stock/'asm/japan_0'/row['owner']
    original=verified(srcfile,row['stock_asm_sha256']).read_text(); blocks=list(rp.jp55.BLOCK.finditer(original))
    table={m['name']:m for m in blocks}; assert len(table)==len(blocks)
    lo=int(bounds[0][0].split('_')[-1],16);hi=int(bounds[-1][0].split('_')[-1],16)+bounds[-1][2]
    body=original[table[bounds[0][0]].start():table[bounds[-1][0]].end()]
    assert rp.jp55.word_span(body)==(lo,hi)
    assert [m['name'] for m in rp.jp55.BLOCK.finditer(body)]==[x[0] for x in bounds]
    header=original[:blocks[0].start()]; assert '.include' in header
    src=(header+body+'\n\n').encode()
    d=(co/'asm/japan_0'/(tag+'_'+label+'.s')) if retain else (work/(label+'.s'))
    p=(co/bd/d.relative_to(co)).with_suffix('.s.o') if retain else (work/(label+'.s.o'))
    put(d,src)
    run([*pair.ASSEMBLER[:5],'-I'+str(stock/'include'),'-I'+str(stock),'-o',p,d],work,work/(label+'.as.log'))
    if not retain and digest(p)==digest(co/own):trim=None
    else:trim=cross._trim_object(p,hi-lo,expanded[lo:hi])
    if not retain:assert p.read_bytes()==(co/own).read_bytes(),(label,digest(p),digest(co/own))
    before=Elf32((co/own).read_bytes());after=Elf32(p.read_bytes())
    for n,off,size in bounds:
        f=before.function(n);g=after.function(n);rel=int(n.split('_')[-1],16)-lo
        assert g.value==rel and f.size==g.size==size and after.code(g)==before.code(f) and after.globals()[n+'.NON_MATCHING']==rel
        assert handoff.seq(after,rel,rel+size)==handoff.seq(before,off,off+size)
    return dict(symbols=[b[0] for b in bounds],rom_start=lo,rom_end=hi,source_sha256=digest(d),object_sha256=digest(p),
                old_selector=own,new_selector=str(p.relative_to(co)) if retain else None,trim=trim)

def compile_row(co,trial,scope,r,expanded):
    n=r['name']; pos=r['rom_offset']; size=r['original_bytes']; ref=scope/n/'original.o'
    asm=Elf32(ref.read_bytes()); f=asm.function(n)
    assert f.size==size and f.value==0 and sha(asm.code(f))==r['raw_sha256']
    report={}; src=Path('src')/tag/(n+'.c'); obj=Path(str(bd/src)+'.o')
    for neg in (False,True):
        orig=verified(H/r['negative_source' if neg else 'source'],r['negative_sha256' if neg else 'source_sha256']).read_bytes()
        put((co/'negative' if neg else co)/src,orig)
    for isbad in (False,True):
        base=co/'negative' if isbad else co; out=base/obj; name='negative' if isbad else 'candidate'
        out.parent.mkdir(mode=0o700,parents=True,exist_ok=True)
        run([cc,*r['flags'],'-o',obj,src],base,trial/(n+'.'+name+'.log'))
        glitch.check_nontext(out)
        assert rp.exact(out,ref,r)==(not isbad)
        rawsha=digest(out)
        for stage in (0,1):
            if stage:
                trim=cross._trim_object(out,size,expanded[pos:pos+size]);glitch.check_nontext(out)
            ob=Elf32(out.read_bytes()); sym=ob.function(n)
            assert not ob.layout_reason(n) and sym.size==size and sym.value==0
            assert sha(ob.code(sym))==r['negative_raw_sha256' if isbad else 'raw_sha256']
            assert handoff.seq(ob)==r['ordered_generated_wire'] and handoff.rel(ob)==r['named_text_relocs']
            assert ob.undefined()=={'sqrtf'}|{x[2] for x in r['named_text_relocs']},ob.undefined()
            assert sum(s.name=='sqrtf' for s in ob.symbols)==1
            assert not any(x.symbol.name=='sqrtf' for i in range(len(ob.sections)) for x in ob.relocations(i))
            sqrt=[i for i in range(0,size,4) if int.from_bytes(ob.code(sym)[i:i+4],'big')&0xffff003f==0x46000004]
            assert sqrt
        assert rp.exact(out,ref,r)==(not isbad)
        assert all([q for q in r['ordered_generated_wire'] if q[1] in kinds]==[q for q in r['ordered_reference_wire'] if q[1] in kinds] for kinds in ((4,),(5,6)))
        report[name]=dict(source_sha256=digest(base/src),object_sha256=rawsha,installed_sha256=digest(out),
            sqrt_s_offsets=sqrt,sqrtf_unreferenced_all_sections=True,trim=trim,exact=(not isbad),raw_text_sha256=sha(ob.code(sym)))
    report.update(path=str(obj),flags=r['flags'],standalone_reassembled_sha256=digest(ref),quirks=r['compiler_quirk_outcome'])
    return report
def prepare(co,out,rows,info,expanded):
    scope=mkdir(out/'scope'); old=copy.deepcopy(rows)
    sk=mkdir(out/'stock')
    for k in ('asm','include','build'):(sk/k).symlink_to(stock/k)
    (sk/'tools').symlink_to(U/'tools')
    handoff.run(rows,S,sk,H,scope,jp)
    assert rows==old
    plan=(co/ldpath).read_text()
    original=selection(plan); expected=original.copy(); md=json.loads((co/'manifest.json').read_bytes())
    for r in rows:
        n=r['name'];z=info[n];own=z['owner']
        z['compile']=compile_row(co,out,scope,r,expanded)
        obj=z['compile']['path']; assert expected[own]==1 and not expected[obj]
    for own in sorted({v['owner'] for v in info.values()}):
        group=[r for r in rows if info[r['name']]['owner']==own]
        r=group[0];n=r['name'];z=info[n];bounds=z['owner_symbols']
        assert bounds[0][1]==0 and bounds[-1][1]+bounds[-1][2]==z['owner_text_size']
        assert all(x[1]+x[2]==y[1] for x,y in zip(bounds,bounds[1:]))
        restored=fragment(co,out,r,own,bounds,expanded,n,False)
        expect=[];parts=[]
        for sn,off,size in bounds:
            if sn in info:
                assert info[sn]['owner']==own
                expect.append(info[sn]['compile']['path'])
            else:
                frag=fragment(co,out,r,own,[(sn,off,size)],expanded,sn,True)
                parts.append(frag);expect.append(frag['new_selector'])
        for row in group:
            d=info[row['name']]
            d.update(reassembled_predecessor=restored,retained_siblings=parts,installed_selectors=expect,
                     original_source_sha256=row['original_source_sha256'],source_declaration_corrected=row['key']=='japan_0:5E64A4',
                     ordered_JAL_equivalent=True,ordered_HI_LO_equivalent=True,
                     canonical_wire_exact=row['ordered_reference_wire']==row['ordered_generated_wire'])
        assert not set(expect).intersection(expected)
        assert plan.count(own+'(.text);')==1
        plan=plan.replace(own+'(.text);','\n        '.join(j+'(.text);' for j in expect))
        expected.pop(own);expected.update(expect)
        (co/own).rename(out/(n+'.prior.s.o'))
    assert selection(plan)==expected
    for name,h in md['selected_objects_sha256'].items():
        if name in expected: verified(co/name,h)
    assert {str(x.relative_to(co)) for x in (co/bd).rglob('*.o')}==set(expected)
    (co/ldpath).write_text(plan)
    for name in ['.splat/japan_0/undefined_syms_auto.ld','.splat/japan_0/undefined_funcs_auto.ld','rommy.yaml']:
        verified(co/name,md['all_members_sha256'][name])
    return inputs(co,jp)
def build(co,out):
    s='.splat/japan_0/'
    dst=out/'mnsg.elf';ex=out/'expanded.z64';rt=out/'retail.z64'
    run([tools['ld'],'-T',s+'mnsg.ld','-T',s+'undefined_syms_auto.ld','-T',s+'undefined_funcs_auto.ld',
        '--no-check-sections','--emit-relocs','-o',dst],co,out/'ld.log')
    objcpy(tools['objcopy'],co,dst,ex,out/'objcopy.log')
    repack(a,co,ex,rt,out/'retail.log')
    return dst,ex,rt
def checkneg(co,out,info,r,expanded,retail):
    n=r['name'];z=info[n];obj=z['compile']['path']
    pos=co/obj;neg=co/'negative'/obj;keep=out/'saved.o'
    pos.rename(keep);neg.rename(pos)
    try: elf,ex,rt=build(co,out)
    finally: pos.rename(neg);keep.rename(pos)
    verified(pos,z['compile']['candidate']['installed_sha256'])
    verified(neg,z['compile']['negative']['installed_sha256'])
    bad=ex.read_bytes();beg=r['rom_offset'];end=beg+r['original_bytes']
    assert len(bad)==len(expanded) and bad[:beg]==expanded[:beg] and bad[end:]==expanded[end:]
    assert sha(bad[beg:end])==r['negative_linked_sha256']
    delta=handoff.diff(expanded[beg:end],bad[beg:end]);assert delta==[r['negative_changed_word_offset']]
    first=next(i for i,j in enumerate(zip(expanded[beg:end],bad[beg:end])) if j[0]!=j[1])
    assert first==r['negative_first_byte'] and rt.read_bytes()!=retail
    assert glitch.all_semantic_relocations(elf)[1:]==glitch.all_semantic_relocations(co/bd/'mnsg.elf')[1:]
    return dict(first_byte=first,absolute_rom_offset=beg+first,word=delta[0],elf_sha256=digest(elf),expanded_sha256=digest(ex),
                retail_sha256=digest(rt),only_one_changed_word=True,relocations_unchanged=True,reason=r['negative_reason'])
def symbols(elf):
    return subprocess.check_output(['readelf','-Ws',str(elf)],text=True)
def measured(elf):
    h=digest(elf)
    with elf.open('rb') as f: p,aa,g,rr=view(f,h)
    named=glitch.all_semantic_relocations(elf)
    assert named[1]==rr.total()==80636 and named[2]=='7215348e396453937a2266a7becc4d9f63153eb0db0ae69a9d471249f5219766'
    fs=cross._funcs(elf);gg=opening.stable_globals(elf)
    assert fs.total()==7376
    return h,p,aa,g,rr,named,fs,gg,symbols(elf)
def review(before,positive,rows):
    h,p,aa,g,rr,named,fs,gg,syms=before
    h2,p2,aa2,g2,rr2,named2,fs2,gg2,syms2=measured(positive)
    names={r['name'] for r in rows}
    assert h==jp0 and p==p2 and aa==aa2
    assert rr==rr2,('typed relocation delta',list((rr-rr2).items())[:2],list((rr2-rr).items())[:2])
    assert named==named2 and fs==fs2 and gg==gg2
    assert not g2-g and (g-g2).total()==len(names) and {s[0] for s in g-g2}=={n+'.NON_MATCHING' for n in names},(list(g2-g)[:5],list(g-g2)[:5])
    inv=inventory.summarize_inventory(syms,syms2,names)
    del inv['upstream_unmarked_names']
    assert not inv['size_annotation_differences'] and inv['newly_matching_c']==len(names)
    c=Elf32(positive.read_bytes())
    assert not c.undefined() and not any(s.name=='sqrtf' for s in c.symbols)
    for r in rows:
        n=r['name']; f=c.function(n)
        assert f.value==r['vma'] and f.size==r['original_bytes'] and n+'.NON_MATCHING' not in c.globals()
        assert full(c,f)==r['named_text_relocs'] and sha(c.code(f))==r['linked_sha256']
    return dict(elf_sha256=h2,programs=len(p),allocated_sections=len(aa),typed_relocations=rr.total(),typed_relocation_sha256=rel_digest(rr),
        named_relocations=named[1],named_relocations_sha256=named[2],stable_globals=gg.total(),stable_globals_sha256=rel_digest(gg),
        global_weak_marker_loss=sorted(s[0] for s in g-g2),all_other_globals_identical=True,positive_functions=fs.total(),
        unresolved_symbols=[],sqrtf_absent=True,inventory=inv)
def trial(which,root,rows,info,expanded,retail,head):
    parent=root/'cold'/which;out=mkdir(root/('trial-'+which))
    assert inputs(parent,jp)==head
    verified(parent/'standalone.elf',jp0)
    co=out/'root';shutil.copytree(parent,co,ignore=shutil.ignore_patterns('*.log','*.elf','*.z64'))
    assert inputs(co,jp)==head
    successor=prepare(co,out,rows,info,expanded)
    save(out/'scope.json',info)
    target,ex,rt=build(co,co/bd)
    assert ex.read_bytes()==expanded and rt.read_bytes()==retail
    print(which,'positive ROM pair exact',digest(target),flush=True)
    controls={}
    for r in rows:
        n=r['name']
        with tempfile.TemporaryDirectory(prefix=n+'.negative.',dir=out) as t:
            controls[n]=checkneg(co,Path(t),info,r,expanded,retail)
        print(which,'full negative rejected',n,controls[n]['first_byte'],flush=True)
    save(out/'negative-receipt.json',controls)
    assert inputs(co,jp)==successor
    reviewed=review(measured(parent/'standalone.elf'),target,rows)
    result=dict(status='PAIRED_MEMBER_FULL_VERIFICATION_PASS_NOT_PUBLISHED',commit=live,region=jp,
        predecessor=jp0,parent_active=head,parent_archive=pin,donor_elf_sha256=us0,expanded_sha256=digest(ex),retail_sha256=digest(rt),
        ordinary_link_no_elf_edits=True,changed_sources=controls,source_details=info,full=reviewed,
        successor=successor,original_bytes=sum(x['original_bytes'] for x in rows),functions=len(rows))
    save(out/'summary.json',result)
    print(which,'passed',digest(out/'summary.json'),flush=True)
    return (out/'summary.json').read_bytes()
def execute(root,ids):
    expanded,retail,head=prove()
    rows=selected(ids)
    a.out=root
    backup.cold(a,archive,pin)
    info=readiness(root/'cold/A',rows,expanded)
    print('eligibility passed',list(info),flush=True)
    with ProcessPoolExecutor(max_workers=2) as pool:
        futures=[pool.submit(trial,x,root,rows,info,expanded,retail,head) for x in ('A','B')]
        reports=[f.result() for f in futures]
    assert reports[0]==reports[1]
    save(root/'paired.json',dict(roots=2,report_sha256=sha(reports[0]),base=live,functions=len(rows),original_bytes=sum(r['original_bytes'] for r in rows),ids=ids,status='LOCAL_PAIR_VERIFIED_NOT_PUBLISHED'))
    print('PAIRED PASS:',ids,sha(reports[0]),flush=True)


def main():
    global a,stock,cc,archive,tools,U,usa
    parser=argparse.ArgumentParser(description=__doc__,allow_abbrev=False)
    for k in ('work','stock','upstream','usa','archive','expanded','retail','mips-bin',
              'python38','rommy','lzkn64','pyyaml'):
        parser.add_argument('--'+k,required=True,type=Path)
    a=argparse.Namespace(**{k:v.resolve() for k,v in vars(parser.parse_args()).items()})
    os.umask(0o077)
    assert not a.work.exists() and all(a.work!=x and x not in a.work.parents for x in
                                      (S,a.stock,a.upstream,a.usa))
    U=a.upstream
    cc=U/'tools/ido-5.3/cc'
    stock,usa,archive=a.stock,a.usa,a.archive
    tools={name:verified((a.mips_bin/('mips-linux-gnu-'+name)).resolve(),h)
           for name,h in backup._BIN.items()}
    os.environ['PATH']=str(a.mips_bin)+os.pathsep+os.environ['PATH']
    mkdir(a.work)
    execute(a.work,keys)
    evidence=json.loads((H/'paired.json').read_bytes())
    proof=json.loads((S/'decomp/results/japan_0_jp_sqrtf_20261216_g2_20261216.json').read_bytes())
    gold=json.loads((S/'decomp/results/japan_0_jp_sqrtf_20261216_inventory_20261216.json').read_bytes())
    assert gold==proof['strict_inventory']
    assert proof['successor']==evidence['successor']
    assert proof['source_manifest_sha256']==digest(H/'japan_0-candidates.json')
    for which in ('A','B'):
        trial=a.work/('trial-'+which)
        assert (trial/'summary.json').read_bytes()==(H/'full.json').read_bytes()
        assert digest(trial/'summary.json')==evidence['paired_full_verification_sha256']
        parent=a.work/'cold'/which/'standalone.elf'
        elf=verified(trial/'root'/bd/'mnsg.elf',proof['candidate_elf_sha256'])
        assert inputs(trial/'root',jp)==proof['successor']
        assert inventory.summarize_inventory(symbols(parent),symbols(elf),
                                            {r['name'] for r in selected(keys)})==gold
    print('PASS: both clean reports, object selections and strict inventories reproduced.')

if __name__=='__main__':
    main()
