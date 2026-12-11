"""USA File 11/12 Wave 1: restricted replay of proven original symbol identities."""
from collections import Counter
import hashlib
import json
from pathlib import Path

from . import guard_four
from decomp.research.c11c_20261210 import inherited_label as c11c
from decomp.usa_opening_new2_promotion import stable_globals

NAMESPACE='wave1_files11_12_20261211'
BASE='0587f6f97ee2e2f94331d044daf7c6e1c72a5dab'
PRIOR='3a1668685ea626d20a1e46a53103fcbbb8514a0257749364354e09a5119b0214'
MANIFEST='368f1a74d4287eed5b1d84c9cfe81fd00e5ad48d295db4f1bf32013e377d2402'
NAMES=('func_801CC30C_58821C', 'func_801DDC38_599B48', 'func_801DE104_59A014', 'func_801DEE08_59AD18', 'func_801F6424_5B2334', 'func_802154FC_5D09CC', 'func_802159A4_5D0E74', 'func_80215A74_5D0F44', 'func_80215B8C_5D105C', 'func_80216CE0_5D21B0')
INHERITED=('D_080019A0_71D420','D_08001710_71D190','D_08003690_704790','D_08002360_6C1AB0','D_08003D10_6D2DF0','D_08001810_6D7760','D_08001B10_71D590','func_801E5274')
REGISTRY_ROOT=Path(__file__).resolve().parents[2]

def sha(p):
    with p.open('rb') as f: return hashlib.file_digest(f,'sha256').hexdigest()

def require(ok,detail):
    if not ok: raise ValueError(detail)

def check_inputs(region,base,prior,manifest):
    require((region,base,prior,sha(manifest))==('usa',BASE,PRIOR,MANIFEST),'unexpected USA Wave 1 input')

def inherit(candidate,stock,prior,doc):
    require(sha(prior)==PRIOR and tuple(sorted(r['name'] for r in doc['functions']))==NAMES,'unexpected inherited-repair scope')
    return [*c11c.previous.restore_proven_labels(candidate,stock,prior,REGISTRY_ROOT),c11c.restore_original_alias(candidate,stock,prior)]

def before_link(co,stock,prior,doc):
    require(sha(prior)==PRIOR and tuple(sorted(r['name'] for r in doc['functions']))==NAMES,'unexpected Wave 1 object scope')
    originals=stable_globals(stock/'build/usa/mnsg.elf')
    predecessor=stable_globals(prior)
    result=[]
    for r in doc['functions']:
        name=r['name']
        if name not in guard_four.C: continue
        symbol=guard_four.C[name][1]
        key=(symbol[2:].lower(),'0','NOTYPE','GLOBAL','DEFAULT','ABS',symbol)
        require(originals[key]==predecessor[key]==1,'stock and predecessor disagree about original symbol')
        staged='build/usa/'+r['staged_path']+'.o'
        receipt=guard_four.apply_one(name,co/r['staged_path'],co/staged,co/('build/usa/'+r['active_owner']+'.o'),predecessor)
        result.append(dict(object=staged,**receipt))
    require(len(result)==4,'wrong restored symbol count')
    return result

def validate(root,region,rows,batch,proof):
    require(batch.get('id')==NAMESPACE and batch.get('namespace')==NAMESPACE and batch.get('research_dir')=='research/'+NAMESPACE and batch.get('base_commit')==BASE and 'japan_0' not in batch,'unexpected canonical batch scope')
    manifest=root/'research'/NAMESPACE/'usa-candidates.json'
    check_inputs(region,proof.get('base_commit'),proof.get('prior_elf_sha256'),manifest)
    require(rows==json.loads(manifest.read_bytes()) and proof.get('source_manifest_sha256')==MANIFEST and tuple(sorted(r['name'] for r in rows))==NAMES,'unproven Wave 1 source manifest')
    guarded=proof.get('guarded_abs_restorations',[])
    want=Counter((row[1],row[2]) for row in guard_four.C.values())
    have=Counter((row.get('symbol'),row.get('undefined_size')) for row in guarded if row.get('code_and_relocations_unchanged') is True and row.get('st_info_bytes_changed')==1)
    require(len(guarded)==4 and have==want,'unexpected ABS input-object rewrites')
    for n,r in guard_four.C.items():
        hits=[item for item in guarded if item.get('symbol')==r[1]]
        require(len(hits)==1 and hits[0].get('object','').endswith('/'+n+'.c.o'),'ABS repair ownership mismatch')
    require(tuple(x.get('symbol') for x in proof.get('known_metadata_restorations',[]))==INHERITED,'inherited symbol restoration drift')
    require(proof.get('semantic_relocations_exact') is True and proof.get('semantic_relocations_before')==proof.get('semantic_relocations_after')==82106,'Wave 1 relocation graph changed')
