"""Two diagnostic-only whole-ROM candidate builds from independently exact-linked #413 roots."""
from __future__ import annotations
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys

from decomp import batch_registry as reg
from decomp import glitch_g2_promotion as glitch
from decomp import inventory
from decomp import overlay_crossregion47 as cross
from decomp import usa_opening_new2_promotion as opening
from decomp.probe import Elf32
from decomp.research.jpdispatch192_20261210.audit_raw import view, digest as graph_digest
from decomp.research.jpwhole18_20261212.link_replay import _BIN
from propose_jp413_recovery import (
    BASE_MANIFEST, DIGESTS, HEAD, LINKS, OVERLAY_MANIFEST, REPLAY_RECEIPT, digest,
    expected_inputs, metadata, need, selection, verified, verify_root,
)

OWNER = 'func_08000338_725D68'
ACTIVE = 'build/japan_0/asm/japan_0/neighbor26_008_tail.s.o'
TAIL = 'build/japan_0/asm/japan_0/jp725d68_retained.s.o'
NS = 'jp725d68_20261216'
C_OBJ = f'build/japan_0/src/{NS}/{OWNER}.c.o'
REGION = 'japan_0'
A = 0x725D68
Z = 628
STOCK_ELF = '8c2e1aacddba42641fe91dd36adf080383ce1f96287b6e768c4cf687c12c8c00'
NATIVE_PROOF = 'bec85116295b0df7ab721177297ab4264ab54eaa839a76b76cda9a31ba12d81d'
META = '711a6a5af243c2abec299a773dcc6d9aabe2a4b35eb1bad86b09a50bb48955f3'
CODE_NEG = 'd3b2a92daf3ef220035a45bdd1984c16e289eb19219b07912bb3d0be99d197a6'
CODE_POS = '2b88961d3b414af67f42f93fcc02de7ccd3a8a7405def2019f874710275fb5fc'
RETAINED = '66682367a6b561871d8dee50ad84d839a6de087c3ab27c161da5e211b326e54c'
WITNESS = '53cf1424fb3ade984061276e8ee3015d2667924831b8a2251edb96e0b9ca8fcf'
TYPED_REF = 0x080004D4
PROJECT_ROM_SHA = '6f8745fecc3a5e7d4918c7a73353eb0726116ded'
EXPECTED_RELOCS = (80636,'7215348e396453937a2266a7becc4d9f63153eb0db0ae69a9d471249f5219766')
EXPECTED_FNS = 7376
HAS = lambda data: hashlib.sha256(data).hexdigest()

def put(path, data):
    path.parent.mkdir(exist_ok=True, parents=True)
    with path.open('xb') as f:
        f.write(data)

def save(path, obj):
    put(path, (json.dumps(obj,indent=2,sort_keys=True)+'\n').encode())

def duplicate(path, dst, sha):
    verified(path,sha)
    dst.parent.mkdir(exist_ok=True,parents=True)
    with path.open('rb') as a, dst.open('xb') as b:
        shutil.copyfileobj(a,b)
    verified(dst,sha)

def full_view(path):
    h = digest(path)
    with path.open('rb') as f:
        p, a, g, r = view(f,h)
    return h,p,a,g,r

def symbols(path):
    return subprocess.check_output(['readelf','-Ws',str(path)],text=True,timeout=60)

def init_docs(p):
    for n in ('base-dir','overlay-dir','replay-dir','output','handoff','pins','upstream',
              'expanded','retail','stock-elf','rommy-python','rommy-script','lzkn64','pyyaml'):
        p.add_argument('--'+n,type=Path,required=True)
    p.add_argument('--adopted-replay',type=Path)
    return argparse.Namespace(**{k:(v.resolve() if v is not None else None) for k,v in vars(p.parse_args()).items()})

def main():
    a = init_docs(argparse.ArgumentParser(description=__doc__))
    need(__debug__ and not a.output.exists() and not a.output.is_symlink(), 'unsafe output')
    a.output.mkdir(mode=0o700)
    sys.path.insert(0,str(a.handoff))
    import witness as w
    b,o = metadata(a.base_dir,a.overlay_dir)
    inp = expected_inputs(b,o)
    receipt = json.loads(verified(a.replay_dir/'exact-link-cold-replay-receipt.json',REPLAY_RECEIPT).read_text())
    need([m['root'] for m in receipt]==['A','B'] and all(
         m['digests']==DIGESTS and m['exact_outputs'] and m['raw_archival_input_gate_passed'] is False for m in receipt),
         'not exact unaccepted cold output')
    tools = {n:verified(Path(shutil.which('mips-linux-gnu-'+n)).resolve(), h) for n,h in _BIN.items()}
    for key,value in [('python',a.rommy_python),('rommy.py',a.rommy_script),
                      ('lzkn64-native',a.lzkn64/'lzkn64/lzkn64.cpython-38-x86_64-linux-gnu.so'),
                      ('pyyaml-entry',a.pyyaml/'yaml/__init__.py')]:
        verified(value,b['tools'][key]['sha256'])
    rom=verified(a.expanded,DIGESTS['expanded']).read_bytes()
    retail=verified(a.retail,DIGESTS['retail']).read_bytes()
    need(hashlib.sha1(rom).hexdigest()==PROJECT_ROM_SHA, 'original project expanded image')
    prior = verified(a.pins/'jp.elf',DIGESTS['elf'])
    stock = verified(a.stock_elf,STOCK_ELF)
    root_cfg=reg.load_registry()['base_japan_0']
    official_head=reg.proven_named_relocation_head('japan_0')
    need(official_head==dict(elf_sha256=DIGESTS['elf'],count=EXPECTED_RELOCS[0],sha=EXPECTED_RELOCS[1]),
         'canonical Japan relocation predecessor')
    scoped=json.loads(verified(a.handoff/'proof.json',NATIVE_PROOF).read_text())
    row=json.loads(verified(a.handoff/'metadata.json',META).read_text())['row']
    need(row['name']==OWNER and row['active_owner']==ACTIVE and row['rom_offset']==A and row['original_bytes']==Z
         and row['compiler_quirk_outcome']==scoped['raw_source_quirk_outcome']=='NO_NEW_COMPILER_FINDING'
         and scoped['compiler_quirk_outcome']=='EXISTING_QUIRK_REPRODUCED', 'wrong source scope')
    prior_bytes=prior.read_bytes()
    prior_elf=Elf32(prior_bytes)
    stock_elf=Elf32(stock.read_bytes())
    w.linked(prior_elf)
    stock_owner=stock_elf.function(OWNER)
    need(stock_elf.code(stock_owner)==prior_elf.code(prior_elf.function(OWNER))==rom[A:A+Z], 'original target')
    w.symbol(stock_elf)
    old= symbols(prior)
    prior_funcs = cross._funcs(prior)
    prior_globals = opening.stable_globals(prior)
    prior_rel = glitch.all_semantic_relocations(prior)
    old_fn, old_markers=inventory.parse_inventory_symbols(old)
    need(OWNER in old_markers and len(prior_funcs)==EXPECTED_FNS and prior_funcs.total()==EXPECTED_FNS
         and prior_globals.total()==root_cfg['globals'] and prior_rel[1:]==EXPECTED_RELOCS,
         'old functions, globals or named relocations')
    prior_digest, prior_programs, prior_allocs, prior_global_detail, prior_typed = full_view(prior)
    expected_stock_inventory=inventory.summarize_inventory(symbols(stock),old,set(inventory.parse_inventory_symbols(symbols(stock))[1])-old_markers)
    need(expected_stock_inventory['function_entry_identity_sha256']==root_cfg['identity'], 'stock identity pin')
    marker, = [t for t in prior_global_detail if t[0]==OWNER+'.NON_MATCHING']
    need(marker[1:7]==(w.START,Z,'STB_GLOBAL','STT_OBJECT','STV_DEFAULT',0), 'original marker')
    abs_fn, = [t for t in prior_global_detail if t[0]==w.SYM]
    need(abs_fn[1:]==(TYPED_REF,0,'STB_GLOBAL','STT_FUNC','STV_DEFAULT',0,'SHN_ABS'), 'prior absolute alias')
    abs_obj = (*abs_fn[:4],'STT_OBJECT',*abs_fn[5:])
    wref_in=[r for r in prior_typed.elements() if r[5][0]==w.SYM]
    need(len(wref_in)==2 and all(r[5]==abs_fn for r in wref_in)
         and sorted([r[3],r[4],r[5][0]] for r in wref_in)==w.REFS, 'wrong complete caller references')
    allowed = dict(predefined_absolute_targets=len(wref_in), code_bytes=Z, retained_asm_bytes=5684)

    def one(n):
        base=(a.adopted_replay or a.replay_dir)/('replay-'+n)
        # This flag is only used for the independent ordinary successor check;
        # both roots must be the full, pinned A layout and pass the old ELF/ROM
        # verification. It cannot authorize recovery or alter either catalog.
        input_root='A' if a.adopted_replay else n
        oldsel=verify_root(base,input_root,inp,b,o)
        root=a.output/('trial-'+n)
        root.mkdir(mode=0o700)
        co=root/'root';co.mkdir(mode=0o700)
        native=root/'native'
        native_env={**os.environ,'D':str(reg.ROOT),'P':str(a.pins),'U':str(a.upstream),
                    'PYTHONDONTWRITEBYTECODE':'1','LC_ALL':'C'}
        with (root/'native.log').open('xb') as out:
            subprocess.run([sys.executable,'-B',a.handoff/'check.py',a.expanded,native],
                env=native_env,cwd=a.handoff,stdout=out,stderr=subprocess.STDOUT,timeout=180,check=True)
        verified(native/'proof.json',NATIVE_PROOF)
        for p,h in [('candidate.o',CODE_POS),('negative.o',CODE_NEG),('tail.o',RETAINED),('witness.o',WITNESS)]:
            verified(native/p,h)
        verified(base/ACTIVE,row['active_owner_object_sha256'])
        need(oldsel[ACTIVE]==1 and C_OBJ not in oldsel and TAIL not in oldsel and w.GUARD not in oldsel, 'owner overlap')
        for key, v in inp.items():
            if key!=ACTIVE:
                duplicate(base/key,co/key,v['replayed_sha256'][input_root])

        ds=co/'.splat/japan_0'
        for f,h in LINKS.items():
            if f!='mnsg.ld':
                duplicate(base/'.splat/japan_0'/f,ds/f,h)
        plan=verified(base/'.splat/japan_0/mnsg.ld', LINKS['mnsg.ld']).read_text()
        oldentry=f'        {ACTIVE}(.text);\n'
        need(plan.count(oldentry)==plan.count(ACTIVE)==1 and '.file_62 0x8000000 : AT(file_62_ROM_START) SUBALIGN(4)' in plan,
             'unexpected parent or subalignment')
        split=plan.replace(oldentry,f'        {C_OBJ}(.text);\n        {TAIL}(.text);\n',1)
        guarded=w.selector(split,NS)
        need(selection(split)==oldsel-Counter({ACTIVE:1})+Counter({C_OBJ:1,TAIL:1})
             and selection(guarded)==oldsel-Counter({ACTIVE:1})+Counter({C_OBJ:1,TAIL:1,w.GUARD:1}),
             'unrelated selector changes')
        need(guarded.replace(f'\n        {w.GUARD}(.text);','',1)==split and
             split.replace(f'        {C_OBJ}(.text);\n        {TAIL}(.text);\n',oldentry,1)==plan,
             'linker drift beyond single owner order')
        put(ds/'trial-with-witness.ld',guarded.encode())
        put(ds/'trial-without-witness.ld',split.encode())
        duplicate(native/'tail.o',co/TAIL,RETAINED)
        duplicate(native/'witness.o',co/w.GUARD,WITNESS)
        w.validate((co/w.GUARD).read_bytes())
        def run(label,args,extra=None,input_data=None):
            env={**os.environ,'LC_ALL':'C','PYTHONDONTWRITEBYTECODE':'1',
                 'HOME':str(co),'TMPDIR':str(co),**(extra or {})}
            with (root/(label+'.log')).open('xb') as f:
                subprocess.run([str(p) for p in args],cwd=co,env=env,input=input_data,
                    stdout=f,stderr=subprocess.STDOUT,timeout=180,check=True)
        def exe_link(label, with_witness, input_sha):
            labelpath=ds/('trial-with-witness.ld' if with_witness else 'trial-without-witness.ld')
            need(selection(labelpath.read_text())[C_OBJ]==1, 'missing candidate input')
            verified(co/C_OBJ,input_sha)
            elf=root/(label+'.elf')
            run(label+'-link',[tools['ld'],'-T',labelpath.relative_to(co),
                '-T','.splat/japan_0/undefined_syms_auto.ld','-T','.splat/japan_0/undefined_funcs_auto.ld',
                '--no-check-sections','--emit-relocs','-o',elf,'historical-extra-witness.o'])
            expanded=root/(label+'-expanded.z64')
            run(label+'-objcopy',[tools['objcopy'],'-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,expanded])
            return elf,expanded
        historical=verified(a.overlay_dir/'witness/original-four-abs-func.s',o['witness_source_sha256'])
        run('historical-witness',[tools['as'],'-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-o',
                                 'historical-extra-witness.o','-'],input_data=historical.read_bytes())
        verified(co/'historical-extra-witness.o',o['witness_object_sha256'])
        duplicate(base/'rommy.yaml',co/'rommy.yaml',b['repack_manifest_sha256'])
        def repack(label, expanded):
            packed = root/(label+'-retail.z64')
            run(label+'-retail',[a.rommy_python,'-B',a.rommy_script,'compress','--input',expanded,
                       '--output',packed,'--manifest','rommy.yaml','--pad','--verify'],
                       {'PYTHONPATH':os.pathsep.join(map(str,(a.lzkn64,a.pyyaml)))})
            return packed
        def target_linked_bytes(elf):
            img=Elf32(elf.read_bytes());w.linked(img)
            target=img.function(OWNER)
            need(img.code(target)==rom[A:A+Z], 'candidate original linked instructions')
            for f in [w.CONSUMER,*(q['name'] for q in row['active_siblings'])]:
                need(img.code(img.function(f))==prior_elf.code(prior_elf.function(f)), 'retained callable bytes differ')
            return HAS(img.code(target))

        duplicate(native/'candidate.o',co/C_OBJ,CODE_POS)
        elf,image=exe_link('candidate',True,CODE_POS)
        # Record actual first observation even if a gate below rejects this trial.
        save(root/'positive-observation.json',dict(elf_sha256=digest(elf),expanded_sha256=digest(image),
             arithmetic_original_bytes=allowed))
        verified(image,DIGESTS['expanded'])
        target_sha=target_linked_bytes(elf)
        eh,pc,sc,gs,rs = full_view(elf)
        diff=[{str(k):v for k,v in change.items()} for change in (prior_global_detail-gs,gs-prior_global_detail)]
        save(root/'positive-global-delta.json',diff)
        need(prior_programs == pc and prior_allocs == sc, 'program or allocated section extent changed')
        need(prior_global_detail-gs == {marker:1} and not gs-prior_global_detail,
             'unexpected global type, attributes, or symbol delta')
        need(prior_typed==rs and prior_rel==glitch.all_semantic_relocations(elf),
             'all named and typed relocation words/reference identities must match')
        after=symbols(elf)
        now_fn, now_markers=inventory.parse_inventory_symbols(after)
        need(old_markers-now_markers=={OWNER} and not now_markers-old_markers and
             cross._funcs(elf)==prior_funcs and opening.stable_globals(elf)==prior_globals,
             'strict published identity/ASM ownership drift')
        strict=inventory.summarize_inventory(old,after,{OWNER})
        need(strict['function_entry_identity_sha256']==root_cfg['identity'] and not strict['extra_positive_alias_entries']
             and not strict['size_annotation_differences'] and strict['newly_matching_c']==1,
             'strict inventory not acceptable')
        packed=repack('candidate',image)
        need(image.read_bytes()==rom and packed.read_bytes()==retail and digest(packed)==DIGESTS['retail'],
             'byte equality of both original images')

        no,norom=exe_link('no-candidate-witness',False,CODE_POS)
        verified(norom,DIGESTS['expanded'])
        w.linked(Elf32(no.read_bytes()),1)
        noh,pp,aa,ng,nr=full_view(no)
        need((pp,aa)==(pc,sc) and gs-ng=={abs_fn:1} and ng-gs=={abs_obj:1},
             'no-witness control shows something other than original alias type')
        alias_swap=Counter((*t[:5],abs_obj,*t[6:]) for t in wref_in)
        need(rs-nr==Counter(wref_in) and nr-rs==alias_swap and
             glitch.all_semantic_relocations(no)==prior_rel,
             'no-witness control changed other relocations')
        try:
            w.linked(Elf32(no.read_bytes()))
        except ValueError as e:
            need(str(e)=='JP725D68: alias is not the expected zero-size absolute symbol','not exact negative reason')
        else:
            raise ValueError('no-witness control incorrectly accepted')

        # Preserve the positive exact input; use the one previously compiled negative.
        (co/C_OBJ).rename(root/'preserved-candidate.o')
        duplicate(native/'negative.o',co/C_OBJ,CODE_NEG)
        neg,negrom=exe_link('changed-source',True,CODE_NEG)
        negative=negrom.read_bytes()
        item=row['negative_first_byte']
        need(item==427 and len(negative)==len(rom) and rom[:A+item]==negative[:A+item]
             and rom[A+item+1:]==negative[A+item+1:] and rom[A+item]!=negative[A+item],
             'changed full ROM was not rejected at precisely original candidate byte +427')
        need(HAS(negative[A:A+Z])==row['negative_linked_sha256'],'compiled negative link drift')
        w.linked(Elf32(neg.read_bytes()))
        packed_bad=repack('changed-source',negrom)
        need(digest(packed_bad)!=DIGESTS['retail'],'changed C passed retail hash')
        (co/C_OBJ).rename(root/'preserved-negative.o')
        (root/'preserved-candidate.o').rename(co/C_OBJ)
        for k,v in inp.items():
            if k!=ACTIVE:
                verified(co/k,v['replayed_sha256'][input_root])
        verified(co/C_OBJ,CODE_POS);verified(co/TAIL,RETAINED);verified(co/w.GUARD,WITNESS)
        for f in LINKS.keys()-{'mnsg.ld'}:
            verified(ds/f,LINKS[f])
        record=dict(root=n, status='DIAGNOSTIC_WHOLE_ROM_MATCH_NOT_ACCEPTED',
             base_commit=HEAD, candidate=OWNER, expanded_start=hex(A), vma=hex(w.START),
             bytes=Z, unchanged_positive_source_sha256=row['source_sha256'],
             scoped_proof_sha256=NATIVE_PROOF, compiler_quirk_outcome=row['compiler_quirk_outcome'],
             existing_linker_quirk_reproduced=True,
             original_function_bytes_sha256=target_sha, candidate_elf_sha256=eh,
             original_expanded_identical=True, original_retail_identical=True,
             expanded_sha256=digest(image), retail_sha256=digest(packed),
             published_named_relocs=prior_rel[1], named_relocations_sha256=prior_rel[2],
             full_typed_relocations_equal=True, typed_relocation_sha256=graph_digest(rs),
             original_source_stock_function_identities_equal_to_prior=sorted(prior_funcs)==sorted(cross._funcs(stock)),
             positive_function_identities_equal_to_prior=prior_funcs.total(),
             strict_inventory={k:v for k,v in strict.items() if k!='upstream_unmarked_names'},
             scope=allowed, stable_global_weak_count=rg(gs), program_headers=len(pc), allocated_sections=len(sc),
             difference_in_all_raw_global_weak='removed exactly the selected NON_MATCHING marker',
             marker_removed=OWNER+'.NON_MATCHING', unchanged_predecessor_inputs=8414,
             new_build_inputs=[C_OBJ,TAIL,w.GUARD], historical_extra_guard_preserved=True,
             plan_sha256=HAS(guarded.encode()), removed_owner=ACTIVE,
             candidate_negative=dict(first_byte_from_target=item, first_absolute_rom_difference=hex(A+item),
                 diff_bytes=1, expanded_sha256=digest(negrom),retail_sha256=digest(packed_bad)),
             no_witness_negative=dict(elf_sha256=noh, full_rom_still_equal=True,
                 only_stable_type_drift=w.SYM, incoming_typed_rows_rejected=len(wref_in)),
             archive_raw_gate_passed=False, historical_archival_input_shas_unmatched=2251,
             said_accepted_g2=False, promoted=False, published=False)
        save(root/'whole-diagnostic-receipt.json',record)
        return record
    with ThreadPoolExecutor(max_workers=2) as pool:
        results=list(pool.map(one,('A','B')))
    need(results[0]|{'root':'B'} == results[1], 'independent candidate proofs differ')
    save(a.output/'whole-diagnostic-pair.json',results)
    print('Whole-ROM diagnostic pass, not G2/accepted:',digest(a.output/'whole-diagnostic-pair.json'))

def rg(x):
    return sum(x.values())

if __name__=='__main__':
    main()
