#!/usr/bin/env python3
"""Independent same-.main section projection from a scoped JP VM proof. Not a complete-ROM link."""
from prove import *
from elftools.elf.enums import ENUM_RELOC_TYPE_MIPS
MAIN=0x80000450; gn={v:k for k,v in ENUM_RELOC_TYPE_MIPS.items() if isinstance(v,int)}
CALL_V=0x8003dab8
def semantic(e):
    out=collections.Counter(); caches={}
    for sec in e.iter_sections():
        if sec['sh_type']!='SHT_REL': continue
        sy=e.get_section(sec['sh_link']);cache=caches.setdefault(sec['sh_link'],{})
        for r in sec.iter_relocations():
            idx=r['r_info_sym']
            if idx not in cache:
                y=sy.get_symbol(idx); name=y.name
                if not name and y['st_info']['type']=='STT_SECTION' and isinstance(y['st_shndx'],int):name=e.get_section(y['st_shndx']).name
                cache[idx]=(y['st_value'],name)
            value,name=cache[idx]
            if name: out[(sec.name,r['r_offset'],gn[r['r_info_type']],value,name)]+=1
    return out
def digest(r):
    s='\n'.join(f'{sec}|{addr:08x}|{typ}|{v:08x}|{n}' for sec,addr,typ,v,n in sorted(r.elements()))+'\n'
    return sha(s.encode())
