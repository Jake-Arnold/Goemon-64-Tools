"""USA 670820 only: bind two original MIPS_NONE asset addresses at assembly time.

No instructions are supplied or transformed. Source, toolchain, original address
records, exported/undefined declarations and negative controls are all pinned.
The caller retains the unmodified full-ROM, ELF, relocation and ownership gates.
"""
from collections import Counter
from hashlib import sha256
from pathlib import Path
import re
import struct
import subprocess

from decomp.consolidated_batch_promotion import FLAGS, exact, opening, rels, text

NAME = 'func_80211870_670820'
OFF, VMA, SIZE = 0x670820, 0x80211870, 1952
SOURCE = 'b58e868fdf22bdcf536e345a4cde6e1521936051186c10149ca9d258c3b28da9'
NEGATIVE = '8ffe9f84a13b5258f11b62b45780494a1203a80e620cc64310929c59050faf59'
CODE = 'dacd50e9ae3e3b072c2302b5bec029431d1be212770dff2c8b487c27379ff6eb'
ORIGINAL_TEXT = 'c510c6157692c5bcf1f1b0eb3e396a18ff410900292c0199f87d078b12e9b877'
CC = '76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
FIXED = (('D_8007000', 0x08007000, '.L08007000_6BA2A0', 0x6709AC, 0x6709B4),
         ('D_800B000', 0x0800B000, '.L0800B000_6BE2A0', 0x670A6C, 0x670A74))
FMT = '>IIBBH'


def need(condition, message):
    if not condition:
        raise ValueError('USA 670820: ' + message)


def digest(data):
    return sha256(data).hexdigest()


def scope(row):
    need(tuple(row.get(k) for k in ('region','name','owner','rom_offset','vma','original_bytes',
                                   'relocation_count','source_sha256','negative_sha256','code_sha256')) ==
         ('usa',NAME,'66C250.s',OFF,VMA,SIZE,199,SOURCE,NEGATIVE,CODE), 'out-of-scope manifest')
    need(row['flags'] == FLAGS and not row.get('nonstandard_sdk_flags') and not row.get('headers_sha256'),
         'nonstandard flags or headers')


def _symbols(data):
    need(data[:7] == b'\x7fELF\x01\x02\x01' and data[16:20] == b'\x00\x01\x00\x08', 'not a BE MIPS ET_REL')
    sections = opening.elf_sections(data)
    names, st = sections['.strtab'], sections['.symtab']
    need(st['entsize'] == 16 and st['size'] % 16 == 0, 'invalid symbol table')
    strings = data[names['offset']:names['offset']+names['size']]
    out = {}
    for idx in range(st['size']//16):
        p = st['offset'] + idx*16
        k = struct.unpack_from('>I',data,p)[0]
        name = strings[k:strings.index(0,k)].decode('ascii')
        if name:
            out.setdefault(name,[]).append((idx,p+4,struct.unpack_from(FMT,data,p+4)))
    return sections, out


def unexport(data, direct):
    """Unexport only the two now-unreferenced compile-time definitions.

    Restore their exact original ordinary IDO -c undefined C declarations, so
    no other input can resolve either name through this object. Section tables,
    relocation entries, indices, instructions, sizes and all other bytes are
    immutable. Existing whole-ELF ABS metadata checks still apply.
    """
    sections, entries = _symbols(data)
    _, original = _symbols(direct)
    need([k for k in sections if k.startswith(('.rel.','.rela.'))] == ['.rel.text'],
         'unexpected relocation section')
    rel = sections['.rel.text']
    references = {info >> 8 for _,info in struct.iter_unpack('>II',data[rel['offset']:rel['offset']+rel['size']])}
    out = bytearray(data)
    changed = set()
    for name,value,*_ in FIXED:
        need(len(entries.get(name, ())) == len(original.get(name, ())) == 1, 'non-unique declaration '+name)
        index,pos,props = entries[name][0]
        declaration = original[name][0][2]
        need(props == (value,0,0x11,0,0xfff1) and declaration == (0,0,0x11,0,0), 'unexpected symbol '+name)
        need(index not in references, 'still referenced '+name)
        old = data[pos:pos+12]
        new = struct.pack(FMT,*declaration)
        out[pos:pos+12] = new
        changed.update(pos+i for i,(a,b) in enumerate(zip(old,new)) if a != b)
    need({i for i,(a,b) in enumerate(zip(data,out)) if a != b} == changed and len(data)==len(out),
         'unexpected metadata modification')
    _, scoped = _symbols(bytes(out))
    exported = [n for n,rows in scoped.items() for _,_,(_,_,info,_,section) in rows if info>>4 in (1,2) and section]
    need(exported == [NAME], 'unexpected externally visible definition')
    return bytes(out), len(changed)


def compile_checked(co,base,prior,w,f,inc,obj,ref,bad):
    """Build positive and negative G2 objects; returns source-only receipt."""
    scope(f)
    co,base,prior,w,inc,obj,ref,bad = map(lambda p:Path(p).resolve(), (co,base,prior,w,inc,obj,ref,bad))
    cc = co/'tools/ido-5.3/cc'
    need(digest(cc.read_bytes()) == CC, 'wrong IDO')
    src, neg = co/f['staged_path'], Path(f['negative_source']).resolve()
    need(digest(src.read_bytes()) == SOURCE and digest(neg.read_bytes()) == NEGATIVE, 'source pin')
    need(digest(text(ref)[:SIZE]) == ORIGINAL_TEXT and len(rels(ref))==199, 'original ASM object pin')
    g = opening.stable_globals(prior)
    marks = (base/'config/usa/reloc_addrs/reloc_addrs.txt').read_text().splitlines()
    attrib = (base/'config/usa/reloc_addrs/undefined_syms.txt').read_text().splitlines()
    definitions = (co/'.splat/usa/undefined_syms_auto.ld').read_text().splitlines()
    original = tuple((name,val) for name,val,*_ in FIXED)
    pairs = {}
    for name,value,label,hi,lo in FIXED:
        need(g[(f'{value:08x}','0','NOTYPE','GLOBAL','DEFAULT','ABS',name)]==1, 'prior global '+name)
        need(sum(bool(re.fullmatch(re.escape(name)+r'\s*=\s*0x0*'+f'{value:x}'+r';',s,re.I)) for s in definitions)==1,
             'canonical linker assignment '+name)
        need(attrib.count(f'{label} = 0x{value:08X};')==1, 'original fixed address '+name)
        for pos in (hi,lo):
            need(marks.count(f'rom:0x{pos:X} reloc:MIPS_NONE symbol:{label}')==1,'original MIPS_NONE site')
        pairs[name]=Counter([(hi-OFF,'R_MIPS_HI16',name),(lo-OFF,'R_MIPS_LO16',name)])
    scratch = w/(NAME+'.fixed-assets')
    scratch.mkdir()
    def run(args,cwd,log):
        with (scratch/(log+'.log')).open('wb') as f:
            subprocess.run(list(map(str,args)),cwd=cwd,stdout=f,stderr=subprocess.STDOUT,check=True)
    direct=scratch/'direct.o'
    run([cc,*FLAGS,'-I'+str(inc),'-o',direct,src],co,'direct')
    rawrels=Counter(rels(ref))
    need(Counter(rels(direct)) == rawrels + sum(pairs.values(),Counter()) and not exact(direct,ref,f),
         'plain -c should add precisely the two asset address pairs')
    flags = [('-I'+str((co/s[2:]).resolve())) if s.startswith('-I') else s for s in FLAGS if s!='-c']
    def listing(label,source):
        wd=scratch/label
        wd.mkdir()
        run([cc,*flags,'-I'+str(inc),'-S',source],wd,label)
        return (wd/(source.stem+'.s')).read_bytes()
    pos_listing, neg_listing = listing('positive-stream',src),listing('negative-stream',neg)
    def assemble(label,stream,constants):
        header=''.join(f'.globl {n}\n{n} = {v:#010x}\n' for n,v in constants).encode('ascii')
        p=scratch/(label+'.s')
        p.write_bytes(header+stream)
        need(p.read_bytes()[len(header):] == stream, 'modified compiler stream')
        o=scratch/(label+'.o')
        run([cc,'-c','-O2','-mips2','-non_shared','-G','0','-Wab,-r4300_mul',p,'-o',o],scratch,label)
        return o
    good = assemble('bound',pos_listing,original)
    wrong_beh = assemble('negative-bound',neg_listing,original)
    need(exact(good,ref,f) and not exact(wrong_beh,ref,f) and rels(wrong_beh)==rels(ref),'bound source/control')
    for i,(name,val) in enumerate(original):
        missing=assemble('missing-'+name,pos_listing,original[:i]+original[i+1:])
        wrong=assemble('wrong-'+name,pos_listing,original[:i]+((name,val+4),)+original[i+1:])
        need(Counter(rels(missing)) == rawrels+pairs[name] and not exact(missing,ref,f), 'omitted binding '+name)
        need(rels(wrong)==rels(ref) and text(wrong)[:SIZE]!=text(ref)[:SIZE] and not exact(wrong,ref,f), 'wrong binding '+name)
    for original_obj, dest in ((good,obj),(wrong_beh,bad)):
        fixed,count = unexport(original_obj.read_bytes(),direct.read_bytes())
        dest.write_bytes(fixed)
        need(text(dest)==text(original_obj) and rels(dest)==rels(original_obj),'symbol scoping changed text or relocations')
    need(exact(obj,ref,f) and not exact(bad,ref,f), 'final objects')
    return dict(pipeline='unmodified IDO -S stream; original IDO assembler; original MIPS_NONE fixed addresses',
                address_sources={n:hex(v) for n,v in original},positive_stream_sha256=digest(pos_listing),
                assembler_exported_defs_removed=2,restored_direct_input_declaration_bytes=count,
                original_text_sha256=ORIGINAL_TEXT,raw_named_relocations=199,ordinary_c_relocations=203,
                omitted_binding_relocations=[201,201],wrong_address_controls_rejected=2,
                changed_source_rejected_with_original_relocations=True,only_defined_global=NAME)
