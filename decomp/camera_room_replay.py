"""Read-only replay against two *local, unmodified expanded* original images.
No ROM/assets extracted. Stdlib only. Prints aggregate static placement counts and
up to five non-runtime stage/file examples. Coordinates/modes are not inferred.
"""
import argparse, collections, hashlib, json, math, struct
from pathlib import Path

REGIONS = {
    'usa': ('6ea0ed71032ce08fc2745f412d84936382197494',0x8020D2A0,0x5EC7D0,0x5E3C90,0x80215A74,0x80215B8C,0x5C8F70),
    'japan_0': ('6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x80212090,0x5F1578,0x5E8AC0,0x8021A804,0x8021A91C,0x5CDE88),
}
U16=lambda d,p:struct.unpack_from('>H',d,p)[0]
U32=lambda d,p:struct.unpack_from('>I',d,p)[0]
def require(check, why):
    if not check: raise ValueError(why)
def select(default, player, records):
    """Derived semantic model, not an emulator: default and output are (mode, parameters)."""
    for selector,lo,hi,params in records[:10]:
        if selector==0: break
        if all(l<x<h for l,x,h in zip(lo,player,hi)):return (selector&127,params)
    return default

def scan(path,region,defaults=None):
    sha,guest,stage_tab,actor_tab,df,ov,typeload=REGIONS[region]
    img=path.read_bytes();require(hashlib.sha1(img).hexdigest()==sha,'wrong original '+region)
    # Original loader fetches unsigned type, uses base + type*4 - 4.
    require([U32(img,typeload+i) for i in (0,8,12,16)]==[0x95020000,0x00024880,0x02C95021,0x8D45FFFC],'actor type lookup changed')
    require(U32(img,actor_tab+4*(0x8e-1))==df and U32(img,actor_tab+4*(0x90-1))==ov,'callback type/pointer mismatch')
    reader=0x5B5898 if region=='usa' else 0x5BA860
    for rel,word in [(0xD4,0x4606003C),(0xF4,0x4600503C),(0x118,0x4612103C),(0x138,0x4602303C),(0x15C,0x460A103C),(0x17C,0x4602903C),(0x194,0x3319007F),(0x198,0xA1390098),(0x1F0,0x2B01000A)]:
        require(U32(img,reader+rel)==word,'strict boundary/mode/cap logic changed')
    magic=b'Nisitenma-Ichigo';p=img.index(magic);require(img.count(magic)==1,'file table')
    ptr=lambda i:U32(img,p+len(magic)+4*(i-1))
    start,end=ptr(12),ptr(13)
    def counts():return {'stages':set(),'files':set(),'instances':set(),'definitions':set(),'samples':[]}
    data={t:counts() for t in (0x8e,0x90)}; nstage=0; seenfiles=set()
    mode_hist=collections.Counter(); def_hist=collections.Counter(); shape_hist=collections.Counter(); outcomes=[]
    # Confirm the generic placement transfer behind these inferences.
    loader=0x5D3F24 if region=='usa' else 0x5D8D54
    for rel,word in [(0x84,0x84CD0000),(0xA0,0x84CE0002),(0xB4,0x84CF0004),(0xD0,0x94D90008),
                     (0xD8,0xA4790016),(0xEC,0x8D4B0004),(0xF0,0xAE0B00D0),(0xFC,0xAE0D00D4),(0x11C,0xAE0F00D8)]:
        require(U32(img,loader+rel)==word,'placement transfer changed')
    for stage in range(800):
        sp=U32(img,stage_tab+4*stage)
        if not sp:continue
        meta=sp-guest+start
        require(start<=meta<=end-28,'metadata')
        fid=U16(img,meta+20)
        if not fid:continue
        require(all(U16(img,meta+i)==0x800 for i in (8,12,16)) and not U16(img,meta+22),'metadata header')
        b,e=ptr(fid),ptr(fid+1)
        require(0<b<e<=len(img),'room pointer')
        room=memoryview(img)[b:e];inst=U16(img,meta+10);fin=U16(img,meta+14);ft=U16(img,meta+18)
        require(0<=inst<=ft<fin<=len(room) and not inst%16 and fin-ft==28,'footer')
        nstage+=1;seenfiles.add(fid)
        cells=math.prod(struct.unpack_from('>HHH',room,ft+20));require(cells<=0x10000 and fin+4*cells<=len(room),'grid')
        starts={inst}
        for i in range(cells):
            group=U32(room,fin+4*i)
            if group:
                require(group>>16==0x800,'group segment');starts.add(group&65535)
        done=set(); stage_hits=collections.Counter()
        for pos in sorted(starts):
            require(inst<=pos<ft,'group bounds')
            while True:
                require(pos+20<=ft,'missing sentinel')
                if not any(room[pos:pos+20]) or pos in done:break
                done.add(pos);ref=U32(room,pos+12);require(ref>>16==0x800,'definition segment')
                off=ref&65535;require(off%16==0 and off+16<=inst,'definition range');typ=U16(room,off)
                if typ in data:
                    d=data[typ];d['stages'].add(stage);d['files'].add(fid);d['instances'].add((fid,pos));d['definitions'].add((fid,off));stage_hits[typ]+=1
                    if typ==0x8e:
                        dmode=U16(room,off+4)&255;def_hist[dmode]+=1
                        if defaults is not None:
                            require((stage,fid) not in defaults,'multiple defaults; change comparison key rather than overwrite')
                            defaults[stage,fid]=dmode
                    if typ==0x90:
                        mode=U16(room,pos+8); hi=struct.unpack_from('>hhh',room,pos); lo=struct.unpack_from('>hhh',room,off+10)
                        mode_hist[mode]+=1; shape_hist['nonempty' if all(l<h for l,h in zip(lo,hi)) else 'empty']+=1
                        outcomes.append((stage,fid,mode,*lo,*hi,*struct.unpack_from('>hhh',room,off+4)))
                pos+=20
        for typ,n in stage_hits.items():
            if len(data[typ]['samples'])<5:data[typ]['samples'].append({'stage':stage,'file':fid,'unique_instance_offsets_in_stage':n})
    return {'expanded_sha1':sha,'stage_table_rom':hex(stage_tab),'callback_table_rom':hex(actor_tab),'stage_slots_checked':800,'nonempty_room_records':nstage,'distinct_room_files':len(seenfiles),'default_low_byte_histogram':dict(sorted(def_hist.items())),'placement_selector_histogram':dict(sorted(mode_hist.items())),'override_strict_volume_count':dict(shape_hist),'override_geometry_parameters_digest':hashlib.sha256(json.dumps(sorted(outcomes),separators=(',',':')).encode()).hexdigest(),'actors':{hex(t):{k:(len(v) if isinstance(v,set) else v) for k,v in d.items()} for t,d in data.items()}}
if __name__=='__main__':
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('--usa',type=Path,required=True);p.add_argument('--japan',type=Path,required=True);a=p.parse_args()
    tables={r:{} for r in REGIONS}
    result={k:scan(s,k,tables[k]) for k,s in [('usa',a.usa),('japan_0',a.japan)]}
    u,j=tables.values()
    result['default_mode_comparison']={'keys_exactly_equal':u.keys()==j.keys(),'key':'(native stage table index, room file ID)',
        'differences':[dict(stage=k[0],file=k[1],usa=u[k],japan_0=j[k]) for k in sorted(u.keys() & j.keys()) if u[k]!=j[k]]}
    print(json.dumps(result,sort_keys=True,indent=2))
