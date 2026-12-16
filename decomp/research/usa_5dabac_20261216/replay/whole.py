"""Independent cold local ordinary replay of USA 5DABAC on published #414.

The public profiles are not edited. This is proof intake, not registration.
"""
from argparse import ArgumentParser
from collections import Counter
from hashlib import sha256
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import tarfile

from scoped import (OWNER, OWNER_SHA, SIZE, UA, UV, U, USA_ELF, USA_EXPANDED,
                    STOCK_ELF, IDO, STAMP, digest, pin, need, cmd, differences)

ARCHIVE = 'a25ffc08342671ad9e51897fc2b3ff5785e6239c6dbde2e110e10a9f53ffa303'
MANIFEST = '895c93170377b1f9925f05f9415c85c5c44a8dc76f537ac1c7f8c9cf9441e701'
RETAIL = '1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80'
OBJECTS = '10afd915f9c06c3f7449ee763bd7532ae49d3812c4ad125942a66cf973b0e781'
LEDGER = 'c3a23ab982712fbf773b7e27db7f1eac7798c12347967668959e714e4b232ce0'
PLAN = '.splat/usa/mnsg.ld'
SRC = 'src/usa_5dabac_20261216/'+U+'.c'
OBJ = 'build/usa/'+SRC+'.o'
LD_REST = ['.splat/usa/undefined_syms_auto.ld','.splat/usa/undefined_funcs_auto.ld']
SELECTOR = re.compile(r'(?<![\w./+*-])(build/usa/[A-Za-z0-9_./+-]+\.o)(?=\s*\()')

def selectors(text):
    paths=SELECTOR.findall(text)
    need(paths and len(paths)==len(re.findall(r'\.o\b',text)) and
         not any('..' in Path(x).parts for x in paths),'unsafe or unreadable selectors')
    return Counter(paths)

def restore(a,co):
    pin(a.archive,ARCHIVE)
    m=json.loads(pin(a.manifest,MANIFEST).read_bytes())
    need(m['final_elf_sha256']==USA_ELF and len(m['active_objects'])==7399 and m['active_objects'][OWNER]==OWNER_SHA,
         'Wrong current published input archive')
    f=m['files']
    seen=set()
    with subprocess.Popen(['zstd','-d','-c','--',str(a.archive)],
                          stdin=subprocess.DEVNULL,stdout=subprocess.PIPE) as z:
        with tarfile.open(mode='r|',fileobj=z.stdout) as tf:
            for r in tf:
                p=Path(r.name)
                need(r.isfile() and r.name not in seen and p.as_posix()==r.name and
                     not p.is_absolute() and '..' not in p.parts and (r.name in f or r.name=='STANDALONE-MANIFEST.json'),
                     'Archive member not authorized')
                seen.add(r.name)
                expected=f.get(r.name,{'sha256':MANIFEST,'size':a.manifest.stat().st_size})
                need(r.size==expected['size'] and r.size<100_000_000, 'Archive size mismatch')
                path=co/p
                path.parent.mkdir(parents=True,exist_ok=True)
                with tf.extractfile(r) as i, path.open('xb') as o:
                    shutil.copyfileobj(i,o)
                pin(path,expected['sha256'])
        need(z.wait(timeout=30)==0,'Archive extraction failed')
    need(seen==f.keys()|{'STANDALONE-MANIFEST.json'}, 'Archive member set drift')
    return m

def typed_view(path):
    from decomp.research.jpdispatch192_20261210.audit_raw import view
    with path.open('rb') as f:
        return view(f,digest(path))

def alloc(path):
    from elftools.elf.elffile import ELFFile
    with path.open('rb') as f:
        e=ELFFile(f)
        return [(s.name,s['sh_addr'],s['sh_size'],sha256(s.data()).hexdigest() if s['sh_type']!='SHT_NOBITS'
                 else None) for s in e.iter_sections() if s['sh_flags']&2]

def native(a,co,out,m,sc):
    from decomp import paired_replay as pair, run_promotion as rp
    from decomp.probe import Elf32
    from decomp.research.sweep511_20261213 import bindings
    manifest=json.loads((a.source/'typed-provenance.json').read_bytes())
    cc=pin(a.stock/'tools/ido-5.3/cc',IDO)
    pair.clock.toolset(a.stock/pair.clock.TD)
    flags=list(rp.FLAGS)
    need(flags==sc['ordinary_flags'],'Ordinary flag drift')
    def compile_it(src,obj,log):
        pin(a.project/'decomp/COMPILER_QUIRKS.md',LEDGER)
        dest=co/obj
        dest.parent.mkdir(exist_ok=True,parents=True)
        cmd([cc,*flags,'-o',obj,src],co,out/log,dict(os.environ,TMPDIR=str(out),LC_ALL='C'))
        return dest

    candidate=co/SRC
    candidate.parent.mkdir()
    candidate.write_bytes((a.source/'candidate.c').read_bytes())
    bad=candidate.with_name(U+'_negative.c')
    bad.write_bytes((a.source/'negative.c').read_bytes())
    pos=compile_it(SRC,OBJ,'candidate.log')
    neg=compile_it(str(bad.relative_to(co)),OBJ[:-4]+'_negative.c.o','target-negative.log')
    ref=Elf32(pin(co/OWNER,OWNER_SHA).read_bytes())
    gold=(pin(a.expanded,USA_EXPANDED).read_bytes())[UA:UA+SIZE]
    ref_code=ref.code(ref.function(U))
    rows=[]
    for tag,path,src,delta in [('positive',pos,candidate,[]),('negative',neg,bad,[132])]:
        q=Elf32(path.read_bytes()); sym=q.function(U)
        rels=bindings.relocations(q)
        need(rels==sc['named_relocations'] and q.layout_reason(U) is None and sym.size==SIZE and
             differences(ref_code,q.code(sym))==delta,'Native target scope or named wire mismatch')
        names={r[2] for r in rels}
        need(q.undefined()-names=={'sqrtf'} and
             not any(r.symbol.name=='sqrtf' for k in range(len(q.sections)) for r in q.relocations(k)),
             'Intrinsic is not pristine unreferenced input symbol')
        rp.glitch.check_nontext(path)
        raw=digest(path)
        rp.cross._trim_object(path,SIZE,gold)
        rows.append({'tag':tag,'source_sha256':digest(src),'object_sha256':raw,
                     'trimmed_sha256':digest(path),'body_diff_words':delta,'outcome':'NO_NEW_COMPILER_FINDING'})
    calls=[]
    for r in manifest:
        h=r['historical']; n=h['name']; src=r['source']; obj=r['owner']; size=h['size']; off=h['offset']
        old=pin(co/src,h['source_sha256']).read_bytes()
        revised=pin(a.source/(n+'.c'),r['source_revision_sha256']).read_bytes()
        gold=(a.expanded.read_bytes())[off:off+size]
        historical=compile_it(src,
                              'build/usa/source-revision-controls/'+n+'/original.o',n+'-historical.log')
        pin(historical,h['raw_object_sha256'])
        (co/src).write_bytes(revised)
        new=compile_it(src,'build/usa/source-revision-controls/'+n+'/revised.o',n+'-revision.log')
        pin(new,h['raw_object_sha256'])
        need(historical.read_bytes()==new.read_bytes() and digest(co/src)!=sha256(old).hexdigest(),
             'Typed caller body or raw metadata drift')
        _elf=Elf32(new.read_bytes())
        rels=bindings.relocations(_elf)
        rp.cross._trim_object(new,size,gold)
        pin(new,h['trimmed_object_sha256'])
        need(new.read_bytes()==pin(co/obj,m['active_objects'][obj]).read_bytes(),
             'Changed caller does not rebuild identical selected object')
        srcbad=(co/src).with_name(n+'_negative.c')
        shutil.copyfile(a.source/(n+'_negative.c'),srcbad)
        nobj=compile_it(str(srcbad.relative_to(co)),'build/usa/source-revision-controls/'+n+'/negative.o',n+'-negative.log')
        eno=Elf32(nobj.read_bytes()); posbytes=_elf.code(_elf.function(n)); negbytes=eno.code(eno.function(n))
        first=next((i for i,(b,c) in enumerate(zip(posbytes,negbytes)) if b!=c),None)
        need(first==h['negative_first_byte'] and rels==bindings.relocations(eno),'Changed source caller gate')
        calls.append({'source':src,'sha256_prior':h['source_sha256'],'sha256_revised':r['source_revision_sha256'],
                      'historical_raw_sha256':h['raw_object_sha256'],'trimmed_sha256':h['trimmed_object_sha256'],
                      'named_text_relocs':rels,'preserved_code_count':size,'control_first_changed_byte':first,
                      'historical_source_replay_unchanged':True})
    return pos,neg,rows,calls

def link(a,co,out,tag):
    e=out/(tag+'.elf'); img=out/(tag+'.z64')
    argv=['mips-linux-gnu-ld','-T',PLAN]
    for x in LD_REST:
        argv+=['-T',x]
    cmd(argv+['--no-check-sections','--emit-relocs','-o',e],co,out/(tag+'-ld.log'))
    # The existing published USA #414 path has twelve inherited annotations.
    # No new allowance for this target, no edit to input or canonical ELF.
    from decomp.research.combined_held_diag_20261213.owners import linked_labels
    before=digest(e)
    fixes=linked_labels('usa',e,a.stock,co/'build/usa/mnsg.elf')
    need(len(fixes)==12,'ordinary inherited USA zero-size annotation set changed')
    (out/(tag+'-inherited.json')).write_text(json.dumps(fixes,indent=2,sort_keys=True)+'\n')
    cmd(['mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',e,img],
        co,out/(tag+'-objcopy.log'))
    return e,img,{'unannotated_elf_sha256':before,'annotated_elf_sha256':digest(e),'inherited_count':len(fixes)}

def main():
    from decomp import batch_registry as reg, paired_replay as pair
    from decomp.glitch_g2_promotion import all_semantic_relocations
    from decomp.overlay_crossregion47 import _funcs
    from decomp.usa_opening_new2_promotion import stable_globals
    from decomp.japan_cright_promotion import c_identities
    from decomp.inventory import summarize_inventory
    from decomp.probe import Elf32
    from decomp.research.jpdispatch192_20261210.audit_raw import digest as digest_rows
    from decomp.research.jpwhole18_20261212.link_replay import _BIN
    p=ArgumentParser(description=__doc__)
    for k in ('project','archive','manifest','stock','expanded','retail','source','scoped',
              'python38','rommy','lzkn64','pyyaml','work'):
        p.add_argument('--'+k,type=Path,required=True)
    a=p.parse_args()
    for n, h in _BIN.items():
        pin(Path(shutil.which('mips-linux-gnu-'+n)).resolve(),h)
    original=pin(a.expanded,USA_EXPANDED).read_bytes()
    retail=pin(a.retail,RETAIL).read_bytes()
    w=a.work
    w.mkdir(mode=0o700)
    co=w/'co'; co.mkdir(mode=0o700)
    print('Restoring standalone parent...',flush=True)
    m=restore(a,co)
    base=pair.inputs(co,'usa')
    need(base['objects_sha256']==OBJECTS and base['objects']==len(m['active_objects']),
         'Parent selected-object fingerprint mismatch')
    original_ld=(co/PLAN).read_text()
    expected=selectors(original_ld)
    need(expected.keys()==m['active_objects'].keys() and expected[OWNER]==1 and OBJ not in expected,
         'Selected parent owner or scope drift')
    prepath=co/'build/usa/mnsg.elf'
    print('Replaying ordinary parent...',flush=True)
    parent,exp,parent_link=link(a,co,w,'original-parent')
    pin(parent,USA_ELF)
    need(exp.read_bytes()==original,'Parent did not reproduce the pristine expanded ROM')
    parent.unlink();exp.unlink()
    pre=typed_view(prepath)
    named0, n0, proof0=all_semantic_relocations(prepath)
    ordinary_head=reg.named_relocation_head(reg.load_registry(a.project/'decomp'),'usa')
    # Candidate-era project can include a Japan successor but cannot alter the USA head.
    need(n0==82106 and ordinary_head=={'elf_sha256':USA_ELF,'count':n0,'sha':proof0},
         'Wrong ordinary registry branch/USA fingerprint')
    old_symbols=pair.symbols(prepath)
    funcs=_funcs(prepath); gs0=stable_globals(prepath)
    own=c_identities(prepath)
    mark=[k for k in pre[2] if k[0]==U+'.NON_MATCHING']
    need(len(mark)==1 and mark[0][1:4]==(UV,SIZE,'STB_GLOBAL') and
         len(own)==6020 and U not in own and sum(funcs.values())==7376 and sum(gs0.values())==26714,
         'Predecessor native inventory/marker changed')
    sc=json.loads((a.scoped/'receipt.json').read_bytes())
    need(sc['usa_commit']==STAMP and sc['original_code_bytes']==SIZE and sc['selected_owner_sha256']==OWNER_SHA,
         'Scoped results not pinned to active owner')
    print('Rebuilding native function and old/corrected sources...',flush=True)
    pos,neg,rows,calls=native(a,co,w,m,sc)
    after_ld=original_ld.replace(OWNER+'(.text);',OBJ+'(.text);')
    need(after_ld!=original_ld and selectors(after_ld)==expected-Counter({OWNER:1})+Counter({OBJ:1}),
         'Selector replacement scope drift')
    (co/PLAN).write_text(after_ld)
    print('Linking ordinary candidate...',flush=True)
    exe,expanded,candidate_link=link(a,co,w,'native')
    pin(expanded,USA_EXPANDED)
    need(expanded.read_bytes()==original,'Candidate 32 MiB ROM differs')
    candidate=typed_view(exe)
    need(candidate[:2]==pre[:2] and alloc(prepath)==alloc(exe),'Allocated payload or program headers changed')
    need(candidate[2]==pre[2]-Counter({mark[0]:1}), 'Unauthenticated global symbol or ownership change')
    need(candidate[3]==pre[3],'Typed relocation graph changed')
    need(not Elf32(exe.read_bytes()).undefined(),'Unused compiler intrinsic became undefined in linked program')
    named,n,proof=all_semantic_relocations(exe)
    need((named,n,proof)==(named0,n0,proof0),'Strict named relocation gate')
    named_out=reg.ordinary_relocation_fields(
        {'prior_elf_sha256':USA_ELF,'semantic_relocations_before':n0,'semantic_relocations_after':n,
         'semantic_relocation_sha256':proof,'semantic_relocations_exact':True,
         'relocations_removed':[], 'relocations_added':[]}, ordinary_head)
    native_own=c_identities(exe)
    need(native_own==own|{U} and _funcs(exe)==funcs and stable_globals(exe)==gs0,
         'Gated function, global or native ownership delta not exact')
    orig_stock=pin(a.stock/'build/usa/mnsg.elf',STOCK_ELF)
    si=summarize_inventory(old_symbols,pair.symbols(exe),{U})
    need(not si['size_annotation_differences'] and not si['extra_positive_alias_entries'] and
         si['remaining_assembly_entries']==7376-6021,'Strict inventory changed unexpectedly')
    print('Repacking original retail and checking negative...',flush=True)
    env=dict(os.environ,PYTHONPATH=f'{a.lzkn64}:{a.pyyaml}',LC_ALL='C',PYTHONDONTWRITEBYTECODE='1')
    recom=w/'candidate-retail.z64'
    cmd([a.python38,'-B',a.rommy,'compress','--input',expanded,'--output',recom,
        '--manifest',co/'config/usa/rommy.yaml','--pad','--verify'],co,w/'retail.log',env)
    pin(recom,RETAIL)
    need(recom.read_bytes()==retail,'Candidate original retail image mismatch')
    posimg=pos.read_bytes()
    pos.write_bytes(neg.read_bytes())
    ne,ni,negative_link=link(a,co,w,'negative')
    negdata=ni.read_bytes()
    need(len(negdata)==len(original) and differences(original,negdata)==[UA+132] and
         original[UA+135]!=negdata[UA+135],'Wrong changed-C whole-ROM result')
    need(all_semantic_relocations(ne)==(named,n,proof),'Control changed relocation graph')
    ne.unlink();ni.unlink()
    pos.write_bytes(posimg)
    # Every previous selected object and linker support file is untouched.
    for f,h in m['active_objects'].items():
        pin(co/f,h)
    for f in LD_REST+['config/usa/rommy.yaml']:
        pin(co/f,m['files'][f]['sha256'])
    result={'status':'TWO_REQUIRED_PER_OPERATOR_RESEARCH_NO_REGISTRATION',
        'usa_commit':STAMP,'ordinary_parent':base,'prior_elf_sha256':USA_ELF,'newly_native':U,
        'new_bytes':SIZE,'named_relocations':n,'named_relocation_sha256':proof,'registry_gate':named_out,
        'typed_relocation_sha256':digest_rows(candidate[3]),'function_total':sum(funcs.values()),
        'stable_globals':sum(gs0.values()),'ordinary_parent_link':parent_link,'ordinary_candidate_link':candidate_link,'before_native':len(own),'after_native':len(native_own),
        'allocated_sections':len(alloc(exe)),'native':rows,'source_revisions':calls,
        'strict_inventory':si,'successor':pair.inputs(co,'usa'),
        'candidate_elf_sha256':digest(exe),'expanded_rom_sha256':USA_EXPANDED,'retail_sha256':RETAIL,
        'changed_c_control':{'first_rom_offset':UA+135,'mismatching_words':1},'unused_sqrtf_after_link':False}
    pair.save(w/'receipt.json',result)
    print('PASS: all native/strict original ROM gates (single independent run)',flush=True)

if __name__=='__main__':
    main()
