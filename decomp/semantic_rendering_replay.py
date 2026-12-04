"""Private original-ROM verification for the File 19 rendering notes. Outputs hashes/metadata only.
python3 semantic_rendering_replay.py --usa /path/to/USA-expanded.z64 --japan /path/to/JP0-expanded.z64
"""
import argparse, hashlib, json, math, struct
from pathlib import Path
def check(p,msg):
    if not p: raise ValueError(msg)
def u32(raw,at): return struct.unpack_from('>I',raw,at)[0]
def jal(addr): return 0x0c000000|(addr>>2&0x03ffffff)
def digest(b):return hashlib.sha256(b).hexdigest()
CFG={
'usa':('6ea0ed71032ce08fc2745f412d84936382197494',0x14dc4,0x80167fc0,0x94b8,0x800215d0,0x80021740,0x7b6c8,0x800088b8,0x695040,0x8020d640,9344,0x69c948,
    (0x695170,0x6955d4,0x69592c,0x695ad4,0x69691c,0x697288),0x8021306c,
    (0x697324,0x697364,0x697388,0x69742c,0x69743c,0x697498),(0x80012938,0x800166e0,0x800166e0,0x80213094,0x80213078,0x80213044),
    (0x69ca68,0x69ca70),(0x69cb84,0x69cb88),0x69a8bc,0x2252c,0x98d0,0x80009548),
'japan_0':('6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x14954,0x8016d7a0,0x9368,0x800212a0,0x80021410,0x81098,0x80008768,0x699b30,0x80212430,9352,0x6a1438,
    (0x699c60,0x69a0cc,0x69a424,0x69a5cc,0x69b414,0x69bd80),0x80217e64,
    (0x69be1c,0x69be5c,0x69be80,0x69bf24,0x69bf34,0x69bf90),(0x800124c8,0x80016270,0x80016270,0x80217e8c,0x80217e70,0x80217e3c),
    (0x6a1558,0x6a1560),(0x6a1674,0x6a1678),0x69f3b4,0x221fc,0x9780,0x800093f8)}
def event_308(b,region,filetab,phase_start,phase_limit,ctl_start,ctl_vma):
    # Event resource and pointer tables use different regional offsets. Parse only executable
    # commands from the segmented start. Never emit text, token sequences, pictures or music.
    P,R,site,loader,base,size,first,end,callback,expected,unique,refrain={
        'usa':(0x785a0,0x79208,0x69514c,0x8003d310,0x7a9c80,0x790,0x3e0,0x784,0x8003f460,55,21,'90e262a0efc4194a9971b339d42b677ff7d38005ac7088d74b1b1facc3a7fb69'),
        'japan_0':(0x7dfd0,0x7ec38,0x699c3c,0x8003cf80,0x794ba0,0x600,0x248,0x5f4,0x8003f0cc,56,23,'c885585c2bd5defba1c65b9634eb85fda99763a32357220f4b819086568daf17')
    }[region]
    check(phase_start<=ctl_vma+site-ctl_start<phase_limit and u32(b,site)==jal(loader) and u32(b,site+4)==0x24040308,'event 308 phase-3 call')
    check([i for i in range(794) if struct.unpack_from('>h',b,R+2*i)[0]==119]==[0x308],'file 119 event owner')
    a,z=struct.unpack_from('>II',b,filetab+4*118)
    check((a,z)==(base,base+size) and u32(b,P+4*0x308)==0x08000000+first,'event directory')
    v=b[a:z];pc=first;refs=[];nwait=0;nset=0
    while pc+4<=len(v):
        op=u32(v,pc)
        if op==0x8008:pc+=4;break
        n={0x8004:4,0x800b:2,0x8010:2}.get(op)
        check(n and pc+4*n<=len(v),'unhandled VM command')
        if op==0x8004:
            check(u32(v,pc+8)==0x8009,'nonliteral assignment');nset+=1
        elif op==0x800b:
            check(u32(v,pc+4)==callback,'different native callback');nwait+=1
        else:
            ptr=u32(v,pc+4);check(ptr>>24==8 and ptr%2==0,'bad token pointer')
            t=ptr&0xffffff;k=t
            while k+2<=first:
                token=struct.unpack_from('>h',v,k)[0];k+=2
                if token==-1:break
            else:raise ValueError('bad token range')
            refs.append((t,digest(v[t:k])))
        pc+=4*n
    check(pc==end and nset==22 and nwait==17 and len(refs)==expected and len(set(refs))==unique,'VM sequence')
    check(refs[2]==(12,refrain),'opening sung fragment token identity')
    return dict(event=0x308,controller_phase=3,event_call_rom=site,script_resource=119,physical_offset=base,
        resource_sha256=digest(v),script_offset=first,script_end_exclusive=pc,script_sha256=digest(v[first:pc]),
        ordered_text_references=len(refs),distinct_text_references=unique,native_callbacks=nwait,literal_assignments=nset,
        first_lyric_token_sha256=refrain)
def replay(region,b):
    sha,look,tab,case,prep,dispatch,jt,dest,start,vma,size,outer,sites,setid,camcalls,targets,pipair,widths,callback,negfrac,texcall,texfn=CFG[region]
    check(len(b)==33554432 and hashlib.sha1(b).hexdigest()==sha,'wrong expanded ROM')
    high=u32(b,look);low=u32(b,look+8);check(high>>16==0x3c03 and low>>16==0x2463,'resource table load shape')
    base=(high&0xffff)*65536+struct.unpack_from('>h',b,look+10)[0];check(base==tab,'resource table address')
    check(u32(b,look+0x24)==0x94620000 and u32(b,look+0x3c)==0x24630008 and u32(b,look+0x2c)==0x94620008,'record ID/stride changed')
    check(u32(b,look+0x34)==0x8c620004,'record data offset')
    check(u32(b,case)==jal(prep) and u32(b,case+8)==jal(dispatch) and u32(b,jt+4*4)==dest,'kind-5 dispatch')
    phases=[3,7,14,16,39,46]; allph=[u32(b,outer+4*i) for i in range(49)]
    records=[]
    for phase,site,expected in zip(phases,sites,[0x7b,0x7b,0x7d,0x291,0x7d,0x7b]):
        check(u32(b,site)==jal(setid) and u32(b,site+4)==0x24050000+expected,'resource setter argument')
        owner=vma+site-start
        # Require that the static call lies in the address interval beginning at this switch target.
        lo=allph[phase]; upper=min([x for x in allph if x>lo]+[vma+size]);check(lo<=owner<upper,'phase attribution')
        records.append(dict(phase=phase,call_rom=site,resource=expected))
    for at,to in zip(camcalls,targets): check(u32(b,at)==jal(to),'camera to UV call target')
    for at in pipair:check(struct.unpack_from('>d',b,at)[0]==math.pi,'camera angle denominator')
    for at in widths:check(struct.unpack_from('>f',b,at)[0]==319.0,'background default width')
    check([u32(b,negfrac+i)for i in (0,4)]==[0x46086300,0x46006300],'negative fractional U is added twice')
    check(u32(b,texcall)==jal(texfn),'object texture cache direct call')
    pos=b.find(b'Nisitenma-Ichigo');check(pos>=0 and b.count(b'Nisitenma-Ichigo')==1,'file table signature')
    bounds=[]
    for wave in [123,125,657]:
        a,c=struct.unpack_from('>II',b,pos+16+4*(wave-1)); a&=0x7fffffff;c&=0x7fffffff;check(a==c,'wave not empty in raw file inventory');bounds.append((wave,a,c))
    ch=digest(b[callback:callback+112]);check(ch=='94116f3a9a5ac0585adb2b1554591eba368b8f14110823120c4add082da18f48','callback digest')
    return dict(region=region,expanded_sha1=sha,lookup_function_sha256=digest(b[look:look+84]),resource_table_base=base,slot5_id_low_byte=base+5*8+1,
        queue_kind=5,resource_calls=records,controller_original_sha256=digest(b[start:start+size]),camera_call_roms=list(camcalls),same_id_file_boundaries=bounds,
        callback_original_sha256=ch,negative_fraction_case={'input_u':-0.25,'after_wrap':1279.5,'source_u':639.75},
        standalone_cache_direct_call_rom=texcall,theme_caption_event=event_308(b,region,pos+16,allph[3],min(x for x in allph if x>allph[3]),start,vma))
def main():
    a=argparse.ArgumentParser(description=__doc__);a.add_argument('--usa',type=Path,required=True);a.add_argument('--japan',type=Path,required=True);p=a.parse_args()
    print(json.dumps({k:replay(k,v.read_bytes()) for k,v in [('usa',p.usa),('japan_0',p.japan)]},sort_keys=True,indent=2))
if __name__=='__main__':main()
