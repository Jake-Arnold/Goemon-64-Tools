#!/usr/bin/env python3
"""Offline F3DEX 1.x candidate geometry packet generator (no ROM patch)."""
from __future__ import annotations
import argparse
import hashlib
import json
import math
import struct
from pathlib import Path

try:
    from . import collision_decode as c
except ImportError:
    import collision_decode as c

MAX_VERTICES = 30  # Conservative even on 32-entry F3DEX caches.
MAX_TRIANGLES = 4096
COLORS = {'wall': (80, 150, 255, 255), 'upward': (60, 200, 120, 255),
          'downward': (180, 110, 240, 255)}


def orientation(normal):
    return 'upward' if normal[1] >= 0.7 else 'downward' if normal[1] <= -0.7 else 'wall'


def vertex(point):
    if len(point) != 3 or not all(math.isfinite(x) for x in point):
        raise ValueError('nonfinite or malformed vertex')
    p = tuple(round(x) for x in point)
    if not all(-32768 <= x <= 32767 for x in p):
        raise ValueError('vertex outside signed N64 coordinates')
    return p


def build_packet(faces, limit=MAX_TRIANGLES):
    """Return vertices, geometry-only Gfx, relocations and aggregate metrics.

    G_VTX address words remain zero until a caller supplies a verified segment.
    The caller must set world matrices, shade/combine/depth/cull state, and
    restore state/cache lifetime. No memory writes or game hook here.
    """
    if not 1 <= limit <= MAX_TRIANGLES:
        raise ValueError('triangle limit')
    vertices = bytearray(); commands = bytearray(); relocs = []
    pending = []; count = dropped = 0
    def cmd(a,b):
        commands.extend(struct.pack('>II',a,b))
    def flush():
        if not pending: return
        n = len(pending)*3
        relocs.append({'word_offset':len(commands)+4,'vertex_offset':len(vertices)})
        cmd(0x04000000 | (n<<10) | (16*n-1),0)
        for points,rgba in pending:
            for p in points:
                vertices.extend(struct.pack('>hhhHhh4B',*p,0,0,0,*rgba))
        for i in range(len(pending)):
            a=6*i; cmd(0xBF000000,(a<<16)|((a+2)<<8)|(a+4))
        pending.clear()
    for _,_,_,plane,face in faces:
        points = [vertex(p) for p in face]
        for i in range(1,len(points)-1):
            tri = (points[0],points[i],points[i+1])
            u,v = (tuple(b-a for a,b in zip(tri[0],q)) for q in tri[1:])
            n=c.cross(u,v)
            if not any(n):
                dropped+=1; continue
            if c.dot(n,plane.normal)<0:
                tri=(tri[0],tri[2],tri[1])
            count+=1
            if count>limit: raise ValueError('triangle budget exceeded; select fewer planes')
            pending.append((tri,COLORS[orientation(plane.normal)]))
            if len(pending)*3==MAX_VERTICES: flush()
    flush();cmd(0xB8000000,0)
    return bytes(vertices),bytes(commands),relocs,dict(triangles=count,degenerate_dropped=dropped,
        batches=len(relocs),vertex_bytes=len(vertices),command_bytes=len(commands))


def relocate(commands, relocs, segment, base_offset=0):
    """Resolve only within an explicit segment; no physical RAM assumption."""
    if not 1<=segment<=15 or not 0<=base_offset<0x1000000 or base_offset%16:
        raise ValueError('invalid segment or alignment')
    out=bytearray(commands)
    for r in relocs:
        pos=r['word_offset']; off=base_offset+r['vertex_offset']
        if pos%8!=4 or not 4<=pos<=len(out)-4 or out[pos-4]!=4 or out[pos:pos+4]!=b'\0'*4:
            raise ValueError('not an unresolved G_VTX address')
        n=(struct.unpack_from('>I',out,pos-4)[0]>>10)&63
        if not 1<=n<=MAX_VERTICES or off%16 or not 0<=off<=0x1000000-n*16:
            raise ValueError('vertex span crosses segment')
        struct.pack_into('>I',out,pos,(segment<<24)|off)
    return bytes(out)


def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('rom',type=Path);ap.add_argument('--scene',nargs=2,type=int,required=True)
    ap.add_argument('--plane',action='append',type=int,help='only selected plane indices')
    ap.add_argument('--max-triangles',type=int,default=MAX_TRIANGLES)
    ap.add_argument('--out',type=Path,required=True);a=ap.parse_args()
    rom=a.rom.read_bytes();sha=hashlib.sha1(rom).hexdigest()
    if len(rom)!=33554432 or sha not in c.ROM_PROFILES:ap.error('exact expanded original ROM required')
    region,table=c.ROM_PROFILES[sha]
    selections,resources=c.selected_resources(rom,region,table)
    s=next((s for s in selections if (s.group,s.index)==tuple(a.scene)),None)
    if not s or s.plane_offset is None:ap.error('unknown or null loader selection')
    r=resources[(s.file,s.plane_offset,s.tree_offset)]
    faces=(f for f in c.patches(r) if not a.plane or f[2] in a.plane)
    v,g,rel,stats=build_packet(faces,a.max_triangles)
    if not stats['triangles']:ap.error('no nondegenerate selected triangles')
    a.out.mkdir(parents=True,exist_ok=False)
    (a.out/'vertices.bin').write_bytes(v);(a.out/'geometry.gfx').write_bytes(g)
    report=dict(schema='goemon-f3dex-candidate-packet-v1',region=region,rom_sha1=sha,
                scene=a.scene,file=s.file,plane_filter=a.plane,relocations=rel,**stats,
                caveat='Offline resource-local candidate surfaces; integer rounding; no graphics state or live hook')
    (a.out/'packet.json').write_text(json.dumps(report,indent=2)+'\n')
    print(json.dumps(stats))

if __name__=='__main__':main()
