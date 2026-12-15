"""Research-only structural comparison for diagnostic USA #397 replay."""
import copy, hashlib, importlib, json, re, shutil, struct, subprocess, sys
from pathlib import Path
from types import SimpleNamespace
from decomp import batch_registry as reg, paired_replay as pair
def ck(ok, detail):
    if not ok: raise ValueError(detail)
def digest(d): return hashlib.sha256(d).hexdigest()
def canonical(x): return json.dumps(x,sort_keys=True,separators=(',',':')).encode()
def parse(d):
    if not d.startswith(b'\x7fELF'): return None
    ck(d[:9]==b'\x7fELF\x01\x02\x01\x00\x00','unexpected ELF format')
    shoff=struct.unpack_from('>I',d,32)[0]
    size,n,names=struct.unpack_from('>HHH',d,46)
    ck(size==40 and 0<names<n and shoff+n*size==len(d),'unsupported ELF sections')
    headers=[struct.unpack_from('>10I',d,shoff+i*size) for i in range(n)]
    nameh=headers[names]; nbytes=d[nameh[4]:nameh[4]+nameh[5]]
    result=[]; extents=[(0,52),(shoff,len(d))]
    for h in headers:
        off,t,flags,addr,start,sz,link,info,align,ent=h
        name=nbytes[off:nbytes.index(0,off)].decode('ascii')
        ck(t in (0,8) or start+sz<=shoff,'section out of range')
        if t not in (0,8) and sz: extents.append((start,start+sz))
        if name=='.mdebug':
            ck(t==0x70000005 and flags==0 and addr==0 and link==0 and info==0 and sz>0,'unexpected debug section')
            payload='<debug-payload-excluded>'
        else: payload=sz if t==8 else digest(d[start:start+sz])
        result.append((name,t,flags,addr,link,info,align,ent,payload))
    ck(len({r[0] for r in result})==len(result),'duplicate section name')
    ck(sum(r[0]=='.mdebug' for r in result)==1,'not an IDO debug object')
    extents.sort()
    ck(all(l[1]<=r[0] and not any(d[l[1]:r[0]]) for l,r in zip(extents,extents[1:])), 'unexplained bytes outside sections')
    ck(d[16:20]==b'\x00\x01\x00\x08' and d[24:32]==bytes(8) and d[40:46]==b'\x004\x00\x00\x00\x00','unexpected ELF header')
    return (d[:32].hex(),d[36:46].hex(),result)
def selected(co):
    ld=(co/'.splat/usa/mnsg.ld').read_text()
    paths=set(re.findall(r'(?<![\w./+*-])build/usa/[A-Za-z0-9_./+-]+\.o(?=\s*\()',ld))
    ck(len(paths)==pair.inputs(co,'usa')['objects'],'unlinkable inventory')
    return paths
def object_checks(a,b):
    paths=selected(a)
    ck(paths==selected(b),'different object paths')
    delta=[]; rows=[]
    for p in sorted(paths):
        x,y=(a/p).read_bytes(),(b/p).read_bytes()
        if x!=y:
            v=parse(x)
            ck(v is not None and v==parse(y),f'non-debug difference: {p}')
            delta.append(p)
        elif b'.mdebug\x00' in x:
            # Canonicalize only objects with a real named debug section.
            try: v=parse(x)
            except (ValueError,struct.error,UnicodeError,IndexError): v=None
        else: v=None
        rows.append((p,'debug-v1',digest(canonical(v))) if v else (p,'raw',digest(x)))
    return {'objects':len(paths),'debug_only_differences':delta,'object_digest':digest(canonical(rows))}
def scrub(p,stage):
    q=copy.deepcopy(p)
    for key in ('pre_guard','successor'): del q[key]['objects_sha256']
    if stage>67: del q['parent_objects_sha256']
    if stage in (67,69):
        names={r['name'] for r in q['native'] if '-g3' in r['flags']}
        for r in q['native']:
            if r['name'] in names and 'raw_object_sha256' in r:
                for key in ('raw_object_sha256','trimmed_object_sha256','negative_object_sha256'):
                    if key in r: del r[key]
        for g in q['guarded_abs_restorations']:
            if Path(g['object']).name.removesuffix('.c.o') in names:
                for key in ('source_object_sha256','original_provenance_object_sha256'):
                    if key in g: del g[key]
    return q
def diffs(a,b,where=()):
    if type(a)!=type(b): yield '.'.join(map(str,where)); return
    if isinstance(a,dict):
        for k in sorted(a.keys()|b.keys()):
            if k not in a or k not in b: yield '.'.join(map(str,(*where,k)))
            else: yield from diffs(a[k],b[k],(*where,k))
    elif isinstance(a,list):
        if len(a)!=len(b): yield '.'.join(map(str,where)); return
        for i,(u,v) in enumerate(zip(a,b)): yield from diffs(u,v,(*where,i))
    elif a!=b: yield '.'.join(map(str,where))

