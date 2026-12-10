"""Opt-in fixed six-function research-to-promotion gate; no other batch is eligible."""
import hashlib,json,os,shutil,subprocess,sys,zipfile
from pathlib import Path
from . import review as rv
NAMESPACE='warp276six_20261210'
RESEARCH_DIR='research/'+NAMESPACE
FSHASH='f33aa5d6ed9037acaad43aabedea45158f15791381faf34184d24992d21d136e'
ARCHIVE_INNER='fe0abcc018b5adffaf4eddf74a464c37f2d5adfc5f17857657821a13d2d3a0a8'
TREE='17a210c4889cdacf2e16be912aafed661c377f07'
D=Path(__file__).resolve().parent
def source_scope(rows,base,prior):
 rv.need(base==rv.BASE and prior==rv.OLD_ELF and rv.textsha((D/'usa-candidates.json').read_bytes())==FSHASH,'unproved target or pinned manifest')
 rv.need(rows==json.loads((D/'usa-candidates.json').read_bytes()),'different input manifest')
 rv.expected(rows)

def receipt(d,e,rows):
 rv.check(d,rows);f=d['links']['native']
 rv.need(e==json.loads((D/'native-evidence.json').read_bytes()),'native fixed-scope receipt drift')
 rv.need(e['source_276']==rv.PROVENANCE and e['stage']=='NATIVE_RESEARCH_REPLAY_ONLY' and e['whole_game_g2'] is False,'unexpected object proof')
 by={x['name']:x for x in e['functions']};rv.need(len(e['functions'])==len(by)==6 and set(by)==set(rv.BLOBS),'native witnesses')
 for r in rows:
  w=by[r['name']]
  rv.need((w['text_bytes'],w['negative_word_offsets'],w['effective_relocations'],w['original_named_relocations'],w['verified_abs_operands'])==(r['original_bytes'],r['negative_word_offsets'],len(r['effective_relocations']),len(r['named_relocations']),len(r['drop_abs'])) and bool(w['negative_word_offsets']), 'native/negative witness mismatch')
 return dict(region='usa',requested=6,stage='completed_trial',base_commit=rv.BASE,status='PASSED_G2_LOCAL',source_manifest_sha256=FSHASH,compiler_sha256='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0',
             prior_elf_sha256=rv.OLD_ELF,candidate_elf_sha256=f['elf_sha256'],expanded_sha1=f['expanded_sha1'],expanded_bytes=33554432,expanded_rom_exact=True,retail_sha1=f['retail_sha1'],retail_exact=True,function_identities=d['before_function_identities'],function_identity_exact=True,
             semantic_relocations_before=d['prior_relocation_count'],semantic_relocations_after=f['relocation_count'],semantic_relocation_sha256=f['relocation_sha256'],semantic_relocations_exact=False,semantic_relocations_dual_reference_exact=True,relocations_removed=f['missing_relocations'],relocations_added=[],
             stable_globals=d['before_stable_globals'],globals_exact=True,ownership_exact=True,staged=6,observed_new_ownership=6,strict_inventory=f['strict_inventory'],guarded_abs_restorations=[],known_metadata_restorations=f['known_metadata'],
             native=[dict(name=r['name'],native_exact=True,negative_rejected=True,negative_sha256=r['negative_sha256'],negative_word_offsets=by[r['name']]['negative_word_offsets'],offset=r['rom_offset'],size=r['original_bytes'],source_sha256=r['source_sha256'],prior_research_outcome=r['compiler_quirk_outcome'],outcome=r['compiler_quirk_outcome'],flags=r['flags']) for r in rows],
             warp276_full=d,warp276_object=e,first_rom_mismatch=None,errors=[],blocked=[],function_removed=[],function_added=[],globals_removed=[],globals_added=[])
def check_proof(region,rows,batch,proof,previous,root):
 rv.need(region=='usa' and batch['id']==batch['namespace']==NAMESPACE and batch['research_dir']==RESEARCH_DIR and 'japan_0' not in batch,'wrong fixed batch')
 source_scope(rows,batch['base_commit'],batch['usa']['prior_elf_sha256'])
 rv.need(previous=={'elf_sha256':rv.OLD_ELF,'count':82118,'sha':rv.OLD_RELOC},'wrong registry predecessor')
 rv.need(proof==receipt(proof['warp276_full'],proof['warp276_object'],rows),'canonical projection mismatch')
 # No new metadata correction of any kind can be introduced by this batch.
 old=json.loads((root/'results/usa_c11c_20261210_g2_20261210.json').read_bytes())['known_metadata_restorations']
 # File-layout dependent byte offsets can differ; symbolic provenance and changes may not.
 def normalized(seq):return [{k:v for k,v in item.items() if k not in ['metadata_byte_offset','changed_metadata_byte','sha256_before','sha256_after','pre_sha256','post_sha256']} for item in seq]
 for l in proof['warp276_full']['links'].values():
  rv.need(normalized(l['known_metadata'])==normalized(old),'inherited label proof drift')
def run(region,co,pristine,manifest,work,base,prior,uv,jobs):
 rv.need(region=='usa' and manifest.resolve()==(D/'usa-candidates.json').resolve(),'wrong sole manifest')
 rows=json.loads(manifest.read_bytes());source_scope(rows,base,prior)
 repo=D.parents[2];work=work.resolve();work.mkdir(parents=True,exist_ok=False)
 arc=os.environ.get('GOEMON_VERIFIED_371_ARCHIVE');marker=work/'COMMIT.txt'
 if arc:
  with zipfile.ZipFile(arc) as z:
   rv.need(z.read('COMMIT.txt')==(rv.BASE+'\n').encode(),'wrong archived commit marker')
   with z.open('source.tar.gz') as f:rv.need(hashlib.file_digest(f,'sha256').hexdigest()==ARCHIVE_INNER,'wrong archived source hash')
   marker.write_bytes(z.read('COMMIT.txt'))
 else:
  got=subprocess.check_output(['git','-C',repo,'rev-parse',rv.BASE+'^{tree}'],text=True).strip()
  rv.need(got==TREE,'wrong predecessor Git tree');marker.write_text(rv.BASE+'\n')
 cmd=[sys.executable,str(D/'replay.py'),'--repo',str(repo),'--snapshot',str(co.resolve()),'--pristine',str(pristine.resolve()),'--uv',str(uv),'--work',str(work/'full'),'--published-sha',base,'--archive-commit',str(marker)]
 subprocess.run(cmd,check=True)
 d=json.loads((work/'full/result.json').read_bytes());e=json.loads((work/'full/native/result.json').read_bytes());ans=receipt(d,e,rows)
 # Publish to the disposable run_promotion trial checkout ONLY, never the original snapshot.
 # This preserves a complete candidate tree for the next canonical batch.
 staged=json.loads((work/'full/stage.json').read_bytes())
 rv.need(not staged['fragments'] and {x['name'] for x in staged['functions']}==set(rv.BLOBS),'unexpected source fragments')
 full=work/'full/usa'
 relative=['.splat/usa/mnsg.ld','build/usa/mnsg.elf','build/usa/mnsg.z64','build/usa/mnsg.map','build/usa/warp276six-stage.json']
 for f in staged['functions']:
  name=f['name'];path='src/warp276six/'+name+'.c';rv.need(path==f['staged_path'],'staged path drift')
  relative.extend([path,'build/usa/'+path+'.o'])
 for path in relative:
  dest=co/path;src=full/path;rv.need(src.is_file() and not src.is_symlink(),'no mutable inherited file may be propagated')
  dest.parent.mkdir(exist_ok=True,parents=True)
  if dest.is_symlink():raise ValueError('unexpected symlink output in private trial')
  temp=dest.with_name(dest.name+'.warp276six-tmp');rv.need(not temp.exists() and not temp.is_symlink(),'private destination conflict')
  shutil.copy2(src,temp);os.replace(temp,dest)
 rv.need(hashlib.file_digest((co/'build/usa/mnsg.elf').open('rb'),'sha256').hexdigest()==ans['candidate_elf_sha256'],'candidate handoff drift')
 (work/'summary.json').write_text(json.dumps(ans,indent=2)+'\n');return ans
