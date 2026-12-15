"""Read-only cross-check for a proposed USA #397 recovery receipt, not promotion."""
from __future__ import annotations
import copy, hashlib, json, sys
from pathlib import Path
from .comparator import diffs, object_checks, scrub
from decomp import paired_replay as pair

ARCHIVED = (
 ('combined_dec13_20261213', 'usa_combined_dec13_20261213_g2_20261213.json', '28662c3b4dd314493cc2f6f4af0176707f62252968a93461b2f77a41f21e2ba5'),
 ('combined_held_diag_20261213', 'usa_combined_held_diag_20261213_g2_20261213.json', '9ce500fe6ec7afead81c516df170fe6131f14d18e9a2043686839b11f5f1d706'),
 ('combined_held_mixed_20261213', 'usa_combined_held_mixed_20261213_g2_20261213.json', '119f22af62d94b78c29af5027c12bc9cb543980f215c202de5e15d0d17a6ba11'),
 ('file43_usa_20261214', 'usa_file43_usa_20261214_g2_20261213.json', 'ff59876befb6a8d5b9cf9344ae3bfea2af78ce0420c9991ea38047cd6b3eddd0'),
)
BASE = 'c5b85934e0c4e1c0a344f16f18164c6a23c5b311'
ANCHOR = '9c3409a917002e871eb69de668a0db6dc3500d4973cfa7e3f99f5c79dc8e4eef'
OWNERS = {'src/dialogue_window.c','src/engine_state.c','src/float_state.c','src/script_vm.c'}
GUARDS = {'build/usa/src/engine_state.c.o','build/usa/src/script_vm.c.o'}

def need(ok, reason):
    if not ok: raise ValueError(reason)

def sha(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()

def load(p):
    return json.loads(p.read_bytes())

def archive_delta(a,b,stage):
    if a['candidate_elf_sha256']!=b['candidate_elf_sha256']:
        raise ValueError('wrong successor ELF')
    need(len(b['native'])>0 and all(r['native_exact'] and r['negative_rejected'] for r in b['native']), 'failed native/negative control')
    delta=list(diffs(scrub(a,stage),scrub(b,stage)))
    if stage!=69:
        need(not delta, f'non-debug receipt change: {delta}')
    else:
        owners=set()
        need(len(delta)==29,'unexpected count of unresolved stage69 fields')
        for p in delta:
            need(p.count('.')==2,'non-local historical difference')
            seq,i,f=p.split('.')
            row=b[seq][int(i)]
            if seq=='native':
                need(f=='owner_object_sha256' and row['owner'] in OWNERS,'unreviewed native delta')
                owners.add(row['owner'])
            else:
                need(seq=='guarded_abs_restorations' and f in ('source_object_sha256','original_provenance_object_sha256') and row['object'] in GUARDS and row['code_and_relocations_unchanged'],'unreviewed guard delta')
        need(owners==OWNERS,'unresolved owner set changed')
    return delta

def verify(source, checkpoint, roots, diagnostic):
    need(len(set(roots))==2 and all(p.is_dir() for p in roots),'expected two distinct roots')
    pin = load(source/'decomp/research/combined_dec13_20261213/pins.json')['usa']
    anchor=pair.inputs(checkpoint,'usa')
    need(anchor['objects_sha256']==pin['objects_sha256']==ANCHOR and anchor['objects']==7035 and anchor['ld_sha256']==pin['ld_sha256'],'archived stage66 differs')
    previous=[ANCHOR,ANCHOR]
    entries=[]
    for stage,(name,filename,archsha) in enumerate(ARCHIVED,67):
        original=source/'decomp/results'/filename
        need(sha(original)==archsha,'historical receipt changed')
        historical=load(original)
        paths=[p/(('edge67-' if stage==67 else '')+name) for p in roots]
        lanes=[]
        actual=[]
        stored=load(diagnostic/f'{stage}.diagnostic.json')
        for lane,path in enumerate(paths):
            data=load(path/'summary.json')
            need(data['parent_objects_sha256']==previous[lane], 'broken raw chain')
            for artifact,key in [('final.elf','candidate_elf_sha256'),('final.z64','expanded_sha256'),('retail.z64','retail_sha256')]:
                if stage==70 and artifact.startswith('final.'):
                    artifact=artifact.replace('final.','first.')
                need(sha(path/artifact)==historical[key]==data[key],f'stage {stage}: {artifact} mismatch')
            deltas=archive_delta(historical,data,stage)
            raw=data['successor']['objects_sha256']
            need(raw==stored['raw_successors'][lane], 'fresh fingerprint diverges from diagnostic')
            previous[lane]=raw
            lanes.append(dict(receipt_sha256=sha(path/'summary.json'),raw_objects=raw,unresolved_non_debug_receipt_fields=deltas))
            actual.append(data)
        need(scrub(actual[0],stage)==scrub(actual[1],stage),'paired diagnostic receipts differ beyond debug fields')
        entries.append(dict(stage=stage,registered_receipt_sha256=archsha,linked_elf_sha256=historical['candidate_elf_sha256'],expanded_rom_sha256=historical['expanded_sha256'],retail_rom_sha256=historical['retail_sha256'],validated_controls=len(actual[0]['native']),lanes=lanes))
    need(all(pair.inputs(p/'checkout','usa')['objects_sha256']==previous[i] for i,p in enumerate(roots)),'final checkout drift')
    final=object_checks(*(p/'checkout' for p in roots))
    reference=load(diagnostic/'67.diagnostic.json')
    need(final['objects']==7125 and final['debug_only_differences']==reference['debug_only_differences'],'unexpected final object difference')
    need(final['object_digest']==load(diagnostic/'70.diagnostic.json')['object_digest'],'final structure differs')
    # Negative tests against archived-equality checks, no on-disk artifact mutation.
    for key in ('candidate_elf_sha256','expanded_sha256','retail_sha256','semantic_relocation_sha256','source_manifest_sha256'):
        mutant=copy.deepcopy(actual[0]); mutant[key]='0'*64
        try: archive_delta(historical,mutant,70)
        except ValueError: pass
        else: raise ValueError(f'mutation not rejected: {key}')
    mutant=copy.deepcopy(actual[0]); mutant['native'][0]['negative_rejected']=False
    try: archive_delta(historical,mutant,70)
    except ValueError: pass
    else: raise ValueError('failed negative test was accepted')
    return dict(mode='RECOVERY REVIEW ONLY: HISTORICAL RAW GATE NOT MET',base=BASE,stage66_raw_anchor=ANCHOR,stages=entries,final=final,mutation_tests=6,canonical=False)

if __name__=='__main__':
    s,c,a,b,d=(Path(x).resolve() for x in sys.argv[1:])
    result=verify(s,c,(a,b),d)
    print(json.dumps(result,sort_keys=True,indent=2))
