"""Two full per-region links plus exact predecessor named reference. Private research."""
from __future__ import annotations
from .derive import *
from decomp import glitch_g2_promotion as glitch, overlay_crossregion47 as cross, usa_opening_new2_promotion as opening, inventory
from decomp import usa_short72_promotion as short72,native251_promotion as native251
from .review_guard import match_live_relocations
from decomp.research.promo367_20261125.inline_metadata import restore_inline

def streamhash(p,kind='sha256'):
 h=hashlib.new(kind)
 with p.open('rb') as f:
  while b:=f.read(1024*1024):h.update(b)
 return h.hexdigest()

def link(k,region,co,pristine,w,recipe,kind,relative_native=None):
 b=co/f'.splat/{region}'; inp=b/'mnsg.ld';ld=inp.read_text()
 textobj=recipe['active_object']; dataobj=recipe['data_object']
 lo,do= re.escape(textobj), re.escape(dataobj)
 dest_text=w/(kind+'.o'); dest_data=w/'data.o'
 if kind=='native' and relative_native is not None:dest_text,dest_data=map(Path,relative_native)
 ld,n=re.subn(r'(?m)^(\s*)'+lo+r'\(\.text\);$',lambda m:m[1]+str(dest_text)+'(.text);',ld);assert n==1
 ld,n=re.subn(r'(?m)^(\s*)'+do+r'\(\.data\);$',lambda m: m[1]+str(dest_data)+'(.data);\n        '+str(dest_text)+'(.rodata);\n        '+str(dest_data)+'(.data.cutscene_suffix);',ld);assert n==1
 s=w/(kind+'.ld');s.write_text(ld); elf=w/(kind+'.full.elf'); img=w/(kind+'.expanded.z64')
 run(['mips-linux-gnu-ld','-T',s,'-T',b/'undefined_syms_auto.ld','-T',b/'undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o',elf],co,w/(kind+'-full-ld.log'))
 run(['mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,img],co,w/(kind+'-objcopy.log'))
 h0=streamhash(elf)
 if region=='usa':
  prior=co/f'build/{region}/mnsg.elf'
  short72.restore_original_abs_label_type(elf,prior)
  native251.restore_inline_usa(elf,prior)
  restore_inline(elf,pristine/'build/usa/mnsg.elf',prior)
 return elf,img,h0

def do(region,pristine,co,w,relative_native=None):
 w=w/region; k=TARGETS[region]; rec=json.loads((w/'derived.json').read_text())
 x=co/f'build/{region}'; prior=x/'mnsg.elf';orig=pristine/f'build/{region}/mnsg.z64';ret0=co/f'config/{region}/baserom.z64'
 assert streamhash(prior)==PRIOR_HASH[region]
 assert orig.read_bytes()==(x/'mnsg.z64').read_bytes()==(pristine/f'config/{region}/baserom.decompressed.z64').read_bytes()
 oldr,oldn,oldh=glitch.all_semantic_relocations(prior); oldg=opening.stable_globals(prior); oldf=cross._funcs(prior); assert sum(oldf.values())==7376
 oldtxt=subprocess.check_output(['readelf','-Ws',prior],text=True); oldmarkers=set(inventory.parse_inventory_symbols(oldtxt)[1]);assert k['name'] in oldmarkers
 rom=orig.read_bytes(); results={'status':'RESEARCH_ONLY','region':region,'predecessor_elf_sha256':PRIOR_HASH[region],'original_expanded_sha1':streamhash(orig,'sha1'),'original_retail_sha1':streamhash(ret0,'sha1'),'original_named_relocs':[oldn,oldh],'trials':{}}
 sv=lambda:(w/'full-trial.json').write_text(json.dumps(results,indent=2)+'\n')
 sv()
 for kind in ('shadow','native'):
  elf,img,h0=link(k,region,co,pristine,w,rec,kind,relative_native)
  out=img.read_bytes(); ro=glitch.all_semantic_relocations(elf); g=opening.stable_globals(elf); f=cross._funcs(elf)
  txt=subprocess.check_output(['readelf','-Ws',elf],text=True); markers=set(inventory.parse_inventory_symbols(txt)[1])
  first=next((i for i,(a,b) in enumerate(zip(out,rom)) if a!=b),None)
  missing,added=oldr-ro[0],ro[0]-oldr
  result={'elf_sha256':streamhash(elf),'elf_raw_sha256':h0,'expanded_exact':out==rom,'first_rom_mismatch':first,
          'function_identities_exact':f==oldf,'function_count':sum(f.values()),'function_removed':list((oldf-f).items())[:12],'function_added':list((f-oldf).items())[:12],
          'stable_globals_exact':g==oldg,'stable_global_count':sum(g.values()),'globals_removed':list((oldg-g).items())[:25],'globals_added':list((g-oldg).items())[:25],
          'markers_removed':sorted(oldmarkers-markers),'markers_added':sorted(markers-oldmarkers),'relocations':[ro[1],ro[2]],
          'removed_relocations':sorted(missing.items()),'added_relocations':sorted(added.items())}
  results['trials'][kind]=result;sv()
  print(region,kind,result['expanded_exact'],result['first_rom_mismatch'],f==oldf,g==oldg,len(missing),len(added),result['markers_removed'],flush=True)
  assert first is None and out==rom and len(out)==33554432 and f==oldf and g==oldg,(result['first_rom_mismatch'],result['function_removed'],result['function_added'],result['globals_removed'],result['globals_added'])
  assert oldmarkers-markers==({k['name']} if kind=='native' else set()) and not markers-oldmarkers
  sec='.rel.file_18';t=k['text_vma'];p=k['rodata_vma']
  required_removals=collections.Counter((sec,t+off,'R_MIPS_'+rk.upper()+'16',OFFSET_VALUES[n] if n in OFFSET_VALUES else p+i,n) for off,rk,n,i in rec['original_text_reloc_changes'])
  required_adds=collections.Counter((sec,t+off,'R_MIPS_'+rk.upper()+'16',0,'.file_18') for off,rk,n,i in rec['original_text_reloc_changes'] if n not in OFFSET_VALUES)
  required_adds.update((sec,p+off,'R_MIPS_32',0,'.file_18') for off,_ in rec['section_jump_sites'])
  assert missing==required_removals, ('unexpected removal',list((missing-required_removals).items())[:8],list((required_removals-missing).items())[:8])
  # readelf semantic value is the output section symbol's actual VMA, not a constant zero.
  e=Elf32(elf.read_bytes()); secvalue=e.sections[e.names.index('.file_18')][3]
  required_adds=collections.Counter({(s,a,r,secvalue,n):c for (s,a,r,v,n),c in required_adds.items()})
  assert added==required_adds, ('unexpected addition',list((added-required_adds).items())[:8],list((required_adds-added).items())[:8])
  result['exact_expected_reloc_delta']=True
  if kind=='shadow':
   shadowrels=ro
  else:
   assert ro==shadowrels
   match_live_relocations(region,(oldr,oldn,oldh),shadowrels,ro)
   candidate_inv=inventory.summarize_inventory(oldtxt,txt,{k['name']})
   result['strict_inventory']={k:v for k,v in candidate_inv.items() if k!='upstream_unmarked_names'}
   assert candidate_inv['newly_matching_c']==1 and not candidate_inv['size_annotation_differences'];sv()
   reta=w/'candidate.retail.z64'
   run([sys.executable,co/'tools/rommy.py','compress','--input',img,'--output',reta,'--manifest',f'config/{region}/rommy.yaml','--pad','--verify'],co,w/'retail.log')
   result['retail_exact']=reta.read_bytes()==ret0.read_bytes() and reta.stat().st_size==16777216
   result['retail_sha1']=streamhash(reta,'sha1');sv()
   assert result['retail_exact']
  if kind=='shadow':elf.unlink();img.unlink()
  sv()
 results['status']='LOCAL_DUAL_REFERENCE_EXACT_PENDING_CANONICAL_VALIDATOR';sv()
 print(region,results['status'],flush=True)

if __name__=='__main__':
 do(sys.argv[1],*[Path(s).resolve() for s in sys.argv[2:]])
