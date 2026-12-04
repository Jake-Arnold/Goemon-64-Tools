"""Check speed-profile claims by executing just the unmodified regional routine.
Usage: python replay_analog.py USA-expanded.z64 JP-expanded.z64
No ROM contents distributed. Models only the integer/COP1 subset used by this
220-byte function, not a complete machine or a gameplay reproduction.
"""
from pathlib import Path
import hashlib, math, struct, sys

DEFS = [
    ('usa','6ea0ed71032ce08fc2745f412d84936382197494',0x59fcf0,0x801e3de0),
    ('japan_0','6f8745fecc3a5e7d4918c7a73353eb0726116ded',0x5a502c,0x801e905c),
]
def convert(src,dst,x):
    return struct.unpack('>'+dst,struct.pack('>'+src,x))[0]
def i32(f): return convert('f','I',f)
def f32(i): return convert('I','f',i)
def execute(image,off,vma,m,target,initial,factor):
    g=[0]*32; f=[0]*32; data={}; written=set(); cond=False; delay=None; end=0x08; pc=vma
    g[4]=0x00100000;g[5]=i32(target);g[6]=i32(initial);g[7]=i32(factor);g[29]=0x00200000;g[31]=end
    # Input magnitude is the first float read, a known external global (player index=0).
    # Derive its linked address from the original split-address reference; do not infer a ROM offset.
    global_addr=((int.from_bytes(image[off+8:off+12],'big')&65535)<<16)+int.from_bytes(image[off+34:off+36],'big',signed=True)
    for a,k in [(global_addr,i32(m)),(g[4]+0x90,0),(g[4]+0xe4,i32(37.)),(g[4]+0xe8,i32(-11.))]:data[a]=k
    def read(addr,size):
        if addr in data:return data[addr]
        assert size in (4,8) and 0<addr-vma<0x30000,(addr,size)
        return int.from_bytes(image[off+addr-vma:off+addr-vma+size],'big')
    def fp(reg,fmt):
        if fmt==16:return f32(f[reg])
        if fmt==17:return convert('Q','d',(f[reg+1]<<32)|f[reg])
        raise ValueError(fmt)
    for _ in range(90):
        if pc==end:
            return f32(f[0]),f32(data[g[4]+0xe4]),f32(data[g[4]+0xe8]),{a-g[4] for a in written if a in (g[4]+0xe4,g[4]+0xe8)}
        assert vma<=pc<vma+220
        x=int.from_bytes(image[off+pc-vma:off+pc-vma+4],'big');op=x>>26;rs=x>>21&31;rt=x>>16&31;rd=x>>11&31;sh=x>>6&31;sub=x&63
        imm=x&65535;simm=(imm^32768)-32768;addr=(g[rs]+simm)&0xffffffff;old_delay=delay;delay=None;nextpc=pc+4
        if op==0:
            if sub==0:g[rd]=(g[rt]<<sh)&0xffffffff
            elif sub==0x21:g[rd]=(g[rs]+g[rt])&0xffffffff
            elif sub==0x23:g[rd]=(g[rs]-g[rt])&0xffffffff
            elif sub==8:delay=g[rs]
            else:raise ValueError(('SPECIAL',hex(sub)))
        elif op==4:
            assert g[rs]==g[rt];delay=pc+4+4*simm
        elif op==15:g[rt]=imm<<16
        elif op==0x24:g[rt]=read(addr,1)
        elif op==0x2b:data[addr]=g[rt]
        elif op==0x31:f[rt]=read(addr,4)
        elif op==0x35:
            q=read(addr,8);f[rt]=q&0xffffffff;f[rt+1]=q>>32
        elif op==0x39:data[addr]=f[rt];written.add(addr)
        elif op==17:
            if rs==4:f[rd]=g[rt]
            elif rs==8:
                if cond==bool(rt&1):delay=pc+4+4*simm
                elif rt&2:nextpc=pc+8
            elif sub in (0x3c,0x3e):
                a,b=fp(rd,rs),fp(rt,rs);cond=(a<b if sub==0x3c else a<=b)
            elif sub==0x21:
                q=convert('d','Q',fp(rd,rs));f[sh]=q&0xffffffff;f[sh+1]=q>>32
            elif sub in (6,7):
                f[sh]=f[rd]^(0x80000000 if sub==7 else 0)
            elif sub<=3:
                a,b=fp(rd,rs),fp(rt,rs);f[sh]=i32((lambda:a+b,lambda:a-b,lambda:a*b,lambda:a/b)[sub]())
            else:raise ValueError(('COP1',rs,sub))
        else:raise ValueError(('opcode',op))
        g[0]=0;pc=old_delay if old_delay is not None else nextpc
    raise AssertionError('routine did not return')

def main(paths):
    assert len(paths)==2
    for (region,digest,off,vma),p in zip(DEFS,paths):
        b=Path(p).read_bytes();assert hashlib.sha1(b).hexdigest()==digest and len(b)==32*1024**2
        # Predicted outputs for explicit nonnegative magnitudes; includes both no-write
        # cases, low-end divisor cap, halfway, saturation and above saturation.
        for target in (2.8,1.12):
            for m,scale in [(0.,None),(.000005,None),(.00002,.125),(.06875,.125),(.275,.5),(.55,1.),(.9,1.)]:
                retval,e4,e8,written=execute(b,off,vma,m,target,0.,.3)
                if scale is None:
                    assert (retval,e4,e8,written)==(0.,37.,-11.,set()),(region,m,e4,e8)
                else:
                    assert written=={0xe4,0xe8} and math.isclose(e4,target*scale,rel_tol=2e-6) and math.isclose(e8,target*scale*.3,rel_tol=2e-6),(region,m,e4,e8)
        # Two in-memory negative controls. Changing the numerator should change the halfway
        # case, not suppress its writes; changing the epsilon should suppress both writes.
        pool=0x5c7280 if region=='usa' else 0x5cc1b8
        alt=bytearray(b)
        assert struct.unpack_from('>df',alt,pool)==(1.e-5,f32(i32(.55)))
        struct.pack_into('>f',alt,pool+8,.275)
        _,e4,e8,w=execute(alt,off,vma,.275,2.8,0.,.3)
        assert w=={0xe4,0xe8} and math.isclose(e4,2.8,rel_tol=2.e-6) and math.isclose(e8,.84,rel_tol=2.e-6)
        alt[pool+8:pool+12]=b[pool+8:pool+12];struct.pack_into('>d',alt,pool,.30)
        assert execute(alt,off,vma,.275,2.8,0.,.3)==(0.,37.,-11.,set())
        print(region+': PASS 14 original-code cases and two independent changed-constant controls; synthetic call only')
if __name__=='__main__':main(sys.argv[1:])
