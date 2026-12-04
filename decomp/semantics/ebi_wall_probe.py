"""Aggregate private replay; uses published #316 decoder, no assets exported."""
import hashlib,itertools,struct,json,sys
from pathlib import Path
from collections import defaultdict
# Pass the independently pinned #316 decoder directory first. Its content hash,
# not an unpinned branch URL or the implementation under test, is the authority.
decoder=Path(sys.argv[1])/'collision_decode.py'
assert hashlib.sha256(decoder.read_bytes()).hexdigest()=='1aab5141f0ed6324b61b71e93159ce637839735478b21163cabc4c6b6a730f49'
sys.path.insert(0,str(decoder.parent.resolve()))
import collision_decode as c
zpoints=[-128.083557,-124.157219,-120.300140];xs=[-346,-360,-345,-347,-359,-361];ys=[0.,1.,2.,200.]
def run(pp):
 data=Path(pp).read_bytes();reg,table=c.ROM_PROFILES[hashlib.sha1(data).hexdigest()];sel,rs=c.selected_resources(data,reg,table);out={}
 for key,r in rs.items():
  bind=[(s.group,s.index) for s in sel if (s.file,s.plane_offset,s.tree_offset)==key];hits=defaultdict(set)
  for group in r.groups:
   stack=[(group.index+3,())]
   while stack:
    i,anc=stack.pop();p,neg,pos=group.nodes[i];plane=r.planes[p]; n=plane.normal
    if plane.flag and n in ((1.,0.,0.),(-1.,0.,0.)) and (x:=(-plane.d/n[0])) in xs:
     # Only actual nondegenerate bounded polygon, not plane/AABB overlap.
     poly=c.patch(plane,group,anc)
     if poly:
      for y,z in itertools.product(ys,zpoints):
       pt=(x,y,z)
       if all(c.dot(c.cross(tuple(v-u for u,v in zip(a,b)),tuple(v-u for u,v in zip(a,pt))),n)>=-1e-5 for a,b in zip(poly,poly[1:]+poly[:1])):
        hits[(x,y,z)].add((p,plane.flag,n[0]))
    if neg:stack.append((neg,anc+((plane,-1),)))
    if pos:stack.append((pos,anc+((plane,1),)))
  if hits:out[key]=dict(file=r.file,selectors=bind,plane_offset=r.plane_offset,tree_offset=r.tree_offset,block_sha256=hashlib.sha256(data[r.plane_offset:r.end]).hexdigest(),hits=[(x,y,z,sorted(h)) for (x,y,z),h in sorted(hits.items())])
 return reg,dict(blocks=len(rs),hits=list(out.values()))
if __name__=='__main__':
 allres=dict(run(p) for p in sys.argv[2:]); print(json.dumps(allres,indent=1))
