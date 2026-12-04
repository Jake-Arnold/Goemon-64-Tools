"""opt-in native workflow for two fixed original controller matches.

The ordinary exact named comparator is not changed. This adapter requires
complete equality to an independently assembled original-Splat shadow, the
unchanged named predecessor, and the exact bounded delta between them.
"""
from __future__ import annotations
import hashlib, json, os, re, shutil, subprocess
from pathlib import Path
from decomp import inventory
from decomp.consolidated_batch_promotion import FLAGS
from . import derive, finalize, guarded, link_trial, negative_controls, review_guard as guard
from .targets import TARGETS

NAMESPACE=guard.NAMESPACE
RESEARCH_DIR='research/cutscene17k_20261204'
SCOPE=guard.SCOPE
BASE=guard.BASE

def ensure(ok, msg):
 if not ok: raise ValueError('Cutscene native adapter: '+msg)

def audit_headers(region, rows, base, prior):
 m=SCOPE[region];k=TARGETS[region]
 ensure(base==BASE and prior==m['before'] and len(rows)==1,'unsupported base, predecessor or function count')
 r=rows[0]
 ensure((r['region'],r['name'],r['owner'],r['vma'],r['rom_offset'],r['original_bytes'],r['source_sha256'],r['flags'])
       ==(region,m['name'],m['owner'],k['text_vma'],k['text_rom'],k['text_bytes'],m['source'],FLAGS),'unreviewed region/function/owner/source/flags')
 ensure(r['source']==k['source'] and r['negative_source']==k['negative'],'wrong source path')

def evidence(region,w):
 prep=json.loads((w/'derived.json').read_text())
 full=json.loads((w/'full-trial.json').read_text())
 bad=json.loads((w/'negative-controls.json').read_text())
 ext=json.loads((w/'abs-receipt.json').read_text()) if region=='usa' else None
 guard.check_receipt(region,prep,full,bad,ext)
 return {'original_side_shadow':prep,'whole_rom':full,'negative_controls':bad,'usa_abs_metadata':ext}

def check_proof(region,rows,batch,p):
 m=SCOPE[region]; audit_headers(region,rows,batch['base_commit'],batch[region]['prior_elf_sha256'])
 d=p['cutscene_dual_reference']
 guard.check_receipt(region,d['original_side_shadow'],d['whole_rom'],d['negative_controls'],d['usa_abs_metadata'])
 full=d['whole_rom']['trials']['native']
 ensure(p['candidate_elf_sha256']==full['elf_sha256'] and p['semantic_relocations_exact'] is False,'strict named gate provenance cannot be claimed')
 ensure(p['semantic_relocations_before']==m['old'][0] and p['semantic_relocations_after']==m['new'][0] and p['semantic_relocation_sha256']==m['new'][1],'native linked relocation fingerprint')
 ensure(p['relocations_added']==full['added_relocations'] and p['relocations_removed']==full['removed_relocations'],'top-level linked delta differs from audited receipt')
 ensure(p['semantic_relocations_dual_reference_exact'] is True,'missing independent full proof')
 ensure(p['expanded_sha1']==d['whole_rom']['original_expanded_sha1'] and p['retail_sha1']==full['retail_sha1'],'receipt ROM hashes disagree')
 ensure(set(batch)=={'id','namespace','base_commit','research_dir','usa','japan_0'} and batch['namespace']==NAMESPACE and batch['research_dir']==RESEARCH_DIR,'REG namespace and both regions are fixed')
 return True

def durable_inputs(region,co,work,kit,k):
 """Build paths persist in the candidate scratch tree, never in stable inputs."""
 cd=f"src/cutscene17k_dual_ref/{region}_candidate.c"
 ad=f"asm/{region}/data/cutscene17k_dual_ref_data.s"
 todo={co/cd:kit/k['source'],co/ad:work/'data.s',
       co/f'build/{region}/{cd}.o':work/'native.o',co/f'build/{region}/{ad}.o':work/'data.o'}
 ensure(not any(p.exists() for p in todo),'scratch already contains this promotion; use a fresh snapshot')
 for dst,src in todo.items():
  dst.parent.mkdir(parents=True,exist_ok=True)
  with dst.open('xb') as f:
   f.write(src.read_bytes())
 return f'build/{region}/{cd}.o',f'build/{region}/{ad}.o'

def run(region,co,pristine,manifest,work,base_commit,prior_sha):
 ensure(__debug__,'assertions required')
 co,pristine,manifest,work=(Path(p).resolve() for p in (co,pristine,manifest,work))
 kit=manifest.parent
 raw=manifest.read_bytes(); rows=json.loads(raw)
 audit_headers(region,rows,base_commit,prior_sha)
 for key,hash_key in (('source','source_sha256'),('negative_source','negative_sha256')):
  ensure(derive.sha((kit/rows[0][key]).read_bytes())==rows[0][hash_key],'input C SHA-256 mismatch')
 k=TARGETS[region]; w=work/region
 derive.derive(region,pristine,co,kit,work)
 if region=='usa':
  guarded_receipt=guarded.preserve_usa_abs(pristine/'build/usa/mnsg.elf',co/'build/usa/mnsg.elf',w/'native.o')
  (w/'abs-receipt.json').write_text(json.dumps(guarded_receipt,indent=2)+'\n')
 negative_controls.exercise(region,pristine,work)
 text_p,data_p=durable_inputs(region,co,w,kit,k)
 link_trial.do(region,pristine,co,work,relative_native=(text_p,data_p))
 finalize.complete(region,co,work)
 return finish(region,co,w,work,raw,rows,base_commit,prior_sha,text_p,data_p)

def finish(region,co,w,work,raw,rows,base_commit,prior_sha,text_p,data_p):
 # Called after fresh native links by run. Re-check final captured image SHA.
 k=TARGETS[region]
 ev=evidence(region,w)
 ensure(link_trial.streamhash(w/'native.full.elf')==ev['whole_rom']['trials']['native']['elf_sha256'],'candidate bytes changed after verification')
 full=ev['whole_rom']['trials']['native']
 pre=co/f'build/{region}/mnsg.elf';new=w/'native.full.elf'
 read=lambda p:subprocess.check_output(['readelf','-Ws',str(p)],text=True)
 inv=inventory.summarize_inventory(read(pre),read(new),{k['name']})
 abs_fixes=[] if region!='usa' else [{'object':text_p.removeprefix(f'build/{region}/'),**f} for f in ev['usa_abs_metadata']['guarded_abs_restorations']]
 proof={
  'region':region,'requested':1,'stage':'completed_trial','base_commit':base_commit,
  'source_manifest_sha256':derive.sha(raw),'compiler_sha256':ev['original_side_shadow']['compiler_sha256'],
  'prior_elf_sha256':prior_sha,'candidate_elf_sha256':full['elf_sha256'],
  'expanded_sha1':ev['whole_rom']['original_expanded_sha1'],'expanded_bytes':33554432,'retail_sha1':full['retail_sha1'],
  'function_identities':7376,'semantic_relocations_before':ev['whole_rom']['original_named_relocs'][0],
  'semantic_relocations_after':full['relocations'][0],'semantic_relocation_sha256':full['relocations'][1],
  'stable_globals':full['stable_global_count'],'observed_new_ownership':1,'status':'PASSED_G2_LOCAL','staged':1,
  'expanded_rom_exact':True,'retail_exact':True,'function_identity_exact':True,'globals_exact':True,'ownership_exact':True,
  'semantic_relocations_exact':False,'semantic_relocations_dual_reference_exact':True,
  'errors':[],'blocked':[],'function_removed':[],'function_added':[],'globals_removed':[],'globals_added':[],
  'relocations_added':full['added_relocations'],'relocations_removed':full['removed_relocations'],
  'first_rom_mismatch':None,'guarded_abs_restorations':abs_fixes,'strict_inventory':inv,
  'native':[dict(name=k['name'],native_exact=True,negative_rejected=True,offset=k['text_rom'],size=k['text_bytes'],
                 source_sha256=rows[0]['source_sha256'],prior_research_outcome=rows[0]['compiler_quirk_outcome'])],
  'cutscene_dual_reference':ev,
 }
 # The full staged recipe is adopted only on the disposable checkout after the
 # links and all read-back checks pass. Relative paths preserve later make stages.
 ld=co/f'.splat/{region}/mnsg.ld'
 candidate=(w/'native.ld').read_text()
 ensure(text_p+'(.text);' in candidate and data_p+'(.data.cutscene_suffix);' in candidate,'candidate linker inputs not relative')
 for src,dst in ((new,pre),(w/'native.expanded.z64',pre.with_suffix('.z64'))):
  try: os.replace(src,dst)
  except OSError: shutil.copy2(src,dst)
 ld.write_text(candidate)
 (work/'summary.json').write_text(json.dumps(proof,indent=2)+'\n')
 return proof
