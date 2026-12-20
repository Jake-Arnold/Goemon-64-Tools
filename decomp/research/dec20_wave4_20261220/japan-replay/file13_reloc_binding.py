"""Scoped JP File 13 historical relocation spelling adapter.

Source names the true File 13 BSS object. Before the original link, restore its
old File 12 same-address relocation spelling on a reviewed per-function allowlist.
Does not retype or edit either defining object, any text, relocation site, or addend.
"""
from collections import Counter
from pathlib import Path
import hashlib, struct
from decomp.probe import Elf32
DATA = 'D_JP_BSS_func_80214670_5CFC00'
HISTORICAL = 'func_80214670_5CFC00'
ADDRESS = 0x80214670
REVIEWED = {
    'func_80202844_62D2C4': ((124,5),(128,6)),
    'func_80202900_62D380': ((48,5),(56,6),(240,5),(244,6)),
    'func_80202A3C_62D4BC': ((40,5),(44,6),(304,5),(308,6)),
    'func_80203020_62DAA0': ((240,5),(248,6)),
    'func_802033B4_62DE34': ((68,5),(212,6)),
    'func_80205C38_6306B8': ((0,5),(4,6)),
    'func_80207CC8_632748': ((24,5),(28,6),(196,5),(208,6),(212,5),(224,6)),
    'func_8020AD44_6357C4': ((204,5),(208,6)),
    'func_8020B6F8_636178': ((16,5),(24,6)),
    'func_8020BCE8_636768': ((12,5),(16,6),(220,5),(224,6),(444,5),(448,6)),
    'func_802027B8_62D238': ((100,5),(104,6)), # Retained caller, not C credit.
    'func_802032A0_62DD20': ((228,5),(232,6)), # Retained caller, not C credit.
}

def need(ok, why):
    if not ok:
        raise ValueError(why)

def sym(e, name):
    m = [s for s in e.symbols if s.name == name]
    need(len(m)==1, 'symbol absent or ambiguous: '+name)
    return m[0]

def identity(e,s):
    section = e.names[s.section] if 0<s.section<len(e.names) else s.section
    return s.name,s.value,s.size,s.kind,s.binding,section

def pair(e):
    need(identity(e,sym(e,DATA))==(DATA,ADDRESS,0,1,1,'.file_13_bss'),
         'missing original File 13 BSS object')
    need(identity(e,sym(e,HISTORICAL))==(HISTORICAL,ADDRESS,36,2,1,'.file_12'),
         'missing original File 12 global FUNC')
    need(identity(e,sym(e,DATA+'.NON_MATCHING'))==(DATA+'.NON_MATCHING',ADDRESS,16,1,1,'.file_13_bss'),
         'missing original File 13 reserve marker')
    bs=e.sections[sym(e,DATA).section]
    need(bs[1]==8 and bs[3]<=ADDRESS and ADDRESS+16<=bs[3]+bs[5], 'BSS reserve outside NOBITS')

def graph(e, mapping=None):
    mapping = mapping or {}
    return {
        e.names[i]: [(r.offset,r.relocation_type,mapping.get(r.symbol.name,r.symbol.name),r.addend)
                     for r in e.relocations(i)] for i in range(1,len(e.names)) if e.relocations(i)
    }

def content(e):
    # Full contents of all non-bookkeeping regions, including .text/.pdr/.reginfo.
    return {n:(s[1],s[2],s[3],s[5],s[8],s[9],None if s[1]==8 else e.payload(i))
            for i,(n,s) in enumerate(zip(e.names,e.sections))
            if i and s[1] not in (9,4,2,3)}

def construct(source: Path,dest: Path,name:str,prior:Elf32):
    """Rename exactly one reviewed undefined input object; fail on all drift."""
    pair(prior)
    need(name in REVIEWED and prior.names[prior.function(name).section]=='.file_13', 'not a reviewed File 13 function')
    need(source.is_file() and not source.is_symlink() and not dest.exists() and not dest.is_symlink(),
         'require a private regular input and new output')
    raw=source.read_bytes()
    ei=Elf32(raw);f=ei.function(name)
    need(ei.kind==1 and ei.names[f.section]=='.text' and f.value==0 and f.size==prior.function(name).size,
         'not one reviewed full standalone body')
    need(identity(ei,sym(ei,DATA))==(DATA,0,4,1,1,0),'not an undefined native object reference')
    need(not any(s.name==HISTORICAL for s in ei.symbols),'input already contains conflicting historical name')
    sites=[(r.offset,r.relocation_type) for r in ei.relocations(f.section) if r.symbol.name==DATA]
    need(tuple(sorted(sites))==tuple(sorted(REVIEWED[name])), 'unexpected offset/type inventory')
    reall=Counter((sect,i,t) for sect,rr in graph(ei).items() for i,t,s,_ in rr if s==DATA)
    need(reall==Counter(('.text',i,t) for i,t in REVIEWED[name]),'alias used outside authorized .text sites')
    s=prior.function(name)
    real=[(r.offset-s.value,r.relocation_type,identity(prior,r.symbol))
          for r in prior.relocations(s.section)
          if s.value<=r.offset<s.value+s.size and r.symbol.name in (DATA,HISTORICAL)]
    need(sorted(real)==sorted((i,t,(HISTORICAL,ADDRESS,36,2,1,'.file_12')) for i,t in sites),
         'published reference graph does not establish historical spelling')
    # A generic objcopy reserializes IDO .options/.reginfo header metadata. Instead
    # bind only the reviewed undefined symbol's private string-table byte range.
    ids=[i for i,h in enumerate(ei.sections) if h[1]==2]
    need(len(ids)==1,'expected one symbol table')
    si=ids[0]; table=ei.sections[si]; ti=table[6]
    need(ei.names[ti]=='.strtab' and ei.sections[ti][1]==3, 'unexpected symbol string table')
    start=ei.sections[ti][4]; pool=ei.payload(ti)
    rows=[(off,struct.unpack_from('>I',raw,off)[0])
          for off in range(table[4],table[4]+table[5],16)]
    hits=[index for (at,index),symbol in zip(rows,ei.symbol_tables[si]) if symbol.name==DATA]
    need(len(hits)==1 and hits[0]>0,'undefined symbol does not own a unique string')
    pos=hits[0]; end=pos+len(DATA)+1
    need(pool[pos-1]==0 and pool[pos:end]==DATA.encode()+b'\0','wrong string range or aliased suffix')
    need(sum(pos<=index<end for _,index in rows)==1,'another symbol shares string bytes')
    need(all(h[6]!=ti or i==si for i,h in enumerate(ei.sections)),'other section shares string table')
    addr=start+pos; replacement=HISTORICAL.encode().ljust(len(DATA)+1,b'\0')
    changed=raw[:addr]+replacement+raw[start+end:]
    need(len(changed)==len(raw) and changed!=raw,'alteration did not stay inside the approved name')
    eo=Elf32(changed)
    need(eo.kind==1 and content(ei)==content(eo), 'non-metadata section content changed')
    need(graph(ei,{DATA:HISTORICAL})==graph(eo), 'ordered relocation section/sites/types/addends changed')
    lhs=Counter((HISTORICAL,*x[1:]) if x[0]==DATA else x for x in (identity(ei,s) for s in ei.symbols))
    rhs=Counter(identity(eo,s) for s in eo.symbols)
    need(lhs==rhs, 'symbol table identities altered beyond the one name')
    need(identity(eo,sym(eo,HISTORICAL))==(HISTORICAL,0,4,1,1,0),'historical input typed metadata unexpectedly changed')
    with dest.open('xb') as stream:
        stream.write(changed)
    return dict(site_count=len(sites),sites=sites,source_object_sha256=hashlib.sha256(raw).hexdigest(),
                only_string_table_name_bytes_changed=True,symbol_indices_unchanged=True,
                output_object_sha256=hashlib.sha256(dest.read_bytes()).hexdigest(),changed_input_symbol=DATA,
                historical_input_symbol=HISTORICAL,all_nonmetadata_content_equal=True,
                all_other_symbols_equal=True,ordered_sites_types_addends_unchanged=True)
