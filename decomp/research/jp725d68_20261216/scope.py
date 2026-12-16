"""ROM-free proof admission: the one named replacement, exact recovered parent, no exemptions."""
from pathlib import Path
import hashlib
import json

from decomp import batch_registry as reg

NS='jp725d68_20261216'
DIRECTORY='research/'+NS
REGION='japan_0'
BASE='3a583209ab152d9fca1f2e60f44ff37e6ae8067c'
NAME='func_08000338_725D68'
ALIAS='D_080004D4_725F04'
HEAD={
    'elf_sha256':'17da6237fae1c804b634978a511062c35eff6ef8d94e7365a6ac53d99b8a7525',
    'count':80636,
    'sha':'7215348e396453937a2266a7becc4d9f63153eb0db0ae69a9d471249f5219766',
}
CANDIDATE_ELF='18c9f374aa4966f4f3a04fae92f322ed08665715831133e05a72aba7262086a4'
EXPANDED='cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271'
RETAIL='a1d288fa352ef185e0499a63b64dfc937c460da15a10456f180ee71298277413'
PARENT_APPROVAL='ba76d6f403fcaff6d40d4237fa9ed59acdb82908498bc8e2979066f2fc3e3be9'
BASE_PACK='0bea1385de2d299e662c47944944629dc638b227179d121a8a83a988c13da035'
ADDENDUM='dd0db59288a7ec2fc7c0d438d3646ec0612c7d9a52167c2a0361e2fe218ee320'
HISTORICAL_FINGERPRINT='e03d42d0b6b47fa63d86b1d17dd077e6b000bd396737b7a21932ee72826847f8'
UNMATCHED='abcea3492db95396fdd6f8a723b358a1cdce222b5d822b586268d8d94c8ec1e4'
FORMAT='ONE_TIME_JAPAN_413_EXACT_PARENT_ON_414'
MOVE='build/japan_0/asm/japan_0/jp413-four-original-abs.s.o'
TYPED='build/japan_0/asm/japan_0/jp725d68_abs_type.o'
ORIGINAL_WITNESS_SHA='12e2ca4332ee054745a68702a0d53d27eed0d240fd5e2acb271507751290e06d'
ALIAS_WITNESS_SHA='53cf1424fb3ade984061276e8ee3015d2667924831b8a2251edb96e0b9ca8fcf'
SCOPE_PROOF='bec85116295b0df7ab721177297ab4264ab54eaa839a76b76cda9a31ba12d81d'
EXPECTED_TYPED_RELOCS='af69674c7ead16f14c2409a9b00ec81fff5eb69a0b08efca557f8e68051af17a'
LIVE_ARCHIVE='6f7c8c127c0b4c2ec9ff8ce647850fee8e3c428aed58b63acbb6bc86e2e5ede5'
REPLAY='8bb9c7489f8533c9ebe82dc3b778276712d46f6240bb01a122abce9c295ad53b'

def sha(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()

def need(condition, why):
    if not condition:
        raise ValueError('JP725D68 one-time scope: '+why)

def has_claim(batch, rows, doc):
    return NS in (batch['id'],batch['namespace']) or batch['research_dir']==DIRECTORY or (
        'jp725d68_one_time_parent' in doc or any(x['name']==NAME for x in rows))

def validate(root:Path, batch, region, rows, proof):
    here=root/DIRECTORY
    need((batch['id'],batch['namespace'],batch['research_dir'],region,batch['base_commit'])==
         (NS,NS,DIRECTORY,REGION,BASE) and 'usa' not in batch and len(rows)==1,
         'outside exact single-use batch, region, or commit')
    row,=rows
    need((row['name'],row['rom_offset'],row['vma'],row['original_bytes'],row['nonstandard_sdk_flags'])==
         (NAME,0x725D68,0x08000338,628,False),'candidate identity, bounds or nonstandard flag')
    cfg=batch[REGION]
    need((cfg['added'],cfg['bytes'],cfg['prior_elf_sha256'],cfg['elf_sha256'])==
         (1,628,HEAD['elf_sha256'],CANDIDATE_ELF), 'parent/next ELF or count')
    need(reg.named_relocation_head(reg.load_registry(root),region,before_batch=NS)==HEAD,
         'cannot use one-time parent on a changed Japan predecessor')
    att=here/'approved-parent-attestation.json'
    need(sha(att)==PARENT_APPROVAL and sha(here/'jp413-unmatched-historical-objects.tsv')==UNMATCHED
         and sha(here/'proof.json')==SCOPE_PROOF,'approved parent, raw gaps, or source proof drift')
    d=json.loads(att.read_bytes()); c=d['controls']
    need(d['scope']==FORMAT and d['live_source_commit']==BASE and d['historical_manifest_replaced'] is False
         and d['historical_raw_archive_gate_passed'] is False and d['normalize_other_parents_permitted'] is False
         and d['all_candidate_gates_retained'] is True and d['private_pack_sha256']==[BASE_PACK,ADDENDUM]
         and d['historical_raw_archive_unmatched']==2251 and d['extra_witness_in_old_catalog'] is False
         and d['official_historical_objects_sha256']==HISTORICAL_FINGERPRINT
         and d['extra_witness_guest_payload_bytes']==0 and d['cold_exact_outputs_receipt_sha256']==REPLAY
         and [x['root'] for x in c]==['A','B']
         and all(x['wrong_size_rejected_without_write'] is True and x['omitted_guard_caught_raw_offset']==95362796
                 and x['missing_historical_func_caught_raw_offset']==95471116 for x in c),
         'incorrect parent or omitted cold negative')
    a=proof.get('jp725d68_one_time_parent',{})
    need(a==dict(
        approval_scope=FORMAT,approval_evidence_sha256=PARENT_APPROVAL,historical_inputs_unmatched=2251,
        historical_input_gate_passed=False,archived_objects_sha256=HISTORICAL_FINGERPRINT,raw_history_unchanged=True,
        private_archives=[BASE_PACK,ADDENDUM],stable_latest_japan_elf=HEAD['elf_sha256'],
        unchanged_verified_parent_sha256=REPLAY,
        normalized_same_A_input_evidence_sha256=sha(here/'parent-same-layout.json'),
        newly_selected_zero_guest_historical_witness=dict(path=MOVE,sha256=ORIGINAL_WITNESS_SHA),
        only_new_marker_removed=NAME+'.NON_MATCHING',
        candidate_zero_storage_witness=dict(path=TYPED,sha256=ALIAS_WITNESS_SHA,alias=ALIAS,
            named_abi_sites=[[0x080027c8,5,ALIAS],[0x080027d4,6,ALIAS]],omitted_object_detected=True),
        same_full_typed_graph_sha256=EXPECTED_TYPED_RELOCS,controlling_live_source_archive_sha256=LIVE_ARCHIVE,
        scoped_native_proof_sha256=SCOPE_PROOF,independent_pair_replays=2), 'scope or full typed witness evidence drift')
    need(proof['expanded_sha256']==EXPANDED and proof['retail_sha256']==RETAIL and
         proof['semantic_relocations_exact'] is True and proof['native'][0]['negative_first_byte']==427
         and proof['native'][0]['complete_negatives']['diff_bytes']==1
         and proof['native'][0]['complete_negatives']['first_absolute_rom_difference']=='0x725f13',
         'missing exact ROM or compiled one-byte negative')
    old_layout=json.loads((here/'parent-same-layout.json').read_bytes())
    recorded_parent=old_layout['actual_normalized_parent']['objects_sha256']
    need(old_layout['recovered_inputs_variant']=='A' and old_layout['old_archival_gate_passed'] is False
         and recorded_parent==proof['parent_objects_sha256']!=HISTORICAL_FINGERPRINT,
         'independent ordinary candidates did not pin one exact adopted input layout')
    post=proof['successor']
    need(proof['pre_guard']==post and post['selectors']==8791 and post['objects']==8418 and
         post['objects_sha256']!=recorded_parent and not cfg['guarded_abs'] and not proof['guarded_abs_restorations'],
         'new ordinary successor selector set or unexpected byte patch')
    report=root/cfg['proof']
    pair=json.loads((here/'paired.json').read_bytes())
    need(sha(report)==cfg['proof_sha256']==pair['report_sha256'] and json.loads(report.read_bytes())==proof and
         pair==dict(batch=NS,base_commit=BASE,independent_roots=2,region=REGION,
                    prior_approved_receipt_sha256=PARENT_APPROVAL,parent_selected_objects_sha256=recorded_parent,
                    report_sha256=cfg['proof_sha256'],successor=post,successor_elf_sha256=CANDIDATE_ELF,
                    publication=False),
         'complete native pair did not verify the exact same bytes')
    receipt=here/'successor-backup-receipt.json'
    b=json.loads(receipt.read_bytes())
    need(sha(receipt)==cfg['backup_restore_receipt_sha256'] and b['status']=='COLD_RESTORED_TWICE_NOT_PUBLISHED'
         and [x['root'] for x in b['restores']]==['A','B'] and all(
            x['successor']==post and x['elf_sha256']==CANDIDATE_ELF and x['expanded_sha256']==EXPANDED
            and x['retail_sha256']==RETAIL and x['no_extra_arguments'] is True
            and x['ordinary_link_from_cold_backup'] is True for x in b['restores']),
         'did not cold-restore the ordinary successor with identical references')
