"""Independently build the exact single 725D68 candidate atop the one approved Japan parent."""
from __future__ import annotations
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
import argparse
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import sys

from decomp import batch_registry as reg, glitch_g2_promotion as glitch, inventory
from decomp import overlay_crossregion47 as cross, usa_opening_new2_promotion as opening
from decomp.paired_replay import inputs
from decomp.probe import Elf32
from decomp.research.jpdispatch192_20261210.audit_raw import view
from decomp.research.jpwhole18_20261212.link_replay import _BIN
from decomp.research.jp_transition_20261211.adapter import fingerprint

from approved_parent import (
    HERE,LIVE,ROUTE,JP_BEFORE,OLD_OBJECTS_FINGERPRINT,BASE_REVIEW,UNMATCHED,
    LIVE_SOURCE_ARCHIVE,live_preflight,put,run,save,
)
from propose_jp413_recovery import (
    BASE_BUNDLE,BASE_MANIFEST,DIGESTS,EXACT_OVERLAY,OVERLAY_MANIFEST,REPLAY_RECEIPT,LINKS,
    digest,expected_inputs,metadata,need,selection,verified,verify_root,
)
from diagnose_jp725d68_full import (
    ACTIVE,CODE_POS,CODE_NEG,C_OBJ,META,NATIVE_PROOF,OWNER,RETAINED,TAIL,WITNESS,
)
import witness

SHA=lambda d:hashlib.sha256(d).hexdigest()
NS='jp725d68_20261216'
HIST_WITNESS='build/japan_0/asm/japan_0/jp413-four-original-abs.s.o'
VARIANTS={
    'build/japan_0/src/jpdispatch192_20261210/jp-dispatch192.c.o',
    'build/japan_0/src/jpdispatcher/func_80001FE0_2BE0.c.o',
    'build/japan_0/src/warpphase2/func_80219E74_5D5404.c.o',
    'build/japan_0/src/warpphase2/func_80219EF4_5D5484.c.o',
    'build/japan_0/src/warpphase2/func_8021A554_5D5AE4.c.o',
}
EXPECTED_DIAGNOSTIC='d7017b39b6f845774eb49f4bd29f0f4b6a6f2ded7b24c1440af8db4e948b501e'
SRC_F0E4='a7150d2cb408cf924ce81f968631a1d4cc82fd86b63026abea5900cf8df19264'

def pinned_compact(obj):
    return SHA(json.dumps(obj,sort_keys=True,separators=(',',':')).encode())

def accept_old_receipt(parent,before):
    receipt=parent/'one-time-approved-parent.json'
    a=json.loads(receipt.read_bytes())
    need(a['status']=='APPROVED_EXACT_RECOVERED_PARENT_USED_ONCE' and a['scope']==ROUTE
         and a['live_source_commit']==LIVE and a['exact_parent_elf']==DIGESTS['elf']
         and a['private_pack_sha256']==[BASE_BUNDLE,EXACT_OVERLAY]
         and a['cold_manifest_sha256']==[BASE_MANIFEST,OVERLAY_MANIFEST]
         and a['historical_manifest_replaced'] is False and a['historical_raw_archive_gate_passed'] is False
         and a['historical_raw_archive_exact']==6164 and a['historical_raw_archive_unmatched']==2251
         and a['historical_unmatched_list_sha256']==UNMATCHED and a['normalize_other_parents_permitted'] is False
         and a['preflight_documents_sha256']==before and a['official_historical_objects_sha256']==OLD_OBJECTS_FINGERPRINT
         and a['all_candidate_gates_retained'] is True and a['unchanged_linker_scripts']==LINKS
         and a['extra_witness_in_old_catalog'] is False and a['extra_witness_guest_payload_bytes']==0
         and a['cold_exact_outputs_receipt_sha256']==REPLAY_RECEIPT,
         'invalid scoped approved parent observation')
    c=a['controls']
    need([x['root'] for x in c]==['A','B'] and c[0]|{'root':'B'}==c[1] and all(
          x['wrong_size_rejected_without_write'] is True and x['omitted_guard_caught_raw_offset']==95362796
          and x['missing_historical_func_caught_raw_offset']==95471116
          and x['no_guest_byte_changes_in_either_metadata_control'] is True for x in c),
          'historical negative controls not reproduced in both roots')
    return a,digest(receipt)

def objcpy(tool,co,elf,binary,log):
    run([tool,'-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,binary],co,log)

def repack(a,co,source,packed,log):
    with log.open('xb') as f:
        import os
        subprocess.run([str(a.python38),'-B',str(a.rommy),'compress','--input',str(source),
                        '--output',str(packed),'--manifest','rommy.yaml','--pad','--verify'],
                        cwd=co,env=os.environ|{'PYTHONPATH':str(a.lzkn64)+':'+str(a.pyyaml),
                             'LC_ALL':'C','PYTHONDONTWRITEBYTECODE':'1'},stdout=f,stderr=subprocess.STDOUT,
                        timeout=180,check=True)

def normalize_parents(a,b,o,tool,expected):
    folder=a.work/'same-approved-inputs';folder.mkdir(mode=0o700)
    main=a.parent/'replays'
    prior=main/'replay-A'
    verify_root(prior,'A',expected,b,o)
    wait_paths={p for p,o in expected.items() if o['replayed_sha256']['A']!=o['replayed_sha256']['B']}
    need(wait_paths==VARIANTS,'unreviewed differently packed inherited object')
    def one(n):
        base=main/('replay-'+n)
        verify_root(base,n,expected,b,o)
        co=folder/('replay-'+n);co.mkdir(mode=0o700)
        for key,row in expected.items():
            q=(prior if n=='B' and key in VARIANTS else base)/key
            put(co/key,verified(q,row['replayed_sha256']['A']).read_bytes())
        for k,h in LINKS.items():
            k='.splat/japan_0/'+k
            put(co/k,verified(base/k,h).read_bytes())
        put(co/'rommy.yaml',verified(base/'rommy.yaml',b['repack_manifest_sha256']).read_bytes())
        src=verified(a.parent/'addendum/witness/original-four-abs-func.s',o['witness_source_sha256'])
        run([tool['as'],'-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-o','verified-witness.o','-'],
             co,co/'as.log',src.read_bytes())
        verified(co/'verified-witness.o',o['witness_object_sha256'])
        d='.splat/japan_0/'
        run([tool['ld'],'-T',d+'mnsg.ld','-T',d+'undefined_syms_auto.ld','-T',d+'undefined_funcs_auto.ld',
             '--no-check-sections','--emit-relocs','-o','direct-link.elf','verified-witness.o'],co,co/'ld.log')
        objcpy(tool['objcopy'],co,co/'direct-link.elf',co/'expanded.z64',co/'objcopy.log')
        repack(a,co,co/'expanded.z64',co/'retail.z64',co/'retail.log')
        verify_root(co,'A',expected,b,o)
        return inputs(co,'japan_0')
    with ThreadPoolExecutor(max_workers=2) as pool:
        rows=list(pool.map(one,('A','B')))
    need(rows[0]==rows[1] and rows[0]['objects_sha256']!=OLD_OBJECTS_FINGERPRINT,
         'the adopted parent must be raw-identical across both candidates, but never restamp #413')
    save(folder/'parent-same-layout.json',dict(recovered_inputs_variant='A',
           historical_B_variant_paths=sorted(VARIANTS),actual_normalized_parent=rows[0],
           old_archival_fingerprint=OLD_OBJECTS_FINGERPRINT,old_archival_gate_passed=False))
    return folder, rows[0]

def install_selector(a,n,o,b,tools,canonical_elf):
    # Preserve the explicit original four-symbol object for every future ordinary
    # build. A /DISCARD/ selector loads the zero-size ABS symbol metadata without
    # contributing any runtime/layout bytes. Historical scripts are untouched.
    trial=a.work/'full-candidate'/('trial-'+n)
    co=trial/'root';ld=co/'.splat/japan_0'
    diagnostic=(ld/'trial-with-witness.ld').read_text()
    old='    /DISCARD/ :\n    {\n        *(*);'
    new='    /DISCARD/ :\n    {\n        '+HIST_WITNESS+'(.text);\n        *(*);'
    need(diagnostic.count(old)==1 and HIST_WITNESS not in diagnostic,'unreviewed final selector anchor')
    plan=diagnostic.replace(old,new,1)
    need(selection(plan)==selection(diagnostic)+Counter({HIST_WITNESS:1}),'only one historic witness selector')
    w=verified(co/'historical-extra-witness.o',o['witness_object_sha256'])
    put(co/HIST_WITNESS,w.read_bytes())
    put(ld/'mnsg.ld',plan.encode())
    d='.splat/japan_0/'
    elf=co/'build/japan_0/mnsg.elf'; packed=co/'retail.z64'
    expanded=co/'build/japan_0/mnsg.z64'
    log=trial/'ordinary-plan-link.log'
    run([tools['ld'],'-T',d+'mnsg.ld','-T',d+'undefined_syms_auto.ld','-T',d+'undefined_funcs_auto.ld',
            '--no-check-sections','--emit-relocs','-o',elf],co,log)
    # If raw layout bookkeeping differs, there is no exemption: compare every
    # allocated section, program, global and relocation against the verified
    # source-trial ELF before computing a new successor checksum.
    old=verified(trial/'candidate.elf',canonical_elf)
    with old.open('rb') as f:
        v=view(f,canonical_elf)
    with elf.open('rb') as f:
        compare=view(f,digest(elf))
    need(v==compare,'canonical successor selector failed full ELF and typed relocation comparison')
    objcpy(tools['objcopy'],co,elf,expanded,trial/'ordinary-plan-objcopy.log')
    repack(a,co,expanded,packed,trial/'ordinary-plan-retail.log')
    verified(expanded,DIGESTS['expanded']);verified(packed,DIGESTS['retail'])
    witness.linked(Elf32(elf.read_bytes()))
    for file,h in LINKS.items():
        if file!='mnsg.ld':
            verified(ld/file,h)
    selected=inputs(co,'japan_0')
    need(selected['objects']==8418 and selected['selectors']==8791,'new canonical object count')
    return co,selected,digest(elf)

def main():
    p=argparse.ArgumentParser(description=__doc__,allow_abbrev=False)
    p.add_argument('--approved-scope',choices=[ROUTE],required=True)
    for n in ('live-source','live-commit','parent','work','mips-bin','pins','stock-elf','upstream','expanded',
              'retail','python38','rommy','lzkn64','pyyaml','published414-usa-elf'):
        p.add_argument('--'+n,type=Path,required=True)
    a=argparse.Namespace(**{key:(value.resolve() if isinstance(value,Path) else value)
                             for key,value in vars(p.parse_args()).items()})
    before=live_preflight(a.live_source,a.live_commit)
    approved_parent, approval_sha=accept_old_receipt(a.parent,before)
    b,o=metadata(a.parent/'base',a.parent/'addendum')
    expected=expected_inputs(b,o)
    verified(a.published414_usa_elf,SRC_F0E4)
    j0=verified(a.pins/'jp.elf',JP_BEFORE['elf_sha256'])
    need(a.work!=a.parent and not a.work.is_relative_to(reg.ROOT.parent),'unsafe work output')
    a.work.mkdir(mode=0o700)
    tools={k:verified((a.mips_bin/('mips-linux-gnu-'+k)).resolve(),v) for k,v in _BIN.items()}
    adopted, before_input=normalize_parents(a,b,o,tools,expected)
    args=[sys.executable,'-B',HERE/'diagnose_jp725d68_full.py',
        '--base-dir',a.parent/'base','--overlay-dir',a.parent/'addendum','--replay-dir',a.parent/'replays',
        '--adopted-replay',adopted,'--output',a.work/'full-candidate','--handoff',HERE,'--pins',a.pins,
        '--upstream',a.upstream,'--expanded',a.expanded,'--retail',a.retail,'--stock-elf',a.stock_elf,
        '--rommy-python',a.python38,'--rommy-script',a.rommy,'--lzkn64',a.lzkn64,'--pyyaml',a.pyyaml]
    run(args,a.work,a.work/'native-pair.log')
    newpair=verified(a.work/'full-candidate/whole-diagnostic-pair.json',EXPECTED_DIAGNOSTIC)
    diag=json.loads(newpair.read_bytes())
    need([r['root'] for r in diag]==['A','B'] and diag[0]|{'root':'B'}==diag[1],'native pair differences')
    with ThreadPoolExecutor(max_workers=2) as pool:
        built=list(pool.map(lambda n: install_selector(a,n,o,b,tools,diag[0]['candidate_elf_sha256']),('A','B')))
    need(built[0][1:]==built[1][1:],'strict independent successor input and ELF equality failed')
    assert live_preflight(a.live_source,a.live_commit)==before
    raw_row=json.loads(verified(HERE/'metadata.json',META).read_text())['row']
    for row in (built[0],built[1]):
        co,selected,new_digest=row
        for key in expected:
            if key!=ACTIVE:
                verified(co/key,expected[key]['replayed_sha256']['A'])
        verified(co/C_OBJ,CODE_POS);verified(co/TAIL,RETAINED);verified(co/witness.GUARD,WITNESS)
        verified(co/HIST_WITNESS,o['witness_object_sha256'])
    previous=glitch.all_semantic_relocations(j0)
    prior_text=subprocess.check_output(['readelf','-Ws',j0],text=True)
    results=[]
    for n,(co,selector,es) in zip(('A','B'),built,strict=True):
        e=co/'build/japan_0/mnsg.elf'
        q=glitch.all_semantic_relocations(e)
        need(q==previous and q[1:]==(JP_BEFORE['count'],JP_BEFORE['sha']),'ordinary relocation gates')
        need(cross._funcs(e)==cross._funcs(j0) and opening.stable_globals(e)==opening.stable_globals(j0),
             'ordinary function or stable-global gates')
        strict=inventory.summarize_inventory(prior_text,subprocess.check_output(['readelf','-Ws',e],text=True),{OWNER})
        need(all(strict[k]==v for k,v in diag[0]['strict_inventory'].items()), 'ordinary strict inventory differs')
        d=diag['AB'.index(n)]
        verified(a.work/'full-candidate'/('trial-'+n)/'native/proof.json',NATIVE_PROOF)
        need(d['no_witness_negative']['only_stable_type_drift']==witness.SYM and
             d['candidate_negative']['first_byte_from_target']==427 and d['candidate_negative']['diff_bytes']==1
             and d['full_typed_relocations_equal'] and d['original_expanded_identical'] and d['original_retail_identical'],
             'required fresh native and full-ROM negative gates')
        manifest=HERE/'japan_0-candidates.json'
        r=dict(region='japan_0',requested=1,staged=1,status='PASSED_G2_LOCAL',stage='completed_trial',
               base_commit=LIVE,compiler_sha256=raw_row['compiler_sha256'],ledger_sha256=raw_row['ledger_sha256'],
               source_manifest_sha256=digest(manifest),prior_elf_sha256=JP_BEFORE['elf_sha256'],
               parent_objects_sha256=before_input['objects_sha256'],pre_guard=selector,successor=selector,
               candidate_elf_sha256=es,expanded_bytes=33554432,expanded_rom_exact=True,
               expanded_sha1=hashlib.sha1((co/'build/japan_0/mnsg.z64').read_bytes()).hexdigest(),
               expanded_sha256=DIGESTS['expanded'],retail_exact=True,
               retail_sha1=hashlib.sha1((co/'retail.z64').read_bytes()).hexdigest(),
               retail_sha256=DIGESTS['retail'],first_rom_mismatch=None,
               errors=[],blocked=[],function_identity_exact=True,function_identities=d['positive_function_identities_equal_to_prior'],
               function_removed=[],function_added=[],semantic_relocations_exact=True,
               semantic_relocations_before=q[1],semantic_relocations_after=q[1],
               semantic_relocation_sha256=q[2],relocations_removed=[],relocations_added=[],globals_exact=True,
               stable_globals=opening.stable_globals(e).total(),globals_removed=[],globals_added=[],
               observed_new_ownership=1,ownership_exact=True,strict_inventory=strict,
               guarded_abs_restorations=[],known_metadata_restorations=[],assembly_owners=1,retained_fragments=1,
               native=[dict(name=OWNER,offset=raw_row['rom_offset'],size=raw_row['original_bytes'],
                    source_sha256=raw_row['source_sha256'],negative_sha256=raw_row['negative_sha256'],
                    prior_research_outcome=raw_row['compiler_quirk_outcome'],flags=raw_row['flags'],
                    native_exact=True,negative_rejected=True,negative_first_byte=427,
                    trimmed_object_sha256=CODE_POS,trimmed_negative_sha256=CODE_NEG,
                    complete_negatives=d['candidate_negative'])],
               jp725d68_one_time_parent=dict(
                    approval_scope=ROUTE,approval_evidence_sha256=approval_sha,
                    historical_inputs_unmatched=2251,historical_input_gate_passed=False,
                    archived_objects_sha256=OLD_OBJECTS_FINGERPRINT,raw_history_unchanged=True,
                    private_archives=[BASE_BUNDLE,EXACT_OVERLAY],
                    stable_latest_japan_elf=JP_BEFORE['elf_sha256'],
                    unchanged_verified_parent_sha256=REPLAY_RECEIPT,
                    normalized_same_A_input_evidence_sha256=digest(adopted/'parent-same-layout.json'),
                    newly_selected_zero_guest_historical_witness=dict(path=HIST_WITNESS,sha256=o['witness_object_sha256']),
                    only_new_marker_removed=OWNER+'.NON_MATCHING',
                    candidate_zero_storage_witness=dict(path=witness.GUARD,sha256=WITNESS,
                         alias=witness.SYM,named_abi_sites=witness.REFS,omitted_object_detected=True),
                    same_full_typed_graph_sha256=d['typed_relocation_sha256'],
                    controlling_live_source_archive_sha256=LIVE_SOURCE_ARCHIVE,
                    scoped_native_proof_sha256=NATIVE_PROOF,independent_pair_replays=2))
        save(a.work/('summary-'+n+'.json'),r)
        results.append(r)
    need(results[0]==results[1],'whole normative reports differ')
    save(a.work/'paired.json',dict(batch=NS,base_commit=LIVE,independent_roots=2,region='japan_0',
         prior_approved_receipt_sha256=approval_sha,parent_selected_objects_sha256=before_input['objects_sha256'],
         report_sha256=digest(a.work/'summary-A.json'),successor=results[0]['successor'],
         successor_elf_sha256=results[0]['candidate_elf_sha256'],publication=False))
    print('Independent local native proof complete (not published):',digest(a.work/'paired.json'))

if __name__=='__main__':
    main()
