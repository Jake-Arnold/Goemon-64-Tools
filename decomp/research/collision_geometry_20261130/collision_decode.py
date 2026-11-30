#!/usr/bin/env python3
"""Research-only Goemon USA/Japan-0 expanded-ROM collision BSP candidate exporter.

Reads local ROM; outputs only on explicit user request. Does not patch game.
Flagged faces clipped to tree ancestor half-spaces and group bounds are
candidate surface patches, not a complete verified collision mesh.
"""
from __future__ import annotations
import argparse, bisect, hashlib, json, math, struct
from dataclasses import dataclass
from pathlib import Path

JP_SHA1 = '6f8745fecc3a5e7d4918c7a73353eb0726116ded'
USA_SHA1 = '6ea0ed71032ce08fc2745f412d84936382197494'
# Table entries use one-based file IDs; entry 1312 is the end marker.
ROM_PROFILES = {JP_SHA1: ('japan_0', 0x58258), USA_SHA1: ('usa', 0x57fd8)}
# Original file_11 overlay mappings and six selector-table roots, verified independently.
SCENE_PROFILES = {
    'japan_0': (0x58CB60, 0x5CD620, 0x801D0B90, 0x8020E7CC, 0x8020E814, 0x8020E82C),
    'usa': (0x587370, 0x5C8770, 0x801CB460, 0x802098DC, 0x80209924, 0x8020993C),
}
SCENE_COUNTS = (90, 49, 40, 84, 38, 70)
MAX_NODES = 65535
MAX_DEPTH = 128
PLANE_TOL = 0.0004

@dataclass(frozen=True)
class Plane:
    normal: tuple[float, float, float]
    d: float
    flag: int
    def eval(self, p):
        return sum(a*b for a,b in zip(self.normal,p)) + self.d

@dataclass
class Group:
    index: int
    lo: tuple[int,int,int]
    hi: tuple[int,int,int]
    unknown: tuple[int,int]
    nodes: dict[int,tuple[int,int,int]]

@dataclass
class Resource:
    file: int
    plane_offset: int
    tree_offset: int
    planes: list[Plane]
    groups: list[Group]
    end: int

def read_planes(data, start, end):
    if start < 0 or end > len(data) or (end-start)%20 or end<=start:
        raise ValueError('invalid plane extent')
    planes=[]
    for off in range(start,end,20):
        a,b,c,d,flag=struct.unpack_from('>ffffB',data,off)
        if (not all(map(math.isfinite,(a,b,c,d))) or abs(a*a+b*b+c*c-1)>PLANE_TOL
                or abs(d)>100000 or data[off+17:off+20]!=b'\0'*3):
            raise ValueError('unrecognised plane record')
        planes.append(Plane((a,b,c),d,flag))
    return planes

def decode_candidate(data, file, start, tree, end):
    """Validate a candidate independently of scanning. Reject sparse trees,
    cycles, cross-group links, invalid plane indices and ambiguous extents.
    Last group ends at highest reachable node, not guessed file padding.
    """
    planes=read_planes(data,start,tree)
    if not 1<=len(planes)<=MAX_NODES: raise ValueError('plane count')
    capacity=min((end-tree)//6,MAX_NODES)
    def rec(i):
        if not 0<=i<capacity: raise ValueError('index outside resource')
        return struct.unpack_from('>HHH',data,tree+6*i)
    groups=[]; used=set(); idx=0
    while True:
        nxt,a,b=rec(idx)
        if idx+3>=capacity or (nxt!=65535 and not idx+3<nxt<capacity):
            raise ValueError('invalid group link')
        hi=struct.unpack_from('>hhh',data,tree+6*(idx+1))
        lo=struct.unpack_from('>hhh',data,tree+6*(idx+2))
        if any(l>h for l,h in zip(lo,hi)):
            raise ValueError('inverted group bounds')
        upper=capacity if nxt==65535 else nxt
        nodes={}; stack=[(idx+3,0)]
        while stack:
            i,depth=stack.pop()
            if depth>MAX_DEPTH or not idx+3<=i<upper or i in nodes:
                raise ValueError('invalid or cyclic/shared tree node')
            p,l,h=rec(i)
            if p>=len(planes): raise ValueError('plane index outside table')
            nodes[i]=(p,l,h); used.add(p)
            stack.extend((v,depth+1) for v in (l,h) if v)
        last=max(nodes)+1
        if len(nodes)!=last-idx-3 or (nxt!=65535 and last!=nxt):
            raise ValueError('unreachable or sparse tree records')
        groups.append(Group(idx,lo,hi,(a,b),nodes))
        if nxt==65535: break
        idx=nxt
    if used!=set(range(len(planes))) or not any(p.flag for p in planes):
        raise ValueError('not a dense, flagged plane table')
    return Resource(file,start,tree,planes,groups,tree+6*last)

def file_ranges(rom, table):
    starts=[]
    for i in range(4096):
        p=struct.unpack_from('>I',rom,table+4*i)[0]
        if not p: break
        if p>=len(rom) or (starts and p<starts[-1]): raise ValueError('invalid file table')
        starts.append(p)
    if len(starts)!=1312: raise ValueError('unexpected original file table count')
    # Last entry lacks a following end offset; exclude it rather than guess.
    return [(i,a,b) for i,(a,b) in enumerate(zip(starts,starts[1:]), 1) if b>a]

def discover(rom, table, minimum=4):
    import numpy as np
    # Detect 20-byte records by normal length and padding, then require the
    # independently disassembled tree structure. This is not an exhaustive
    # loader-linked census; short or differently encoded tables can be missed.
    f=np.frombuffer(rom,dtype='>f4'); u=np.frombuffer(rom,dtype='>u4')
    with np.errstate(all='ignore'):
        a,b,c,d=f[:-4],f[1:-3],f[2:-2],f[3:-1]
        ok=(abs(a*a+b*b+c*c-1)<PLANE_TOL)&(abs(d)<100000)&((u[4:]&0xffffff)==0)
    ranges=file_ranges(rom,table); starts=[a for _,a,_ in ranges]
    results=[]
    for alignment in range(5):
        hits=np.flatnonzero(ok[alignment::5]); runs=np.split(hits,np.flatnonzero(np.diff(hits)>1)+1)
        for run in runs:
            if len(run)<minimum: continue
            start=4*(int(run[0])*5+alignment); end=start+20*len(run)
            j=bisect.bisect_right(starts,start)-1
            if j<0: continue
            file,lo,hi=ranges[j]
            if not lo<=start<end<hi: continue
            try: results.append(decode_candidate(rom,file,start,end,hi))
            except (ValueError,struct.error): pass
    return sorted(results,key=lambda r:(r.file,r.plane_offset))

@dataclass(frozen=True)
class Selection:
    group: int
    index: int
    file: int
    plane_offset: int | None
    tree_offset: int | None


def scene_selections(rom, region, table):
    """Resolve loader selectors from original file_11, not the public scene ID.

    Both non-null segmented pointers refer to the resource ID in the selected
    20-byte descriptor (+8). Convert through the original expanded file table.
    Null pairs are legitimate. A mismatch is a hard error, never a guessed map.
    """
    start, end, vma, desc, planes, trees = SCENE_PROFILES[region]
    files = {i:(lo,hi) for i,lo,hi in file_ranges(rom,table)}
    def read(address):
        offset = start + address - vma
        if address % 4 or not start <= offset <= end-4:
            raise ValueError('selector address outside file_11')
        return struct.unpack_from('>I',rom,offset)[0]
    result=[]
    for group,count in enumerate(SCENE_COUNTS):
        d,p,t=(read(root+4*group) for root in (desc,planes,trees))
        if t-p!=4*count:
            raise ValueError('unexpected adjacent selector table extents')
        for index in range(count):
            file=read(d+20*index+8)
            po,to=read(p+4*index),read(t+4*index)
            if not po and not to:
                result.append(Selection(group,index,file,None,None)); continue
            if file not in files or not (0x08000000<=po<to<0x09000000):
                raise ValueError('invalid resource or segmented pointer')
            lo,hi=files[file]
            ps,ts=lo+po-0x08000000,lo+to-0x08000000
            if not lo<=ps<ts<hi:
                raise ValueError('selected collision table outside resource')
            result.append(Selection(group,index,file,ps,ts))
    return result


def selected_resources(rom, region, table):
    selections=scene_selections(rom,region,table)
    ends={i:hi for i,_,hi in file_ranges(rom,table)}
    resources={}
    for s in selections:
        if s.plane_offset is None: continue
        key=(s.file,s.plane_offset,s.tree_offset)
        if key not in resources:
            resources[key]=decode_candidate(rom,s.file,s.plane_offset,s.tree_offset,ends[s.file])
    return selections,resources

def dot(a,b): return sum(x*y for x,y in zip(a,b))
def cross(a,b): return (a[1]*b[2]-a[2]*b[1],a[2]*b[0]-a[0]*b[2],a[0]*b[1]-a[1]*b[0])
def unit(v):
    n=math.sqrt(dot(v,v)); return tuple(x/n for x in v)

def clip(poly,plane,sign,eps=1e-7):
    if not poly:return []
    out=[]; a=poly[-1]; da=sign*plane.eval(a)
    for b in poly:
        db=sign*plane.eval(b); ina=da>=-eps; inb=db>=-eps
        if ina!=inb:
            t=max(0.,min(1.,da/(da-db)));out.append(tuple(x+t*(y-x) for x,y in zip(a,b)))
        if inb:out.append(b)
        a,da=b,db
    return out

def patch(plane,group,ancestors):
    n=unit(plane.normal); center=tuple(-plane.d*x/dot(plane.normal,plane.normal) for x in plane.normal)
    u=unit(cross(n,(1,0,0) if abs(n[0])<.9 else (0,1,0))); v=cross(n,u)
    # Project all AABB corners onto the plane basis to make a bounded quad.
    import itertools
    corners=list(itertools.product(*zip(group.lo,group.hi)))
    rel=[tuple(x-y for x,y in zip(c,center)) for c in corners]
    a,b=min(dot(c,u) for c in rel),max(dot(c,u) for c in rel)
    c,d=min(dot(p,v) for p in rel),max(dot(p,v) for p in rel)
    poly=[tuple(x+s*y+t*z for x,y,z in zip(center,u,v)) for s,t in ((a,c),(b,c),(b,d),(a,d))]
    for axis in range(3):
        norm=tuple(int(i==axis) for i in range(3))
        poly=clip(poly,Plane(norm,-group.lo[axis],0),1)
        poly=clip(poly,Plane(norm,-group.hi[axis],0),-1)
    for ancestor,sign in ancestors:poly=clip(poly,ancestor,sign)
    clean=[]
    for p in poly:
        if not clean or math.dist(p,clean[-1])>1e-6:clean.append(p)
    if len(clean)>1 and math.dist(clean[0],clean[-1])<1e-6:clean.pop()
    if len(clean)<3:return []
    area=abs(sum(dot(n,cross(clean[i],clean[(i+1)%len(clean)])) for i in range(len(clean))))/2
    return clean if area>1e-5 else []

def patches(resource):
    for g in resource.groups:
        stack=[(g.index+3,())]
        while stack:
            i,anc=stack.pop(); p,neg,pos=g.nodes[i]; plane=resource.planes[p]
            if plane.flag:
                face=patch(plane,g,anc)
                if face:yield g.index,i,p,plane,face
            if pos:stack.append((pos,anc+((plane,1),)))
            if neg:stack.append((neg,anc+((plane,-1),)))

def export_obj(resource,path):
    count=0; offset=1
    with path.open('x',encoding='ascii') as f:
        f.write('# Goemon candidate collision plane patches; resource-local coordinates\n# Not validated as exact final solid surfaces.\n')
        for group,node,p,plane,face in patches(resource):
            f.write(f'g group_{group}_node_{node}_plane_{p}_flag_{plane.flag}\n')
            for x,y,z in face:f.write(f'v {x:.7f} {y:.7f} {z:.7f}\n')
            f.write('f '+' '.join(map(str,range(offset,offset+len(face))))+'\n')
            offset+=len(face);count+=1
    return count

def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('rom',type=Path);ap.add_argument('--out',type=Path,required=True);ap.add_argument('--file',type=int,action='append',help='export OBJ only for selected resource indices');ap.add_argument('--all-obj',action='store_true');ap.add_argument('--scene',nargs=2,type=int,metavar=('GROUP','INDEX'),help='export only this original loader selection; not a public scene ID');ap.add_argument('--loader-only',action='store_true',help='skip heuristic scan; inventory only loader-linked resources');ap.add_argument('--minimum-planes',type=int,default=4,choices=range(1,21));args=ap.parse_args()
    rom=args.rom.read_bytes()
    sha1=hashlib.sha1(rom).hexdigest()
    if len(rom)!=33554432 or sha1 not in ROM_PROFILES:ap.error('requires exact expanded USA or Japan-0 original ROM; retail and modified ROMs rejected')
    region,table=ROM_PROFILES[sha1]
    selections, linked=selected_resources(rom,region,table)
    if args.scene:
        matches=[s for s in selections if (s.group,s.index)==tuple(args.scene)]
        if not matches or matches[0].plane_offset is None:ap.error('unknown or null loader selection')
        sel=matches[0];resources=[linked[(sel.file,sel.plane_offset,sel.tree_offset)]]
    elif args.loader_only:resources=sorted(linked.values(),key=lambda r:(r.file,r.plane_offset))
    else:resources=discover(rom,table,args.minimum_planes)
    args.out.mkdir(parents=True,exist_ok=False)
    (args.out/'scene_selections.json').write_text(json.dumps(dict(schema='goemon-collision-loader-selections-v1',region=region,rom_sha1=sha1,group_counts=SCENE_COUNTS,selection_count=len(selections),unique_linked_blocks=len(linked),notes='Original loader group and index, not public scene ID; offsets are expanded ROM; resource IDs one-based',selections=[dict(group=s.group,index=s.index,file=s.file,plane_offset=None if s.plane_offset is None else hex(s.plane_offset),tree_offset=None if s.tree_offset is None else hex(s.tree_offset)) for s in selections]),indent=2)+'\n')
    report=[]
    for r in resources:
        faces=sum(1 for _ in patches(r)); row=dict(file=r.file,plane_offset=hex(r.plane_offset),tree_offset=hex(r.tree_offset),end=hex(r.end),planes=len(r.planes),groups=len(r.groups),nodes=sum(len(g.nodes) for g in r.groups),candidate_faces=faces)
        if args.scene or args.all_obj or r.file in (args.file or []):
            name=f'file_{r.file:04d}_{r.plane_offset:08x}.obj';export_obj(r,args.out/name);row['obj']=name
        report.append(row)
    (args.out/'inventory.json').write_text(json.dumps(dict(schema='goemon-collision-candidates-v2',region=region,rom_sha1=sha1,minimum_planes=args.minimum_planes,limitations='one-based resource IDs; strict structure checks; resource local; candidate patches only; default discovery heuristic',resources=report),indent=2)+'\n')
    print(f'{len(resources)} structurally validated candidates in {len(set(r.file for r in resources))} files; {sum(r["candidate_faces"] for r in report)} candidate faces')
if __name__=='__main__':main()
