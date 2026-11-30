#!/usr/bin/env python3
"""Local capture-to-candidate-plane check; outputs aggregate evidence only."""
import argparse
import hashlib
import json
import math
from pathlib import Path

try:
    from . import collision_decode as c
except ImportError:
    import collision_decode as c


def contains(poly, pt, n, eps=1e-5):
    return all(c.dot(c.cross(tuple(y-x for x,y in zip(a,b)),
                             tuple(y-x for x,y in zip(a,pt))), n)>=-eps
               for a,b in zip(poly,poly[1:]+poly[:1]))


def capture_points(data):
    if data.get('schema')!='goemon-live-movement-v1':
        raise ValueError('unsupported capture schema')
    rows=[]; identities=set(); seen=set()
    for r in data['rows']:
        v=r.get('values') or {}
        if r.get('repeated_serial') or not v: continue
        if r.get('status')!='Player identity and overlay signatures match': continue
        if v.get('horizontal_movement',0)<=v.get('movement_limit',0)+0.03: continue
        serial=r.get('serial')
        if type(serial) is not int: raise ValueError('requires native core serial')
        identity=(r.get('region'),r.get('session_generation'),r.get('epoch'),
                  *(v.get(k) for k in ('scene','character','task','object','context')))
        if None in identity: raise ValueError('missing identity')
        identities.add(identity)
        if (identity,serial) in seen:continue
        seen.add((identity,serial))
        point=tuple(v[k] for k in ('position_x','position_y','position_z'))
        if not all(math.isfinite(x) for x in point):raise ValueError('nonfinite position')
        rows.append(point)
    if len(identities)!=1 or not rows: raise ValueError('capture has no single valid above-limit identity')
    return next(iter(identities))[0],rows


def probe(rom, region, table, points, z):
    """Find +Z-normal flagged candidate polygons on requested Z plane.

    The requested plane is a hypothesis, not automatically inferred collision.
    Compare full convex polygon containment in X/Y, not just bounding boxes.
    """
    selections,resources=c.selected_resources(rom,region,table)
    matches=[]
    for key,r in resources.items():
        faces=[]
        for g in r.groups:
            if not g.lo[2]<=z<=g.hi[2]:continue
            stack=[(g.index+3,())]
            while stack:
                i,anc=stack.pop();p,neg,pos=g.nodes[i];plane=r.planes[p]
                if plane.flag and plane.normal==(0.,0.,1.) and abs(plane.d+z)<1e-5:
                    poly=c.patch(plane,g,anc)
                    if poly:faces.append((p,poly,plane.normal))
                if neg:stack.append((neg,anc+((plane,-1),)))
                if pos:stack.append((pos,anc+((plane,1),)))
        hits=sum(any(contains(poly,(x,y,z),normal) for _,poly,normal in faces) for x,y,_ in points)
        if hits:
            matches.append(dict(file=r.file,plane_offset=hex(r.plane_offset),tree_offset=hex(r.tree_offset),
                hits=hits,plane_indices=sorted({p for p,_,_ in faces}),
                selections=[[s.group,s.index] for s in selections if (s.file,s.plane_offset,s.tree_offset)==key]))
    distances=[p[2]-z for p in points]
    return dict(blocks_checked=len(resources),samples=len(points),plane_z=z,
                signed_distance_range=[min(distances),max(distances)],matches=matches,
                caveat='Geometry-only hypothesis; no live loader pointer verification or collision radius proof')


def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('rom',type=Path);ap.add_argument('capture',type=Path);ap.add_argument('--plane-z',type=float,required=True)
    a=ap.parse_args();rom=a.rom.read_bytes();sha=hashlib.sha1(rom).hexdigest()
    if len(rom)!=33554432 or sha not in c.ROM_PROFILES:ap.error('exact original expanded ROM required')
    region,table=c.ROM_PROFILES[sha]
    cap_region,points=capture_points(json.loads(a.capture.read_text()))
    if cap_region!=('japan' if region=='japan_0' else region):ap.error('capture/ROM region mismatch')
    print(json.dumps(probe(rom,region,table,points,a.plane_z),indent=2))

if __name__=='__main__':main()
