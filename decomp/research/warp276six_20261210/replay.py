#!/usr/bin/env python3
"""Independent whole-game, three-link narrow replay for research PR 276's six
USA warp rows. Mutates ONLY a fresh copy of an authorized private snapshot.
No registry writes. No raw machine-code or relocation-table editing."""
import argparse,hashlib,json,os,re,shutil,subprocess,sys
from pathlib import Path
from collections import Counter
D=Path(__file__).resolve().parent
HERE=Path.cwd()
sha=lambda b:hashlib.sha256(b).hexdigest()
pin='8f6ac860ea5f4fc963ceb6b8060a9a4a2c0fc5e25c62cdfa161ed02162be166c'
def need(v,m):
 if not v:raise RuntimeError(m)
def run(a,**kw):return subprocess.check_output(list(map(str,a)),text=True,**kw)
def roomy():
 for s in Path('/proc/meminfo').read_text().splitlines():
  if s.startswith('MemAvailable:'):
   need(int(s.split()[1])>=360*1024,'low available memory; stop without touching source snapshot')
ap=argparse.ArgumentParser(__doc__)
for arg in ['repo','snapshot','pristine','uv','work','published-sha','archive-commit']:
 ap.add_argument('--'+arg,required=True,type=Path if arg not in ['published-sha'] else str)
args=ap.parse_args()
if not __debug__:raise RuntimeError('asserts required')
r='usa';repo=args.repo.resolve();snap=args.snapshot.resolve();orig=args.pristine.resolve();uv=args.uv.resolve();w=args.work.resolve()
need(args.published_sha=='087292eabca4bc74ab3e8f3f44346dd17378b561' and args.archive_commit.read_text().strip()==args.published_sha,'must use SHA-certified published archive, not PR head')
need(not w.exists() and w!=snap and not w.is_relative_to(snap) and not snap.is_relative_to(w),'fresh independent working directory required')
root=repo/'decomp';up=root/'results/usa_c11c_20261210_g2_20261210.json';baseline=json.loads(up.read_bytes())
need(hashlib.sha256(up.read_bytes()).hexdigest()=='97b19f75142a70d3b51dc1fdef6bde2fac4aab78b18d6aeb374f33f5ca9a27f4' and baseline['candidate_elf_sha256']==pin and baseline['status']=='PASSED_G2_LOCAL','published C11C predecessor required')
prior=snap/'build/usa/mnsg.elf';need(sha(prior.read_bytes())==pin,'pinned prior ELF differs')
sys.path.insert(0,str(repo))
from decomp.consolidated_batch_promotion import stage,cross,opening,glitch,inventory
from decomp.research.wave194_20261125.prefix_stage import stage_with_prefix
from decomp import usa_short72_promotion as short72,native251_promotion as native
from decomp.research.promo367_20261125.inline_metadata import restore_inline
from decomp.research.gfxcallback2_20261210.inherited_label import restore_proven_labels
from decomp.research.c11c_20261210.inherited_label import restore_original_alias
from decomp.research.wave194_20261125.abs_metadata import restore as restore_abs
rows=json.loads((D/'usa-candidates.json').read_bytes()); target={x['name'] for x in rows}
need(len(rows)==len(target)==6, 'wrong scope')
w.mkdir();roomy()
subprocess.run([sys.executable,D/'verify.py','--pristine',orig,'--scratch',w/'native'],check=True)
subprocess.run([sys.executable,D/'host_checks.py'],check=True)
co=w/'usa'
# Mirror existing data as read-only linker INPUTS. No make, compiler or file
# creation is run in inherited trees. All candidate inputs and outputs are local.
ll='.splat/usa/mnsg.ld';(co/ll).parent.mkdir(parents=True);shutil.copy2(snap/ll,co/ll)
for fn in ['undefined_syms_auto.ld','undefined_funcs_auto.ld']:
 (co/'.splat/usa'/fn).symlink_to(snap/'.splat/usa'/fn)
for path in ['asm/usa','src','build/usa']: (co/path).mkdir(parents=True)
(co/'config').symlink_to(snap/'config',target_is_directory=True)
ld0=(co/ll).read_text()
for path in set(re.findall(r'build/usa/(asm/usa/[^\s()]+\.s)\.o\(\.text(?:\.archive61)?\);',ld0)):
 (co/path).parent.mkdir(parents=True,exist_ok=True);(co/path).symlink_to(snap/path)
for path in set(re.findall(r'(build/usa/[^;\s()]+\.o)\(',ld0)):
 target_obj=(snap/path)
 need(target_obj.is_file(),'missing inherited linker input: '+path)
 x=co/path;x.parent.mkdir(parents=True,exist_ok=True);x.symlink_to(target_obj)
for arg in ['tools/rommy.py']:
 x=co/arg;x.parent.mkdir(parents=True,exist_ok=True);x.symlink_to(snap/arg)
bd=co/'build/usa';elf=bd/'mnsg.elf';img=bd/'mnsg.z64';ldpath=co/'.splat/usa/mnsg.ld'
rom=stage.original(orig,r)
need((snap/'build/usa/mnsg.z64').read_bytes()==rom and stage.original(co,r)==rom,'pinned expanded ROM')
oldtxt=run(['readelf','-Ws',prior]);oldf=cross._funcs(prior);oldg=opening.stable_globals(prior);oldr=glitch.all_semantic_relocations(prior)
_,markers0=inventory.parse_inventory_symbols(oldtxt);need(target<=markers0,'predecessor ownership')
doc=stage_with_prefix(co,r,candidates=[dict(x,source=str(D/x['source']),negative_source=str(D/x['negative_source'])) for x in rows],namespace='warp276six')
(w/'stage.json').write_text(json.dumps(doc,indent=2)+'\n')
need(not doc['blocked'] and {x['name'] for x in doc['functions']}==target,'blocked stage: '+str(doc['blocked']))
ld=ldpath.read_text();fs=doc['fragments']
need(not fs,'unexpected adjacent ASM fragment in exact predecessor')
for f in fs:
 need(f['suffix']=='.text','expected original main .text only')
 cross._trim_object(bd/(f['path']+'.o'),f['end']-f['start'],rom[f['start']:f['end']])
sets={}; expected=Counter()
for f in doc['functions']:
 n=f['name'];size=f['original_bytes'];off=f['rom_offset'];V=f['vma'];o=bd/(str(f['staged_path'])+'.o')
 o.parent.mkdir(parents=True,exist_ok=True); need(not o.exists(),'foreign staged object')
 p=w/'native/private'/n; dictionary={'named':p/'reference.o','shadow':p/'shadow.o','native':p/'candidate.o'}
 for x in dictionary.values():cross._trim_object(x,size,rom[off:off+size])
 sets[n]=(o,dictionary)
 for site,kind,symbol in f['drop_abs']:expected[('.rel.main',V+site,kind,int(symbol[2:],16),symbol)]+=1
need(sum(expected.values())==45,'incorrect synthetic record scope')
out={'format':'usa-warp276six-three-link-v1','status':'RESEARCH_ONLY','published_predecessor':args.published_sha,'prior_elf_sha256':pin,'prior_relocation_sha256':oldr[2],'prior_relocation_count':oldr[1],'before_stable_globals':sum(oldg.values()),'before_function_identities':sum(oldf.values()),'links':{}}
save=lambda:(w/'result.json').write_text(json.dumps(out,indent=2)+'\n')
save()
for lbl in ('named','shadow','native'):
 roomy()
 for n,(dest,d) in sets.items():shutil.copyfile(d[lbl],dest)
 def link(label):
  elf.unlink(missing_ok=True);img.unlink(missing_ok=True)
  # Exact upstream make commands recorded in the predecessor's full G2 receipt;
  # link consumes inherited objects through read-only symlinks. No inherited
  # inputs are executed or modified. The first complete named link certifies it.
  with (w/(label+'.log')).open('w') as log:
   for cmd in [['mips-linux-gnu-ld','-T','.splat/usa/mnsg.ld','-Map','build/usa/mnsg.map','-T','.splat/usa/undefined_syms_auto.ld','-T','.splat/usa/undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o','build/usa/mnsg.elf'],['mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00','build/usa/mnsg.elf','build/usa/mnsg.z64']]:
    subprocess.run(cmd,cwd=co,stdout=log,stderr=subprocess.STDOUT,check=True)
  return [short72.restore_original_abs_label_type(elf,prior),native.restore_inline_usa(elf,prior),*restore_inline(elf,orig/'build/usa/mnsg.elf',prior),*restore_proven_labels(elf,orig,prior,root),restore_original_alias(elf,orig,prior)]
 metadata=link(lbl);g=opening.stable_globals(elf);fix=[]
 if lbl=='native' and g!=oldg:
  # Existing guarded operation for ABS st_info only; not code or reloc edits.
  # Limit even that procedure to actual referenced names and original identities.
  allowed={t[2] for f in rows for t in f['effective_relocations']}
  need({t[-1] for t in (oldg-g)}<=allowed,'out-of-scope absolute symbol metadata')
  fix=restore_abs(co,r,[obj for obj,_ in sets.values()],oldg,g);need(fix,'unhandled global changes');metadata=link(lbl+'-abs')
 fn=cross._funcs(elf);g=opening.stable_globals(elf);ri=glitch.all_semantic_relocations(elf)
 txt=run(['readelf','-Ws',elf]);_,markers=inventory.parse_inventory_symbols(txt)
 missing=oldr[0]-ri[0];added=ri[0]-oldr[0]
 want=Counter() if lbl=='named' else expected
 rec=dict(elf_sha256=sha(elf.read_bytes()),expanded_rom_exact=img.read_bytes()==rom,expanded_sha1=hashlib.sha1(img.read_bytes()).hexdigest(),strict_global_identities_equal=g==oldg,
          global_diff=[list((oldg-g).items())[:15],list((g-oldg).items())[:15]],function_identities_exact=fn==oldf,
          relocation_count=ri[1],relocation_sha256=ri[2],expected_exact_delta=(missing==want and not added),
          missing_relocations=sorted(missing.items()),added_relocations=sorted(added.items()),
          ownership_exact=(markers0-markers==(target if lbl=='native' else set()) and not markers-markers0),
          markers_removed=sorted(markers0-markers),markers_added=sorted(markers-markers0),known_metadata=metadata,guarded_abs=fix)
 out['links'][lbl]=rec;save()
 need(all(rec[k] for k in ['expanded_rom_exact','function_identities_exact','expected_exact_delta','strict_global_identities_equal','ownership_exact']),lbl+' mismatch; see result.json')
 if lbl=='native':
  need(ri[2]==out['links']['shadow']['relocation_sha256'],'independent shadow differs')
  strict=inventory.summarize_inventory(oldtxt,txt,target);need(strict['newly_matching_c']==6 and not strict['size_annotation_differences'],'strict ownership drift');rec['strict_inventory']=strict
  retail=w/'retail.z64'
  run([uv,'run','python','tools/rommy.py','compress','--input',img,'--output',retail,'--manifest','config/usa/rommy.yaml','--pad','--verify'],cwd=co)
  rec['retail_exact']=retail.read_bytes()==(orig/'config/usa/baserom.z64').read_bytes();rec['retail_sha1']=hashlib.sha1(retail.read_bytes()).hexdigest();need(rec['retail_exact'],'retail differs')
  retail.unlink()
 print(lbl,'linked ROM and semantic checks passed',flush=True)
out['status']='LOCAL_DUAL_REFERENCE_EXACT_PENDING_CANONICAL_VALIDATOR';save()
