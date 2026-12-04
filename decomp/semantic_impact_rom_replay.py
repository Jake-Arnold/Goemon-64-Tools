"""Optional original-image investigation. Emits only metadata; never image/ROM bytes.
python semantic_impact_rom_replay.py --usa <pinned expanded USA> --japan <pinned expanded Japan-0>
"""
import argparse
import hashlib
import json
import struct
from pathlib import Path

# Each region located independently: selector dispatch, constructor callback reference,
# two original owners' register/field patterns, and resource tables (not a VMA shift).
REGIONS = {
    'usa': ('6ea0ed71032ce08fc2745f412d84936382197494',0x5f6840,0x801cb460,0x638588,
            0x62b350,0x626290,0x626438,0x631d70,0x631e84,0x6361a8,0x63a260,
            0x6285b0,0x6286ec,0x628620,0x62882c,0x57fd8,0x556cc,0x6322b8,0x632c18),
    'japan_0': ('6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x5fb610,0x801d0b90,0x63d358,
            0x630120,0x62b060,0x62b208,0x636b40,0x636c54,0x63af78,0x63f030,
            0x62d380,0x62d4bc,0x62d3f0,0x62d5fc,0x58258,0x5594c,0x637088,0x6379e8),
}
def sha(data):return hashlib.sha256(data).hexdigest()
def require(ok,msg):
    if not ok: raise ValueError(msg)
def replay(data,region):
    h,off,va,table,setup,boss,parent_call,ctor,child,mat,z,wind,attack,inc,reset,rt,vt,spawn,spore=REGIONS[region]
    require(len(data)==0x2000000 and hashlib.sha1(data).hexdigest()==h,'wrong original expanded '+region)
    def w(p):return struct.unpack_from('>I',data,p)[0]
    def addr(file_off):return va+file_off-off
    def jal(p):return ((w(p)&0x03ffffff)<<2)|0x80000000 if w(p)>>26==3 else None
    def hi_lo(p,q):
        return ((w(p)&65535)<<16)+struct.unpack_from('>h',data,q+2)[0]
    def jal_sites(a,z_,dest):return [x for x in range(a,z_,4) if jal(x)==dest]
    selector_va=w(table+4*4)
    require(jal(off+selector_va-va)==addr(setup),'selector 4 setup changed')
    require(jal(parent_call)==addr(ctor) and boss<=parent_call<boss+540,'boss to constructor changed')
    require(hi_lo(ctor+0x3c,ctor+0x68)==addr(child),'callback argument no longer selected child')
    require(w(ctor+0x3c)>>16==0x3c05 and w(ctor+0x68)>>16==0x24a5,'callback not passed in a1')
    require(w(ctor+0x50)&65535==0x4b6 and hi_lo(ctor,ctor+8)==0x080008b0,'child model/tag changed')
    require(hi_lo(ctor+0x40,ctor+0x64)==addr(mat),'material pointer changed')
    require(struct.unpack_from('>f',data,z)[0]==-1010.0,'constructor starting depth changed')
    require(jal_sites(wind,wind+316,addr(spore)) and len(jal_sites(attack,attack+352,addr(spawn)))==2,'separate moving-child factory sites changed')
    require(w(inc)>>26==0x28 and w(inc)&65535==0x817 and w(reset)>>26==0x28 and w(reset)&65535==0x817,'counter writes moved')
    require(w(inc-4)>>26==9 and w(inc-4)&65535==1 and ((w(reset)>>16)&31)==0,'counter increment/clear changed')
    require(w(wind+0xf8)&65535==0xc8,'phase transition threshold changed')
    require(not jal_sites(ctor,ctor+276,addr(child)),'callback recorded as direct jump')
    rid=0x4b6;i=rid-1;start,end=struct.unpack_from('>II',data,rt+4*i)
    vstart,vend=struct.unpack_from('>II',data,vt+8*i);resource=data[start:end]
    require(len(resource)==0x9a0 and (vstart,vend)==(0x08000000,0x080049a0),'resource extents changed')
    require(sha(resource)=='138631c9f003a0d0135331eec9732a8d88c4f5fd08f3af29c8aa4afaafe21d8f','model resource changed')
    require(sha(data[mat:mat+88])=='5d92e32877e600bc0c1427e92392552964d942fd86ac4bec7330f63723103a42','material changed')
    triangles=0; texture_addresses=[]; vertex_arrays=[]; sizes=[]; render_tiles=[]
    for pos in range(0x8b0,len(resource),8):
        a,b=struct.unpack_from('>II',resource,pos); op=a>>24
        if op==0xfd:texture_addresses.append(b)
        elif op==0x04:vertex_arrays.append((b&0xffffff,((a&0x03ff)+1)//16)) # encoded byte-count minus one; 16-byte vertices
        elif op==0xf2:sizes.append((1+((b>>12)&0xfff)//4,1+(b&0xfff)//4))
        elif op==0xf5 and ((b>>24)&7)==0:render_tiles.append(((a>>21)&7,(a>>19)&3))
        elif op==0xbf:triangles+=1
        elif op==0xb1:triangles+=2
        elif op==0xb8:break
    require(texture_addresses==[0x080029a0,0x080039a0] and sizes==[(64,64)]*2 and render_tiles==[(3,1)]*2,'texture reference/format changed')
    require(vertex_arrays==[(0x810,5),(0x860,5)] and triangles==6,'geometry primitive changed')
    ext=[]
    for startv,pair in zip((0x810,0x860),((0,20),(-20,0))):
        arr=[struct.unpack_from('>hhh',resource,startv+16*i) for i in range(5)]
        limits=[[min(c),max(c)]for c in zip(*arr)]
        require(limits==[[-20,20],list(pair),[0,0]],'flat model extents changed')
        ext.append(limits)
    return dict(region=region,expanded_sha1=h,selector=4,selector_case_vma=selector_va,setup_rom=setup,boss_init_rom=boss,
        constructor_call_rom=parent_call,constructor_rom=ctor,callback_rom=child,callback_sha256=sha(data[child:child+328]),
        constructor_sha256=sha(data[ctor:ctor+276]),phase_count_field=0x817,phase_counter_increment_rom=inc,phase_clear_rom=reset,
        moving_child_spawn_calls=jal_sites(attack,attack+352,addr(spawn)),model_tag=rid,model_entry=0x080008b0,
        model_resource_start=start,stored_model_size=len(resource),declared_virtual_extent=vend-vstart,
        resource_sha256=sha(resource),material_rom=mat,material_sha256=sha(data[mat:mat+88]), model_starting_z=-1010,
        primitive_triangles=triangles,mesh_half_bounds_xyz=ext,texture_segmented_addresses=texture_addresses,
        texture_dimensions=[list(pair) for pair in sizes],render_format='IA8',texel_artwork='not decoded; references outside stored geometry bank')
def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('--usa',type=Path,required=True);p.add_argument('--japan',type=Path,required=True);a=p.parse_args()
    print(json.dumps([replay(path.read_bytes(),r)for r,path in [('usa',a.usa),('japan_0',a.japan)]],indent=2))
if __name__=='__main__':main()
