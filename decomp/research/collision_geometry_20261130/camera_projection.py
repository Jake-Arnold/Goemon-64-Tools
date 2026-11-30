#!/usr/bin/env python3
"""Private original-ROM wall projection using a live camera audit; no guest writes."""
import argparse
import hashlib
import json
import math
import struct
from pathlib import Path
from . import collision_decode as c, render_pack as r


def mul(v, matrix):
    return tuple(sum(v[k]*matrix[4*k+i] for k in range(4)) for i in range(4))


def clip_polygon(poly):
    """Clip homogeneous coordinates before dividing by W."""
    for axis in range(3):
        for sign in (-1,1):
            if not poly:return []
            out=[]; a=poly[-1]; da=a[3]+sign*a[axis]
            for b in poly:
                db=b[3]+sign*b[axis]
                if (da>=0)!=(db>=0):
                    t=da/(da-db)
                    out.append(tuple(x+t*(y-x) for x,y in zip(a,b)))
                if db>=0:out.append(b)
                a,da=b,db
            poly=out
    return [tuple(x/p[3] for x in p[:3]) for p in poly if p[3]>1e-9]


def project(vertices, audit):
    if (audit.get('schema')!='goemon-console-camera-audit-v1' or
        audit.get('loader_selection')!=[2,2] or not all(audit.get(k) is True for k in
        ('root_prefix_preserved','collision_prefix_match_at_camera','collision_prefix_match_at_final'))):
        raise ValueError('requires verified same-bank file 211 camera audit')
    m=audit['candidate_matrices_row_major']
    if len(m)!=4 or any(len(x)!=16 or not all(math.isfinite(n) for n in x) for x in m):
        raise ValueError('invalid matrices')
    if len(vertices)%48:raise ValueError('incomplete triangle packet')
    # RSP projection multiply pre-multiplies the existing row-vector matrix.
    # Original emission order: P load, optional V multiply, E multiply, M load.
    order=[m[2],m[3]]+([m[1]] if audit['candidate_camera']['extra_projection_multiply'] else [])+[m[0]]
    result=[]; fully_inside=0
    for offset in range(0,len(vertices),48):
        triangle=[]
        for i in range(3):
            v=(*struct.unpack_from('>hhh',vertices,offset+16*i),1.)
            for matrix in order:v=mul(v,matrix)
            triangle.append(v)
        inside=all(v[3]>0 and all(abs(v[i])<=v[3] for i in range(3)) for v in triangle)
        poly=clip_polygon(triangle)
        area=abs(sum(p[0]*q[1]-p[1]*q[0] for p,q in zip(poly,poly[1:]+poly[:1])))/2
        if area>1e-10:
            result.append(poly)
            fully_inside+=int(inside)
    return result,dict(triangles=len(vertices)//48,visible_triangles=len(result),fully_inside=fully_inside,
                       partially_clipped=len(result)-fully_inside)


def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('rom',type=Path)
    p.add_argument('audit',type=Path);p.add_argument('--svg',type=Path);a=p.parse_args()
    rom=a.rom.read_bytes();sha=hashlib.sha1(rom).hexdigest()
    if len(rom)!=33554432 or sha not in c.ROM_PROFILES:p.error('exact expanded original ROM required')
    region,table=c.ROM_PROFILES[sha];audit=json.loads(a.audit.read_text())
    if audit.get('region')!=region:p.error('region mismatch')
    selections,resources=c.selected_resources(rom,region,table)
    s=next(s for s in selections if (s.group,s.index)==(2,2))
    resource=resources[(s.file,s.plane_offset,s.tree_offset)]
    if resource.file!=211:raise ValueError('unexpected file')
    vertices,_,_,_=r.build_packet(f for f in c.patches(resource) if f[2]==323)
    polys,report=project(vertices,audit)
    if a.svg:
        # Normalised viewport only; actual viewport/scissor/depth are not captured.
        paths=''.join('<polygon points="'+' '.join(f'{160*(x+1):.3f},{120*(1-y):.3f}' for x,y,_ in poly)+'"/>' for poly in polys)
        with a.svg.open('x') as f:f.write('<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 320 240"><rect width="320" height="240" fill="#17212d"/><g fill="#508fff" fill-opacity=".15" stroke="#80b0ff" stroke-width=".6">'+paths+'</g></svg>\n')
    print(json.dumps(dict(region=region,file=211,plane=323,**report,caveat='candidate normalized viewport; no screenshot alignment or in-game render proof'),indent=2))

if __name__=='__main__':main()
