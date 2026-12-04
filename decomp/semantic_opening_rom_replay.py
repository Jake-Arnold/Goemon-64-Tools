"""Optional private replay for the opening/rice-ball findings. Never emits ROM bytes or script text.
python3 -m decomp.semantic_opening_rom_replay --usa /.../usa-expanded.z64 --japan /.../jp-expanded.z64
"""
import argparse
import collections
import csv
import hashlib
import json
import struct
from pathlib import Path

from . import text_tokens

ROOT = Path(__file__).resolve().parent
CONFIG = {
    'usa': ('USA','6ea0ed71032ce08fc2745f412d84936382197494',0x785A0,0x79208,0x73DFA4,
            0x801E5274, (0x595DC8,0x596474,0x59FDF8), 0x67B8C4,0x67B8D4,0x67B774),
    'japan_0': ('Japan','6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x7DFD0,0x7EC38,0x742234,
            0x801EA4CC,(0x59B370,0x59BA14,0x5A5134), 0x6803B8,0x6803C8,0x680268),
}
PHASES = (10,10,12,12,14,15,21,21,27,28,29,30,31)
# Speaker labels only, not a redistribution of the dialogue.
LABELS = {
    'usa': (('Store Manager',),('Store Manager',),('Goemon',),('Goemon','Ebisumaru'),
        ('Goemon','Ebisumaru'),('Goemon','Ebisumaru'),('Baron',),('Mystery Man','Mystery Woman'),
        ('Lord','Princess Yuki'),('Lord',),('Mystery Man',),('Goemon','Ebisumaru'),('Goemon','Ebisumaru')),
    'japan_0': (('てんしゅ',),('てんしゅ',),('ゴエモン',),('ゴエモン','エビス丸'),
        ('ゴエモン','エビス丸'),('ゴエモン','エビス丸'),('バロン',),('なぞの男','なぞの女'),
        ('とのさま','ゆきひめ'),('とのさま',),('なぞの男',),('ゴエモン','エビス丸'),('ゴエモン','エビス丸')),
}
def require(ok,message):
    if not ok: raise ValueError(message)

def u32(data,pos):
    return struct.unpack_from('>I',data,pos)[0]

def digest(data): return hashlib.sha256(data).hexdigest()

def decode_entry(resource,start,limit,region):
    """Linear executable script stream: reject all unmodelled opcodes/operands, no pattern scan."""
    pc=start; refs=[]; decoded=[]; counts=collections.Counter()
    while pc+4<=limit:
        op=u32(resource,pc);counts[op]+=1
        if op==0x8008:
            return pc+4,refs,decoded,counts
        n={0x8004:4,0x8010:2,0x800B:2}.get(op)
        require(n and pc+4*n<=limit,'unexpected or truncated VM command')
        if op==0x8004: require(u32(resource,pc+8)==0x8009, 'assignment not literal')
        if op==0x8010:
            ptr=u32(resource,pc+4)
            require(ptr>>24==8 and not ptr%2,'bad text reference')
            pos=ptr&0xFFFFFF; ts=[]
            while pos+2<=start:
                v=struct.unpack_from('>h',resource,pos)[0];pos+=2
                if v==-1:break
                ts.append(v)
            else: raise ValueError('out-of-range or unterminated token sequence')
            require(text_tokens.roundtrip_original(region,ts),'token round trip mismatch')
            decoded.append(text_tokens.decode_tokens(region,ts,visual_aliases=True))
            refs.append((ptr&0xFFFFFF,pos))
        pc+=4*n
    raise ValueError('no script return')
def store_evidence(rom,region,root):
    """Tie ordered menu text, actual selection target and conditional purchase block to the selector store."""
    column=CONFIG[region][0]; dest={'usa':0x8015C5F0,'japan_0':0x80161DE0}[region]
    marker=struct.pack('>III',0x8004,dest,0x8009)
    result=[]; seen=set()
    with (root/'data/rom_file_inventory.csv').open(newline='') as f: table=list(csv.DictReader(f))
    labels={'usa':{1:'Plain Rice Balls',2:'Plum Rice Balls',3:'Fish Rice Balls'},
            'japan_0':{1:'おにぎり',2:'うめおにぎり',3:'サケおにぎり'}}[region]
    def decode_text(v,pc):
        require(u32(v,pc)==0x8010,'text reference missing')
        ptr=u32(v,pc+4);require(ptr>>24==8,'bad text segment')
        j=ptr&0xffffff;ls=[]
        while j+2<=len(v):
            z=struct.unpack_from('>h',v,j)[0];j+=2
            if z==-1:break
            ls.append(z)
        else: raise ValueError('unterminated menu text')
        return text_tokens.decode_tokens(region,ls,visual_aliases=True)
    for file_id in (97,107,108,109,110,111):
        info=table[file_id-1];require(info['File']==f'file_{file_id}','wrong resource ID')
        base=int(info[column+' expanded ROM offset'],0)
        v=rom[base:base+int(info[column+' expanded bytes'])]
        sites=[j for j in range(0,len(v)-15,4) if v[j:j+12]==marker]
        require(len(sites)==2,'expected two direct immediate assignments per store or gift block')
        menus={}
        for j in range(0,len(v)-15,4):
            if u32(v,j)!=0x8010 or u32(v,j+8)!=0x800A or u32(v,j+4)>>24!=8 or u32(v,j+12)>>24!=8: continue
            text=decode_text(v,j); hits=[tier for tier,label in sorted(labels.items(),reverse=True)if label in text]
            if hits:
                tier=hits[0]; require(tier not in menus,'ambiguous menu tier')
                menus[tier]=(j,u32(v,j+12)&0xffffff)
        for site in sites:
            tier=u32(v,site+12);result_item={'file':file_id,'set_offset':site,'tier':tier}
            if file_id==97:
                # The first gift branch in each language is directly adjacent to the named item text;
                # the second lists several gifts, so do not require adjacency to the item name.
                if site==sites[0]:
                    gift=decode_text(v,site-8)
                    term=labels[3] if region=='usa' else 'サケおにぎり'
                    require(term in gift,'gift does not name fish/salmon rice balls')
            else:
                menu,branch=menus[tier];require(menu<branch<site,'not a forward menu/description path')
                opt=next((j for j in range(branch,site-16,4)if u32(v,j)==0x8011 and u32(v,j+4)==0x8010 and u32(v,j+12)==0x800A),None)
                require(opt is not None,'missing purchase choice')
                accept=u32(v,opt+16)&0xffffff
                require(u32(v,opt+16)>>24==8 and opt<accept<site and site-accept<256,'invalid purchase target')
                require(u32(v,opt+20)==0x8010 and u32(v,opt+28)==0x800A and u32(v,opt+32)!=u32(v,opt+16),'not a distinct second choice')
                # No unconditional transfers or returns on the success fall-through.
                pc=accept
                while pc<site:
                    op=u32(v,pc);n={0x8004:4,0x8006:6,0x800B:2,0x8010:2,0x8020:2,0x8021:2}.get(op)
                    require(n,'unexpected control flow in purchase branch')
                    if op==0x8006:require(u32(v,pc+16)==0x800A and u32(v,pc+20)>>24==8,'malformed conditional branch')
                    pc+=n*4
                require(pc==site,'store truncated or not on command boundary')
                result_item.update(menu_label_offset=menu,description_target=branch,purchase_target=accept)
                parts=[decode_text(v,j) for j in range(branch,opt,4) if u32(v,j)==0x8010 and u32(v,j+4)>>24==8]
                detail=' '.join(parts)
                if region=='usa':
                    require(any(x in detail.lower() for x in ({1:('4 points',),2:('10 points',),3:('completely','fully','full strength','maximum','full',)}[tier])),'incorrect described USA recovery')
                else:
                    require({1:'４ポイント',2:'１０ポイント',3:'かんぜん'}[tier] in detail,'incorrect described JP recovery')
            result.append(result_item);seen.add(tier)
    require(seen=={1,2,3},'incomplete recovery tier coverage')
    return result

def replay(rom,region,root=ROOT):
    column,romsha,P,R,hot,target,calls,mode_read,mode_write,callback=CONFIG[region]
    require(len(rom)==33554432 and hashlib.sha1(rom).hexdigest()==romsha,'wrong expanded ROM')
    with (root/'data/rom_file_inventory.csv').open(newline='') as handle:
        slot=next(r for r in csv.DictReader(handle)if r['File']=='file_113')
    start=int(slot[column+' expanded ROM offset'],0)
    resource=rom[start:start+int(slot[column+' expanded bytes'])]
    ids=[i for i in range(794)if struct.unpack_from('>h',rom,R+2*i)[0]==113]
    require(ids==list(range(650,663)),'resource ownership drift')
    ptrs=[u32(rom,P+4*i) for i in ids]
    require(all(x>>24==8 and x%4==0 for x in ptrs),'bad event pointer')
    boundaries=[x&0xffffff for x in ptrs]+[len(resource)]
    require(boundaries==sorted(set(boundaries)),'unordered script range')
    events=[]
    for i,a,b,stage,labels in zip(ids,boundaries,boundaries[1:],PHASES,LABELS[region]):
        end,refs,decoded,counts=decode_entry(resource,a,b,region)
        for label in labels:
            mark=':' if region=='usa' else '「'
            require(any(label+mark in text for text in decoded),'speaker not found before opening mark: '+label)
        # Report verified offsets/hashes and counts, not text, game commands or extracts.
        events.append(dict(event=i,phase=stage,script_offset=a,end_exclusive=end,script_sha256=digest(resource[a:end]),
            text_references=len(refs),native_callbacks=counts[0x800B]))
    for at in calls: require(u32(rom,at)==(0x0C000000|((target>>2)&0x03ffffff)),'recovery call mismatch')
    for at in (calls[0]-8,calls[2]-8):require(u32(rom,at)>>26==7,'expected positive-HP bypass branch')
    require(u32(rom,calls[1]-12)>>26==37 and u32(rom,calls[1]-12)&0xffff==0x98,'expected halfword gate')
    require(u32(rom,mode_read)>>26==37 and u32(rom,mode_read)&0xffff==0xADF4 and u32(rom,mode_write)>>26==43,'bad mode writer evidence')
    require(u32(rom,callback)>>26==3,'expected task factory call')
    # The literal is in the call delay slot; the nearby indirect target is resolved separately
    # in the original file 46 / file 58 / file 29 owners (see report).
    flag_sites={'usa':{0x19F:(0x704010,0x71AF40,0x71AF64),0x1C1:(0x6B6C18,0x6B3658)},
                'japan_0':{0x19F:(0x708594,0x71F420,0x71F444),0x1C1:(0x6BB694,0x6B8134)}}[region]
    for flag,sites in flag_sites.items():
        for site in sites:
            require((u32(rom,site-4)&0xFC00003F)==9 and u32(rom,site)==0x24040000+flag,'wrong indirect call or flag literal')
    require(u32(rom,flag_sites[0x19F][1]+4)>>26==4,'missing saved-flag bypass')
    box=struct.unpack_from('>fff',rom,hot)
    require(box==(699.0,777.0,-323.0),'hot-spring geometry changed')
    return dict(expanded_sha1=romsha,resource=113,resource_offset=start,resource_size=len(resource),
        resource_sha256=digest(resource),events=events,
        flag_call_delay_slots=flag_sites,tier_stores=store_evidence(rom,region,root),recovery_calls=list(calls),coordinates_xmin_xmax_zmin=box)
def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('--usa',type=Path,required=True)
    p.add_argument('--japan',type=Path,required=True);args=p.parse_args()
    print(json.dumps({r:replay(path.read_bytes(),r) for r,path in [('usa',args.usa),('japan_0',args.japan)]},indent=2))
if __name__=='__main__':main()
