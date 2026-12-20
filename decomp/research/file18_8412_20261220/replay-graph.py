"""Independent complete named-relocation and metadata check for the regional whole-image link."""
from pathlib import Path
from collections import Counter
from elftools.elf.elffile import ELFFile
import argparse,sys,os,shutil,json,hashlib
from types import SimpleNamespace
args=argparse.ArgumentParser(description=__doc__)
for s in ('repo','parent','candidate','upstream','readelf-dir'): args.add_argument('--'+s,type=Path,required=True)
args.add_argument('--region',choices=('usa','japan_0'),required=True); A=args.parse_args()
assert __debug__
W=A.repo.resolve();sys.path.insert(0,str(W));os.environ['PATH']=str(A.readelf_dir.resolve())+':'+os.environ['PATH']
from decomp.research.file19_699b30_20261220 import proof as P
r=A.region;cfg=json.loads(Path(__file__).with_name('original-scope.json').read_text());k=cfg['japan' if r=='japan_0' else r]
d=A.candidate.resolve();pre=A.parent.resolve()/f'build/{r}/mnsg.elf';new=d/f'build/{r}/mnsg.elf';kind=d.name
negative=(d/'rejection.json').is_file(); evidence=d/('rejection.json' if negative else 'rom-receipt.json');assert evidence.is_file()
# Use a copy for inherited annotations, leave linker outputs intact.
normalized=d/'audit-normalized.elf';shutil.copyfile(new,normalized);args=SimpleNamespace(upstream=A.upstream.resolve())
if r=='usa':
 original=P.absolute_labels(pre);current=P.absolute_labels(normalized)
 if current!=original:
  changes={n for n in original if n not in current or current[n][:3]!=original[n][:3]}
  if changes: P.inherit_labels(args,normalized,original)
sy0,f0,g0,m0,al0,(g,c,h)=P.inspect_image(pre);sy1,f1,g1,m1,al1,(g2,c2,h2)=P.inspect_image(normalized)
assert f0==f1,(f0-f1,f1-f0)
shadow=json.loads(evidence.read_text()).get('trial_kind')=='shadow'
assert m0-m1==(set() if shadow else {k['symbol']}) and not m1-m0
info={'parent_elf_sha256':P.digest(pre),'raw_linked_elf_sha256':P.digest(new),'metadata_normalized_elf_sha256':P.digest(normalized),'functions':sum(f0.values()),'newly_matching_function':None if shadow or negative else k['symbol'],'negative_control':negative,'marker_removed':None if shadow else k['symbol'],'allocated_sections_equal':al0==al1,'stable_globals_equal':g0==g1}
if g0!=g1:info.update(globals_removed=list((g0-g1).items())[:20],globals_added=list((g1-g0).items())[:20])
if not shadow:
 from decomp import inventory
 iv=inventory.summarize_inventory(sy0,sy1,[k['symbol']]);assert iv['newly_matching_c']==1 and not iv['extra_positive_alias_entries'] and not iv['size_annotation_differences']
 info['strict_inventory']={n:x for n,x in iv.items() if n!='upstream_unmarked_names'}
if negative:
 assert al0.keys()==al1.keys() and {n for n in al0 if al0[n]!=al1[n]}=={'.file_18'}
 assert al0['.file_18'][:-1]==al1['.file_18'][:-1]
 info['only_target_allocated_section_changed']=True
else:
 assert al0==al1,[(n,al0[n],al1.get(n)) for n in al0 if al0[n]!=al1.get(n)][:5]
with pre.open('rb') as f:sv=ELFFile(f).get_section_by_name('.file_18')['sh_addr']
s='.rel.file_18';minus=Counter();plus=Counter()
for t in k['tables']:
 for off,type_ in zip(t['refs'],('R_MIPS_HI16','R_MIPS_LO16')):
  minus[(s,k['vma']+off,type_,t['vma'],t['name'])]+=1
  plus[(s,k['vma']+off,type_,sv,'.file_18')]+=1
 for i,off in enumerate(t['targets']):
  plus[(s,t['vma']+i*4,'R_MIPS_32',sv,'.file_18')]+=1
assert not minus-g and not plus&g
expected=g-minus+plus
info.update(allocated_section_count=len(al0),stable_global_count=sum(g0.values()),before_count=c,after_count=c2,before_graph_sha256=h,actual_graph_sha256=h2,expected_removed=list(minus.items()),expected_added=list(plus.items()),expected_graph_equal=g2==expected)
if expected!=g2:info.update(unexpected_missing=list((expected-g2).items())[:25],unexpected_added=list((g2-expected).items())[:25])
assert expected==g2 and c2==c+21 and g0==g1,info
info['verified']=True
(d/'graph-result.json').write_text(json.dumps(info,indent=2)+'\n')
print(r,kind,'full graph, inventory and stable globals exact; +21 proven table targets;',('only expected target-section bytes differ' if negative else 'all allocated sections exact'),c,c2,h2,flush=True)
