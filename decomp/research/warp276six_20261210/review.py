"""Strict verifier for the six USA research-to-integration witnesses (not a new generic relocation gate)."""
from collections import Counter
import hashlib,json
from pathlib import Path
D=Path(__file__).resolve().parent
BASE='087292eabca4bc74ab3e8f3f44346dd17378b561'
OLD_ELF='8f6ac860ea5f4fc963ceb6b8060a9a4a2c0fc5e25c62cdfa161ed02162be166c'
OLD_RELOC='39ae32e5adb67e56d7c70f36527c112c2313500e89f0bae4e5eefff003438e75'
NATIVE_RELOC='8f0ffcca06ae1cd1a49dff4545fe0d318ae14e5a153b041a257bd42c4d43a572'
PROVENANCE='5f1bbfa0e2a037ccbf6f746725ed408f436274b8'
BLOBS={'func_80037000_37C00':'aad90efbe5aa2a6dd1fe1632f6e7c22dac47b5af','func_800370E8_37CE8':'238bf7876dca51af135a574e40cf18e6100afa4f','func_800371B4_37DB4':'502c52e7c34445f8f85a413b49e88c8dd7c94efa','func_80037284_37E84':'a6fca793fca3bc533a1ab2833315bea8992d1998','func_8003731C_37F1C':'d68f795bf2522cdc1da6bb3a9cc86319ec2a969f','func_80037470_38070':'f4db6bea771dcdefd9e29879238f8f0d14c26711'}
def need(v,msg):
 if not v:raise ValueError('USA #276 six: '+msg)
def textsha(x):return hashlib.sha256(x).hexdigest()
def expected(rows):
 out=Counter()
 need(len(rows)==6 and {r['name']:r['source_git_blob'] for r in rows}==BLOBS and sum(r['original_bytes'] for r in rows)==860,'fixed name/source scope drift')
 for r in rows:
  n=r['name'];need(n==f"func_{r['vma']:08X}_{r['rom_offset']:X}" and r['region']=='usa' and r['owner']=='37C00.s','wrong origin')
  b=(D/r['source']).read_bytes(); need(hashlib.sha1(b'blob '+str(len(b)).encode()+b'\x00'+b).hexdigest()==BLOBS[n],'wrong original PR source')
  a=Counter(tuple(x) for x in r['named_relocations']); c=Counter(tuple(x) for x in r['effective_relocations']); d=Counter(tuple(x) for x in r['drop_abs'])
  need(a==c+d and not(c&d),'object reconciliation')
  for (off,kind,sym),count in d.items():
   need(count==1 and kind in ['R_MIPS_HI16','R_MIPS_LO16'] and sym in r['abs_offsets'] and 0<=off<r['original_bytes'] and off%4==0,'invalid per-site field relocation')
   out['.rel.main',r['vma']+off,kind,int(sym[2:],16),sym]+=count
 need(len(out)==sum(out.values())==45,'not exactly 45 unique scoped synthetic records')
 return out

def check(d,rows=None):
 rows=rows or json.loads((D/'usa-candidates.json').read_bytes()); names=set(BLOBS); delta=expected(rows)
 need(d['format']=='usa-warp276six-three-link-v1' and d['status']=='LOCAL_DUAL_REFERENCE_EXACT_PENDING_CANONICAL_VALIDATOR','no complete three-link proof')
 need((d['published_predecessor'],d['prior_elf_sha256'],d['prior_relocation_sha256'],d['prior_relocation_count'])==(BASE,OLD_ELF,OLD_RELOC,82118),'wrong predecessor')
 need((d['before_function_identities'],d['before_stable_globals'])==(7376,26714),'wrong original inventories')
 links=d['links'];need(set(links)=={'named','shadow','native'},'must replay three complete images')
 for k in ['named','shadow','native']:
  v=links[k];need(all(v[x] is True for x in ['expanded_rom_exact','strict_global_identities_equal','function_identities_exact','ownership_exact','expected_exact_delta']),'failed '+k)
  need(v['expanded_sha1']=='6ea0ed71032ce08fc2745f412d84936382197494' and v['global_diff']==[[],[]] and not v['markers_added'] and not v['added_relocations'],'unexpected link change')
  removed=Counter({tuple(site):count for site,count in v['missing_relocations']})
  need(len(v['missing_relocations'])==len(removed) and removed==(Counter() if k=='named' else delta),'specific relocation discrepancy')
  need((v['relocation_count'],v['relocation_sha256'])==((82118,OLD_RELOC) if k=='named' else (82073,NATIVE_RELOC)),'entire relocation digest changed')
  need(v['markers_removed']==(sorted(names) if k=='native' else []),'wrong exact ownership')
 for k in links:
  need(links[k]['guarded_abs']==[],'new ABS type repair is not authorized')
  need(links[k]['elf_sha256']=={'named':'d8c67bf5eb7a371b7b79e917206ebf701f804192228b46e8948cb63445f4d0df','shadow':'48f6d6d12263edaa3ea61b1c6b3277ffa99795e71a70059f0f7b3640e0508123','native':'1d7bc834c56c76bc6f80b055388c35075a3fec8a70c2637322992e1dff6d27d1'}[k],'compiled ELF fingerprint changed')
 f=links['native'];need(f['retail_exact'] is True and f['retail_sha1']=='df8083a54296b8c151917c5333e1c85f014a2a66','retail comparison')
 i=f['strict_inventory'];need(i['identified_function_entries']==7376 and i['newly_matching_c']==6 and not i['size_annotation_differences'],'strict C inventory')
 # No count/hashes are claims of a merge. Only an approved registered batch can promote.
 return True
if __name__=='__main__':
 import sys
 check(json.loads(Path(sys.argv[1]).read_bytes()));print('PASS: two reference links, full native C link, exact 45 accounted records and six matching C ownership additions')
