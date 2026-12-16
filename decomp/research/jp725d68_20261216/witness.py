"""Japan-0 725D68: source-level, zero-storage metadata witness for the inline ABS alias.
It never writes a linked object or any ROM data. Compare original + last-published
ELFs and the exact reference pair independently before accepting any trial."""
import struct
from decomp.probe import Elf32
from decomp.research.sweep511_20261213.bindings import relocations
OWNER = "func_08000338_725D68"
CONSUMER = 'func_080027B4_7281E4'
SYM = 'D_080004D4_725F04'
ADDR, OFFSET, START, EXTENT, SEC = 0x080004D4, 0x19c, 0x08000338, 628, '.file_62'
REFS = [[0x080027c8, 5, SYM], [0x080027d4, 6, SYM]]
GUARD = 'build/japan_0/asm/japan_0/jp725d68_abs_type.o'
def need(q, msg):
    if not q: raise ValueError('JP725D68: '+msg)
def source():
    return (f'.section .text, "ax"\n.globl {SYM}\n.type {SYM}, @function\n'
            f'.equ {SYM}, {ADDR:#x}\n.size {SYM}, 0\n').encode('ascii')
def selector(plan, namespace):
    import re
    need(re.fullmatch(r'[a-z0-9_]+',namespace), 'invalid namespace')
    entry = f'build/japan_0/src/{namespace}/{OWNER}.c.o(.text);'
    need(plan.count(entry)==1 and GUARD not in plan, 'duplicate, absent or preoccupied selector')
    return plan.replace(entry,entry+'\n        '+GUARD+'(.text);',1)
def symbol(elf,kind=2):
    idx=elf.names.index('.symtab')
    names=elf.symbol_tables[idx]
    found=[i for i,s in enumerate(names) if s.name==SYM]
    need(len(found)==1, 'ambiguous alias')
    sym=names[found[0]]
    need((sym.value,sym.size,sym.kind,sym.binding,sym.section)==(ADDR,0,kind,1,0xfff1), 'alias is not the expected zero-size absolute symbol')
    need(elf.payload(idx)[16*found[0]+13]==0,'alias visibility')
def validate(raw):
    elf=Elf32(raw)
    need(elf.kind==1 and elf.names.count(".text")==elf.names.count(".symtab")==1,'bad witness object')
    symbol(elf)
    need([s.name for s in elf.symbols if s.binding]==[SYM], 'unexpected global')
    for n,sec in zip(elf.names,elf.sections,strict=True):
        need(sec[1] not in (4,9),'relocations in witness')
        if sec[2]&2 or n in ('.text','.data','.bss'):
            need(sec[5]==0 or (n,sec[1],sec[5]) in {('.reginfo',0x70000006,24),('.MIPS.abiflags',0x7000002a,24)}, 'payload in witness')
def linked(elf,kind=2):
    symbol(elf,kind)
    owner=elf.function(OWNER)
    use=elf.function(CONSUMER)
    need((owner.value,owner.size,elf.names[owner.section])==(START,EXTENT,SEC) and owner.value+OFFSET==ADDR, 'owner extent or offset')
    need((use.value,use.size,use.section)==(0x080027b4,300,owner.section),'consumer drift')
    refs=[row for row in relocations(elf,SEC) if row[2]==SYM]
    need(refs==REFS, 'reference identity')
    hi,lo=(int.from_bytes(elf.code(use)[v-use.value:v-use.value+4],'big') for v,t,s in refs)
    need(hi>>26==15 and lo>>26==9 and ((hi>>16)&31)==((lo>>21)&31) and ((hi&65535)<<16)+struct.unpack('>h',struct.pack('>H',lo&65535))[0]==ADDR,'wrong resolved address')
