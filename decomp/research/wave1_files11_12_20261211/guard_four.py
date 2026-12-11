"""Strictly four known USA source/owner receipts; no global waiver, relink required.
Inputs: provisional compiled C .o (may be modified in place), unchanged predecessor
owner asm .o and stable-global Counter from the verified predecessor ELF.  Pass each
individually; verify the relinked ELF/ROM and the per-source negative separately.
"""
from pathlib import Path
from hashlib import sha256
from collections import Counter
from decomp import native251_promotion
# owner, symbol, native extern size, original extent, n raw relocs, active ABS sites, raw text SHA-256, C SHA-256
C={
'func_801CC30C_58821C':('exb006_003_tail.s.o','D_800C7AE0',1,280,16,((0xd4,5),(0xd8,6)),'984a6c9d81c84227c9352c4213cc0f5fc46fd74b13a1078d1c6bc1a3ff386bf9','33936f7b78b9d7d64059442bafb7c2a5b73ba3afb8b9b1ea95e7b715be218a9a'),
'func_801DDC38_599B48':('neighbor350_004_tail.s.o','D_800C7DB4',0,292,15,((0x24,5),(0x3c,6),(0xb8,5),(0xcc,6)),'ff90c16a3528f0006c699c71b3526c76c1ebefc7a2203b3f5d718531b8263e56','695557122a16c45d22d3b9df0a49b36c9d3e7e68c460359742e296bc9fbd414c'),
'func_801F6424_5B2334':('exb024_000_000.s.o','D_8015C6AC',0,196,9,((0x78,5),(0x88,6)),'2d1fcb1daa2d1fe3c7d09fe805dba4254100724c21d058037ab69719f232a44d','37306dc7e2d0fd7b8454cca7cdf8b6c87951e2daca663fc062f3f1b7efc40c40'),
'func_80215B8C_5D105C':('warpphase2_001_tail.s.o','D_800C7B10',2,280,7,((0xc,5),(0x10,6)),'e24a52157ac142dfa80e9ca67acb178eeeea34db924749a033ca0e8a66266476','e7415862d7425cdb896c4932487e60522a53ab5dae56297360153a859c25c994'),
}
def req(x,msg):
    if not x:raise ValueError(msg)
def info(p,name,sym):
    # Only native ELF replay needs pyelftools; ROM-free receipt checks do not.
    from elftools.elf.elffile import ELFFile
    with p.open('rb') as f:
        e=ELFFile(f)
        req(e['e_machine']=='EM_MIPS' and e['e_type']=='ET_REL' and e.elfclass==32 and not e.little_endian,'not original MIPS ELF32 BE relocatable')
        st=e.get_section_by_name('.symtab')
        fn,=st.get_symbol_by_name(name) or []; sy,=st.get_symbol_by_name(sym) or []
        sec=e.get_section(fn['st_shndx'])
        req(sec.name=='.text' and fn['st_info']['type']=='STT_FUNC','wrong owner function')
        base=fn['st_value']; size=fn['st_size']; text=sec.data()[base:base+size]
        rr=e.get_section_by_name('.rel.text'); req(rr is not None,'missing relocations')
        loc=tuple(sorted((s.name,s['st_value']-base,s['st_info']['bind'],s['st_info']['type'],s['st_other']['visibility']) for s in st.iter_symbols() if s.name.startswith('.L') and s['st_shndx']==fn['st_shndx'] and base<=s['st_value']<base+size))
        rel=tuple(sorted((r['r_offset']-base,r['r_info_type'],st.get_symbol(r['r_info_sym']).name) for r in rr.iter_relocations() if base<=r['r_offset']<base+size))
        sy=(sy['st_value'],sy['st_size'],sy['st_info']['type'],sy['st_info']['bind'],sy['st_other']['visibility'],sy['st_shndx'])
        return base,text,rel,loc,sy
def apply_one(name,source,object_path,prior_owner_object,prior_globals):
    src,o,owner=map(Path,(source,object_path,prior_owner_object))
    req(name in C,'unreviewed function')
    on,sym,sz,n,count,sites,th,sh=C[name]
    req(owner.name==on,'unexpected prior owner path'); req(sha256(src.read_bytes()).hexdigest()==sh,'source hash differs')
    old=(sym[2:].lower(),'0','NOTYPE','GLOBAL','DEFAULT','ABS',sym)
    req(prior_globals[old]==1,'prior address/type mismatch')
    a,t,r,l,y=info(owner,name,sym); b,t2,r2,l2,y2=info(o,name,sym)
    req(b==0 and len(t)==len(t2)==n and t==t2 and sha256(t).hexdigest()==th,'source/object code or extent mismatch')
    req(l==l2==() and r==r2 and len(r)==count and tuple((i,k) for i,k,s in r if s==sym)==sites,'raw names/sites/branch flags differ')
    req(y==(0,0,'STT_NOTYPE','STB_GLOBAL','STV_DEFAULT','SHN_UNDEF'),'old ASM extern not exact')
    req(y2==(0,sz,'STT_OBJECT','STB_GLOBAL','STV_DEFAULT','SHN_UNDEF'),'native input extern not exact')
    return native251_promotion.restore_undefined_type(o,sym,sz,prior_globals)
