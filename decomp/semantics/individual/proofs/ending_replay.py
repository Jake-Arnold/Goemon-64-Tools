"""Replay cutscene ownership from original regional expanded ROMs. Output no script text or ROM data."""
import argparse, json, hashlib, struct
from pathlib import Path
CONFIG={
'usa':('6ea0ed71032ce08fc2745f412d84936382197494',0x785a0,0x79208,0x6893ac,0x8021f9cc,0x6948ac,0x8003d310),
'japan_0':('6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x7dfd0,0x7ec38,0x68de9c,0x802247ac,0x69939c,0x8003cf80)}
PHASES={0x2f8:5,0x2f9:5,0x2fa:10,0x2fb:11,0x2fc:13,0x2fd:14,0x2fe:15,0x2ff:16,0x300:17,0x301:19,0x302:20,0x303:21,0x304:23}

def check(q,n):
    if not q: raise ValueError(n)

def sha(x): return hashlib.sha256(x).hexdigest()

def w(b,a): return struct.unpack_from('>I',b,a)[0]

def decode(b,r,start,limit,mincode):
    root=start; pc=start; queue=[pc]; visited=set(); refs=[]; tests=[]
    def target(x):
        t=x&0xffffff; check(x>>24==8 and t%4==0 and root<=t<limit,'bad branch target');return t
    while queue:
        pc=queue.pop()
        while pc not in visited:
            check(root<=pc<limit,'event escapes range');visited.add(pc)
            op=w(b,pc)
            if op==0x8008: break
            if op==0x800a:pc=target(w(b,pc+4));continue
            n={0x8004:4,0x8006:6,0x8010:2,0x800b:2}.get(op)
            check(n and pc+4*n<=limit,'unhandled or truncated instruction: '+hex(op))
            if op==0x8006:
                check(w(b,pc+16)==0x800a,'branch opcode'); tests.append((pc,w(b,pc+4),w(b,pc+8),w(b,pc+12))); queue.append(target(w(b,pc+20)))
            if op==0x8004: check(w(b,pc+8)==0x8009,'assignment not literal')
            if op==0x8010:
                a=w(b,pc+4);t=a&0xffffff
                check(a>>24==8 and t%2==0,'bad text pointer')
                j=t
                while j+2<=mincode:
                    z=struct.unpack_from('>h',b,j)[0];j+=2
                    if z==-1:break
                else:raise ValueError('unterminated token sequence')
                refs.append((t,sha(b[t:j])))
            pc+=n*4
    return dict(reachable_vm_instructions=len(visited),text_refs=len(refs),distinct_text_refs=len(set(refs)),conditions=tests,event_start=start,script_sha256=sha(b[start:limit]))

def replay(b,r):
    h,P,R,ctl,vma,jt,loader=CONFIG[r]
    check(len(b)==33554432 and hashlib.sha1(b).hexdigest()==h,'not expected expanded ROM')
    table=b.find(b'Nisitenma-Ichigo')+16;check(table>=16,'missing directory')
    f,z=struct.unpack_from('>II',b,table+4*(117-1));resource=b[f:z]
    block=[w(b,jt+i*4)-vma+ctl for i in range(25)]
    check(block==sorted(set(block)) and block[0]==ctl+0x4c and block[-1]<ctl+16792,'jump table')
    ids=[i for i in range(794) if struct.unpack_from('>h',b,R+2*i)[0]==117]
    check(set(PHASES)<=set(ids),'event resource map')
    ptrs=[w(b,P+4*i) for i in ids]
    check(all(x>>24==8 and x%4==0 for x in ptrs),'segment pointers')
    bounds=[x&0xffffff for x in ptrs]+[len(resource)];check(bounds==sorted(set(bounds)),'pointer order')
    sites={}
    for a in range(ctl,ctl+16792-4,4):
        if w(b,a)==0x0c000000|(loader>>2&0x03ffffff):
            delay=w(b,a+4);check(delay>>16==0x2404,'loader literal')
            i=delay&0xffff;check(i not in sites,'duplicate event load'); sites[i]=a
    check(set(sites)==set(PHASES),'different ending events')
    results={}
    for i,a in sites.items():
        phase=max(x for x,t in enumerate(block) if t<=a);check(phase==PHASES[i],'wrong switch entry')
        j=ids.index(i);result=decode(resource,r,bounds[j],bounds[j+1],bounds[0])
        result.update(phase=phase,direct_call_rom=a,resource_id=117)
        results[hex(i)]=result
    return dict(rom_sha1=h,ending_controller_rom=ctl,ending_controller_vma=vma,ending_controller_size=16792,
                ending_controller_sha256=sha(b[ctl:ctl+16792]),file117_rom=f,file117_size=z-f,
                file117_sha256=sha(resource),events=results)

if __name__=='__main__':
    p=argparse.ArgumentParser(description=__doc__); p.add_argument('--usa',type=Path,required=True);p.add_argument('--japan',type=Path,required=True);a=p.parse_args()
    print(json.dumps({r:replay(path.read_bytes(),r) for r,path in (('usa',a.usa),('japan_0',a.japan))},indent=2))
