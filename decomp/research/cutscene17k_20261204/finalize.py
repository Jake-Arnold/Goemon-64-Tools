from .link_trial import *
# These are the current repository's pinned original retail and expanded checksums.
HASH={
  'usa':('6ea0ed71032ce08fc2745f412d84936382197494','df8083a54296b8c151917c5333e1c85f014a2a66'),
  'japan_0':('6f8745fecc3a5e7d4918c7a73353eb0726116ded','9843ee979b5f6c80f5eda85df0baed9ae7c4e73b'),
}
def alloc(p):
 e=Elf32(p.read_bytes())
 return {name:(sh[1],sh[2],sh[3],sh[5],sha(e.payload(i)) if sh[1]!=8 else None) for i,(name,sh) in enumerate(zip(e.names,e.sections)) if sh[2]&2}

def complete(region,co,work):
 w=work/region;k=TARGETS[region]; prior=co/f'build/{region}/mnsg.elf'; elf=w/'native.full.elf'; reta=w/'candidate.retail.z64'; exp=w/'native.expanded.z64'
 f=w/'full-trial.json'; p=json.loads(f.read_text()); assert p['predecessor_elf_sha256']==streamhash(prior)==PRIOR_HASH[region]
 old_rom=co/f'config/{region}/baserom.decompressed.z64'; old_retail=co/f'config/{region}/baserom.z64'
 assert (streamhash(old_rom,'sha1'),streamhash(old_retail,'sha1'))==HASH[region]
 assert exp.read_bytes()==old_rom.read_bytes() and reta.read_bytes()==old_retail.read_bytes()
 native,shadow=p['trials']['native'],p['trials']['shadow']
 assert native['elf_sha256']==streamhash(elf)
 assert native['relocations']==shadow['relocations']
 assert native['removed_relocations']==shadow['removed_relocations'] and native['added_relocations']==shadow['added_relocations'] and shadow['exact_expected_reloc_delta']
 assert all(native[x] and shadow[x] for x in ('expanded_exact','function_identities_exact','stable_globals_exact'))
 assert native['markers_removed']==[k['name']] and shadow['markers_removed']==[] and native['markers_added']==shadow['markers_added']==[]
 a,b=alloc(prior),alloc(elf); assert a==b,('ELF allocated sections differ',set(a)^set(b),[x for x in a if x in b and a[x]!=b[x]][:6])
 native['allocated_sections_exact']=True; native['allocated_sections']=len(a)
 native['exact_expected_reloc_delta']=True; native['retail_exact']=True;native['retail_sha1']=streamhash(reta,'sha1')
 oldtxt=subprocess.check_output(['readelf','-Ws',str(prior)],text=True)
 newtxt=subprocess.check_output(['readelf','-Ws',str(elf)],text=True)
 iv=inventory.summarize_inventory(oldtxt,newtxt,{k['name']})
 assert iv['newly_matching_c']==1 and iv['identified_function_entries']==7376 and not iv['extra_positive_alias_entries'] and not iv['size_annotation_differences']
 native['strict_inventory']={k:v for k,v in iv.items() if k!='upstream_unmarked_names'}
 p['status']='LOCAL_DUAL_REFERENCE_EXACT_PENDING_CANONICAL_VALIDATOR';f.write_text(json.dumps(p,indent=2)+'\n')
 print(region,p['status'],native['allocated_sections'],native['strict_inventory'],flush=True)
if __name__=='__main__': complete(sys.argv[1],Path(sys.argv[2]).resolve(),Path(sys.argv[3]).resolve())
