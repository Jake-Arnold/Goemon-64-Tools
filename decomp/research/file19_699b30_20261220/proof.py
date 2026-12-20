"""Rebuild the File 19 controllers against the pinned #428 selected objects."""
from pathlib import Path
from collections import Counter
import argparse
import hashlib
import json
import re
import shutil
import struct
import subprocess
import sys

from elftools.elf.elffile import ELFFile
from decomp.paired_replay import inputs, _BIN
from decomp.consolidated_batch_promotion import FLAGS
from decomp.research.cutscene17k_20261204.derive import trim_data
from decomp.overlay_crossregion47 import _trim_object
from decomp import probe

HERE = Path(__file__).resolve().parent
POOL = 304
PREFIX = 760
CC_PIN = '76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
ASFLAGS = '-EB -mtune=vr4300 -march=vr4300 -mabi=32 -Iinclude -I.'.split()
HEADER = '.include "macro.inc"\n.set noat\n.set noreorder\n.set gp=64\n.section .text, "ax"\n'
LINE = re.compile(r'^\s*/\* ([0-9A-F]+) ([0-9A-F]+) ([0-9A-F]+) \*/\s*(.*)$')
ABS = {'D_3ADF4', 'D_3ADB6', 'D_3ADCA', 'D_3ADD5'}
TABLES = list(range(0, 224, 4))
ALIAS = '.L0800A1B0_6C1F30'
FIXED = 'D_800A1B0'
ASSETS = [FIXED, 'D_800E310', 'D_800E808', 'D_800EEA0', 'D_8012EA0']


def sha(data):
    return hashlib.sha256(data).hexdigest()


def digest(p):
    with p.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()


def save(p, obj):
    p.write_text(json.dumps(obj, indent=2, sort_keys=True)+'\n')


def payload(elf, section, start=0, length=None):
    """Return exact bytes and a multiset of all symbol/addend-bearing edges."""
    i = elf.names.index(section)
    b = elf.payload(i)
    end = len(b) if length is None else start + length
    assert end <= len(b)
    g = Counter()
    for x in elf.relocations(i):
        if start <= x.offset < end:
            s = x.symbol
            g[x.offset-start, x.relocation_type, s.name or elf.names[s.section], s.value] += 1
    return b[start:end], g


def block(text, name):
    matches = re.findall(r'^nonmatching '+name+r', .*?^endlabel '+name+r'$',text,re.M|re.S)
    assert len(matches) == 1
    return matches[0]+'\n'


def split_data(k, data, previous):
    """Retain both outside data fragments and all original named views."""
    start = k['pool_rom']
    lines = data.splitlines(True)
    at = {int(m[1],16):i for i,line in enumerate(lines) if (m := LINE.match(line))}
    first = at[start] - 3
    last = at[start + POOL - 8] + 2
    assert lines[first].startswith("nonmatching jtbl_")
    assert lines[last-1].startswith("enddlabel ")
    index = previous.names.index('.data')
    saved = {s.name:(s.value,s.size) for s in previous.symbols if s.section==index and s.binding in (1,2)}
    labels = [l.split()[1] for l in lines[first:last] if l.startswith('dlabel ')]
    mapping = {int(n.split('_')[-1],16)-start:n for n in labels}
    assert list(mapping)==[0,196,*range(224,304,8)]
    base = ".Lfile19_tail"
    repl = ['.section .data.file19_tail,"wa"\n',base+':\n']
    for offset,label in mapping.items():
        assert saved[label][1]=={0:196,196:28}.get(offset,8)
        for name in (label,label+'.NON_MATCHING'):
            value, length = saved[name]
            assert value==start-k['data']+offset
            repl.append(f'.globl {name}\n.type {name}, @object\n.set {name}, {base} - {POOL-offset}\n.size {name}, {length}\n')
    lines[first:last] = repl
    return ''.join(lines),mapping


def reference(k, body, data, rom, labels):
    """No access to the candidate. Use original Splat instructions and original tables."""
    t, v, p = k['rom'], k['vma'], k['pool_rom']
    SIZE = k['size']
    pool, changes, jumps = [], [], {}
    for line in data.splitlines():
        m = LINE.match(line)
        if not m or not p <= int(m[1],16) < p+POOL:
            continue
        off, va, value = [int(x,16) for x in m.groups()[:3]]
        i = off-p
        width = 4 if i in TABLES else 8
        assert va == k['pool_vma']+i and int.from_bytes(rom[off:off+width],'big') == value
        if i in labels:
            pool.append('.Lpool_'+labels[i]+':')
        if i in TABLES:
            assert re.fullmatch(r'\.word\s+0x[0-9A-F]{8}',m[4])
            assert v <= value < v+SIZE and value % 4 == 0
            jumps[i] = value-v
            pool.append(f'    .word .Ltarget_{value-v:x}')
        else:
            assert m[4].startswith('.double ')
            pool.append('    '+m[4])
    assert sorted(jumps) == TABLES and len(pool) == 56+10+12
    shadow, seen, offsets = [HEADER], set(), set()
    names = {n:i for i,n in labels.items()}
    for line in body.splitlines():
        m = LINE.match(line)
        if m:
            off, va, word = [int(x,16) for x in m.groups()[:3]]
            pos = off-t
            assert va == v+pos and word == int.from_bytes(rom[off:off+4],'big')
            offsets.add(pos)
            if pos in jumps.values():
                seen.add(pos)
                shadow.append(f'.Ltarget_{pos:x}:')
            def replace(sm):
                kind, name = sm[1], sm[2]
                if name in ABS:
                    value = int(name[2:],16)
                    imm = ((value+0x8000)>>16 if kind=='hi' else value) & 65535
                    assert imm == word & 65535
                    changes.append((pos,kind,name,value))
                    return str(imm if imm < 32768 else imm-65536)
                if name == ALIAS:
                    assert k['region']=='japan_0' and pos in (0x208,0x20c)
                    assert word & 65535 == (0x801 if kind=='hi' else 0xa1b0)
                    changes.append((pos,kind,name,0x0800a1b0))
                    return '%'+kind+'('+FIXED+')'
                if name in names:
                    changes.append((pos,kind,name,k['pool_vma']+names[name]))
                    return '%'+kind+'(.Lpool_'+name+')'
                return sm[0]
            line = re.sub(r'%(hi|lo)\(([\w.]+)\)',replace,line)
        shadow.append(line)
    assert offsets == set(range(0,SIZE,4)) and seen == set(jumps.values())
    assert Counter(n for _,_,n,_ in changes if n in ABS)==Counter(
        D_3ADF4=2,D_3ADB6=8,D_3ADCA=4,D_3ADD5=4)
    assert Counter(n for _,_,n,_ in changes if n in names)==Counter({n:2 for n in names})
    assert len(changes)==(44 if k['region']=='japan_0' else 42)
    return '\n'.join(shadow+['.section .rodata,"a"', '.balign 4']+pool)+'\n', changes, jumps


def run(cmd, cwd, log):
    with log.open('wb') as f:
        subprocess.run(cmd, cwd=cwd, stdout=f, stderr=subprocess.STDOUT, check=True)


def prepare(args):
    r, up, parent, out = args.region, args.upstream, args.parent, args.out
    k = json.loads((HERE/r/'scope.json').read_text())
    SIZE = k['size']
    pin = k['parent']
    assert inputs(parent, r) == pin['successor']
    elf = parent/'build'/r/'mnsg.elf'
    assert digest(elf) == pin['linked_elf_sha256']
    rom = (args.expanded).read_bytes()
    assert sha(rom) == pin['expanded_sha256'] and len(rom)==33554432
    assert digest(args.retail)==pin['retail_sha256']
    assert subprocess.check_output(['git','rev-parse','HEAD'],cwd=up,text=True).strip() == '7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee'
    for key in ('text_asm','data_asm','old_text','old_data'):
        assert digest((parent if key.startswith('old') else up)/k[key])==k[key+'_sha256']
    cc = up/'tools/ido-5.3/cc'
    assert digest(cc) == CC_PIN
    for tool,h in _BIN.items():
        assert digest(args.binutils/('mips-linux-gnu-'+tool))==h
    def command(tool):
        return [args.runner, tool] if args.runner else [cc if tool=='cc' else args.binutils/('mips-linux-gnu-'+tool)]
    def assemble(stem, text):
        asm = out/(stem+'.s')
        asm.write_text(text)
        run([*command('as'),*ASFLAGS,'-o',asm.with_suffix('.o'),asm],up,out/(stem+'.log'))
    def cpu(stem):
        f = HERE/r/(stem+'.c')
        assert digest(f)==k[stem+'_sha256']
        ledger = Path(probe.__file__).with_name('COMPILER_QUIRKS.md').read_bytes()
        assert b'File 18 cutscene cutover' in ledger
        # IDO includes the input spelling in .mdebug even without -g.
        # Compile the exact standalone bytes under the same relative name
        # from every checkout. Never patch the debug section or its hashes.
        flags = FLAGS
        suffix = '.c' if stem == 'candidate' else '.negative.c'
        src = Path('src/file19_699b30') / (k['name'] + suffix)
        source = f.read_bytes()
        assert b'#include' not in source and sha(source) == k[stem+'_sha256']
        (out / src).parent.mkdir(parents=True, exist_ok=True)
        with (out / src).open('xb') as writer:
            writer.write(source)
        obj = stem + '.o'
        run([*command('cc'), *flags, '-o', obj, src], out, out / (stem+'.log'))
        assert digest(out / src) == digest(f)
        with (out / obj).open('rb') as stream:
            debug = ELFFile(stream).get_section_by_name('.mdebug').data()
            assert str(src).encode() in debug.split(b'\0')
        return dict(source_sha256=digest(f), ledger_sha256=sha(ledger), flags=flags,
                    compiler_quirk_outcome='EXISTING_QUIRK_REPRODUCED')
    def load(name):
        return probe.Elf32((out/(name+'.o')).read_bytes())
    text=(up/k['text_asm']).read_text()
    data=(up/k['data_asm']).read_text()
    original=probe.Elf32((parent/k['old_text']).read_bytes())
    previous=probe.Elf32((parent/k['old_data']).read_bytes())
    t, p = k['rom'], k['pool_rom']
    assert original.function(k['name']).value==PREFIX and original.function(k['name']).size==SIZE
    assert original.function(k['neighbor']).value==0 and original.function(k['neighbor']).size==PREFIX
    assert len(payload(original,'.text')[0])==PREFIX+SIZE
    body=block(text,k['name'])
    newdata, labels=split_data(k,data,previous)
    shadow, changes, jumps=reference(k,body,data,rom,labels)
    assemble('prefix',HEADER+block(text,k['neighbor']))
    assemble('named',HEADER+body)
    assemble('shadow',shadow)
    assemble('data',newdata)
    assert sha(rom[t:t+SIZE])==k['code_sha256'] and sha(rom[p:p+POOL])==k['pool_sha256']
    assert p-k['data']==2376
    for section, pos, length in [('.data',0,2376),('.data.file19_tail',2680,344)]:
        trim_data(out/'data.o',section,length)
        assert payload(load('data'),section)==payload(previous,'.data',pos,length)
    assert len(payload(previous,'.data')[0])==3024
    assert payload(previous,'.data',2376,POOL)==(rom[p:p+POOL],Counter())
    rec={'candidate':cpu('candidate'),'negative':cpu('negative'),'changes':changes,
         'jumps':sorted(jumps.items()),'compiler_sha256':CC_PIN,'parent_elf':digest(elf)}
    for stem in ('prefix','named','shadow','candidate','negative'):
        n=PREFIX if stem=='prefix' else SIZE
        _trim_object(out/(stem+'.o'),n,rom[t-PREFIX:t] if n==PREFIX else rom[t:t+SIZE])
        if stem in ('candidate','negative','shadow'):
            trim_data(out/(stem+'.o'),'.rodata',POOL)
    assert payload(load('prefix'),'.text')==payload(original,'.text',0,PREFIX)
    assert payload(load('named'),'.text')==payload(original,'.text',PREFIX,SIZE)
    assert sum(payload(load('named'),'.text')[1].values())==443
    for who in ('candidate','negative','shadow'):
        obj=load(who)
        assert (obj.function(k['name']).value,obj.function(k['name']).size)==(0,SIZE)
        for section,n in [('.text',425),('.rodata',56)]:
            b,g=payload(obj,section)
            assert sum(g.values())==n
            if who=='candidate':
                a,h=payload(load('shadow'),section)
                assert (b,g)==(a,h),(section,len(b),len(a),next((i for i,(x,y) in enumerate(zip(a,b)) if x!=y),None),list((h-g).items())[:3],list((g-h).items())[:3])
                rec[section]={'bytes':len(b),'sha256':sha(b),'relocations':n,
                              'graph_sha256':sha(json.dumps(sorted(g.items())).encode())}
    good,edges=payload(load('candidate'),'.text')
    bad,other=payload(load('negative'),'.text')
    assert edges==other and payload(load('candidate'),'.rodata')==payload(load('negative'),'.rodata')
    diff=[i for i in range(0,SIZE,4) if good[i:i+4]!=bad[i:i+4]]
    assert diff==[0x50],diff[:10]
    rec['negative']['first_mismatch']=0x50
    rec['guarded_abs_restorations']=[]
    from decomp.native251_promotion import restore_undefined_type
    from decomp.usa_opening_new2_promotion import stable_globals
    stock=(up/'.splat'/r/'undefined_syms_auto.ld').read_text()
    identities=stable_globals(elf)
    assert k['abs']==ASSETS
    for symbol in ASSETS:
        value=int(symbol[2:],16)
        assert f'{symbol} = 0x{value:X};' in stock
        assert identities[(f'{value:08x}','0','NOTYPE','GLOBAL','DEFAULT','ABS',symbol)]==1
        for stem in ('candidate','negative'):
            prior=load(stem)
            guard=restore_undefined_type(out/(stem+'.o'),symbol,0,identities)
            for sec in ('.text','.rodata'):
                assert payload(prior,sec)==payload(load(stem),sec)
            if stem=='candidate':
                guard['object']=f'build/{r}/src/file19_699b30/{k["name"]}.c.o'
                rec['guarded_abs_restorations'].append(guard)
    save(out/'derived.json',rec)
    print(r,'exact reference, raw text, jump pool, retained sibling and 481 native relocation records',flush=True)
    return k


def link(args,kind):
    """Use unchanged #428 selected objects except the two split owners."""
    r, parent, out = args.region, args.parent, args.out
    k = json.loads((HERE/r/'scope.json').read_text())
    dest=out/kind
    dest.mkdir()
    new = f'build/{r}/src/file19_699b30/{k["name"]}.c.o'
    prefix=f'build/{r}/asm/{r}/file19_699b30_prefix.s.o'
    data=f'build/{r}/asm/{r}/data/file19_699b30_split.s.o'
    ldpath=Path('.splat')/r
    (dest/ldpath).mkdir(parents=True)
    script=ldpath/'mnsg.ld'
    txt=(parent/script).read_text()
    def substitute(old, new):
        nonlocal txt
        assert txt.count(old)==1,old
        txt=txt.replace(old,new)
    substitute(k['old_text']+'(.text);',prefix+'(.text);\n        '+new+'(.text);')
    substitute(k['old_data']+'(.data);',data+'(.data);\n        '+
               new+'(.rodata);\n        '+data+'(.data.file19_tail);')
    (dest/script).write_text(txt)
    for fn in ['undefined_syms_auto.ld','undefined_funcs_auto.ld']:
        shutil.copyfile(parent/ldpath/fn,dest/ldpath/fn)
    files=re.findall(r'(?<![\w./+*-])build/'+r+r'/[A-Za-z0-9_./+-]+\.o(?=\s*\()',txt)
    repl={new:out/(kind+'.o'),prefix:out/'prefix.o',data:out/'data.o'}
    assert set(repl)<=set(files)
    for fn in sorted(set(files)):
        assert '..' not in Path(fn).parts
        obj=dest/fn
        obj.parent.mkdir(parents=True,exist_ok=True)
        shutil.copyfile(repl.get(fn,parent/fn),obj)
    identity=inputs(dest,r)
    assert identity['objects']==k['parent']['successor']['objects']+1
    save(dest/'input.json',identity)
    target=Path('build')/r
    elf=target/'mnsg.elf'
    img=target/'mnsg.z64'
    def cmd(name):
        return [args.runner,name] if args.runner else [args.binutils/('mips-linux-gnu-'+name)]
    run([*cmd('ld'),'-T',script,'-T',ldpath/'undefined_syms_auto.ld','-T',ldpath/'undefined_funcs_auto.ld',
         '--no-check-sections','--emit-relocs','-o',elf],dest,dest/'link.log')
    run([*cmd('objcopy'),'-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,img],dest,dest/'extract.log')
    expected=args.expanded.read_bytes()
    actual=(dest/img).read_bytes()
    assert len(expected)==len(actual)==33554432
    if kind=='negative':
        delta=[i for i,(a,b) in enumerate(zip(expected,actual)) if a!=b]
        assert delta==[k['rom']+0x53],delta[:8]
        print(r,'changed timer rejected at +0x50',flush=True)
    else:
        assert actual==expected,next(i for i,(a,b) in enumerate(zip(expected,actual)) if a!=b)
        print(r,kind,'full expanded ROM exact',sha(actual),flush=True)
        run([args.python,args.upstream/'tools/rommy.py','compress','--input',img,'--output','retail.z64',
             '--manifest',args.manifest,'--pad','--verify'],dest,dest/'codec.log')
        assert (dest/'retail.z64').read_bytes()==args.retail.read_bytes()
        print(r,kind,'retail ROM exact',digest(dest/'retail.z64'),flush=True)

# The 12 inherited zero-length ABS annotations in the current USA lineage.
# Confirm every label from upstream and #428. Only st_info can differ here.
USA_LABELS = {
    'D_08003B10_6D2BF0':32, 'D_08001810_6D7760':35, 'D_08003690_704790':46,
    'D_080019A0_71D420':59, 'D_08001000_6F1210':42, 'D_08000514_721B34':62,
    'D_08000690_701790':46, 'D_08001B10_71D590':59, 'D_08001710_71D190':59,
    'D_08003D10_6D2DF0':32, 'D_08004690_705790':46, 'func_801E5274':None,
}


def absolute_labels(path):
    found = {}
    with path.open('rb') as f:
        e = ELFFile(f)
        table = e.get_section_by_name('.symtab')
        assert table['sh_entsize']==16
        for i,s in enumerate(table.iter_symbols()):
            if s['st_shndx']=='SHN_ABS' and s['st_info']['bind']=='STB_GLOBAL':
                assert s.name not in found
                found[s.name]=(s['st_value'],s['st_size'],s['st_info']['type'],table['sh_offset']+16*i+12)
    return found


def inherit_labels(args, path, pristine):
    before = path.read_bytes()
    now = absolute_labels(path)
    assert now.keys()==pristine.keys()
    diff = {s for s in pristine if pristine[s][:3]!=now[s][:3]}
    assert diff==USA_LABELS.keys(),diff
    result = bytearray(before)
    for name, file_no in USA_LABELS.items():
        v, size, kind, i = now[name]
        assert v==pristine[name][0]==int(name.split('_')[1],16) and size==pristine[name][1]==0
        if file_no:
            stock=args.upstream/'asm/usa'/f'file_{file_no}.s'
            assert re.search(r'^\s*alabel\s+'+name+r'\s*$',stock.read_text(),re.M)
            assert (kind,pristine[name][2],before[i])==('STT_NOTYPE','STT_FUNC',0x10)
            result[i]=0x12
        else:
            stock=args.upstream/'.splat/usa/undefined_funcs_auto.ld'
            assert f'{name} = 0x801E5274;' in stock.read_text()
            assert (kind,pristine[name][2],before[i])==('STT_FUNC','STT_NOTYPE',0x12)
            result[i]=0x10
    assert sum(a!=b for a,b in zip(before,result))==12
    path.write_bytes(result)


def expected_delta(k, rec, section_value):
    section='.rel.file_19'
    removed,added=Counter(),Counter()
    for pos,kind,name,val in rec['changes']:
        address=k['vma']+pos
        rk='R_MIPS_'+kind.upper()+'16'
        removed[section,address,rk,val,name]+=1
        if name==ALIAS:
            added[section,address,rk,val,FIXED]+=1
        elif name not in ABS:
            added[section,address,rk,section_value,'.file_19']+=1
    for pos,target in rec['jumps']:
        added[section,k['pool_vma']+pos,'R_MIPS_32',section_value,'.file_19']+=1
    assert (len(removed),len(added))==((44,82) if k['region']=='japan_0' else (42,80))
    return removed,added


def symbols(path):
    return subprocess.check_output(['mips-linux-gnu-readelf','-Ws',path],text=True)


def inspect_image(path):
    from decomp import inventory
    from decomp.glitch_g2_promotion import all_semantic_relocations
    from decomp.research.cutscene17k_20261204.finalize import alloc
    syms=symbols(path)
    funcs,mark=inventory.parse_inventory_symbols(syms)
    globs=Counter()
    for line in syms.splitlines():
        p=line.split()
        if (len(p)>=8 and p[0].endswith(':') and p[4] in ('GLOBAL','WEAK') and p[6]!='UND'
                and not p[7].startswith('.L') and not p[7].endswith('.NON_MATCHING')):
            globs[tuple(p[1:8])]+=1
    functions=Counter((n,f['address'],f['size']) for n,f in funcs.items() if f['size']>0)
    assert sum(functions.values())==7376
    return syms,functions,globs,mark,alloc(path),all_semantic_relocations(path)


def verify(args):
    from decomp import inventory, batch_registry as reg
    r, out, parent = args.region, args.out, args.parent
    k=json.loads((HERE/r/'scope.json').read_text())
    SIZE = k['size']
    rec=json.loads((out/'derived.json').read_text())
    original=parent/'build'/r/'mnsg.elf'
    assert digest(original)==rec['parent_elf']==k['parent']['linked_elf_sha256']
    syms,f,g,marks,sections,(old,n,h)=inspect_image(original)
    with original.open('rb') as f0:
        file19=ELFFile(f0).get_section_by_name('.file_19')['sh_addr']
    assert k['name'] in marks and f[k['name'],k['vma'],SIZE]==1
    assert f[k['neighbor'],k['vma']-PREFIX,PREFIX]==1 and k['neighbor'] in marks
    head=reg.named_relocation_head(reg.load_registry(),r,before_batch=HERE.name)
    assert head==dict(elf_sha256=rec['parent_elf'],count=n,sha=h),head
    removed,added=expected_delta(k,rec,file19)
    assert not removed-old and not (old & added)
    expected=old-removed+added
    prior=absolute_labels(original) if r=='usa' else None
    checked={}
    for kind in ('candidate','shadow','negative'):
        dest=out/kind
        elf=dest/'build'/r/'mnsg.elf'
        assert inputs(dest,r)==json.loads((dest/'input.json').read_text())
        if prior is not None:
            raw_path=dest/'before-labels.elf'
            if not raw_path.exists():
                shutil.copyfile(elf,raw_path)
            else:
                shutil.copyfile(raw_path,elf)
            inherit_labels(args,elf,prior)
        img=elf.with_suffix('.z64')
        assert img.stat().st_size==33554432
        delta=[i for i,(a,b) in enumerate(zip(args.expanded.read_bytes(),img.read_bytes())) if a!=b]
        assert delta==([k['rom']+0x53] if kind=='negative' else [])
        if kind!='negative':
            assert digest(img)==k['parent']['expanded_sha256']
            assert digest(dest/'retail.z64')==k['parent']['retail_sha256']
        names,funcs,globs,markers,alloc,(graph,count,hashval)=inspect_image(elf)
        assert f==funcs,(f-funcs,funcs-f)
        assert g==globs,(list((g-globs).items())[:5],list((globs-g).items())[:5])
        assert marks-markers==({k['name']} if kind!='shadow' else set()) and not markers-marks
        if kind!='negative':
            assert alloc==sections, [s for s in alloc if sections.get(s)!=alloc[s]][:8]
        assert graph==expected and count==n+38,(list((expected-graph).items())[:4],list((graph-expected).items())[:4])
        if kind=='candidate':
            inv=inventory.summarize_inventory(syms,names,[k['name']])
            assert inv['newly_matching_c']==1 and not inv['size_annotation_differences']
            save(out/'inventory.json',inv)
        checked[kind]=dict(elf=digest(elf),expanded=digest(img),relocations=count,
                           relocation_sha256=hashval,inputs=inputs(dest,r),
                           retail=digest(dest/'retail.z64') if kind!='negative' else None)
        print(r,kind,'verified complete graph and all function identities',count,hashval,flush=True)
    save(out/'full.json',dict(trials=checked,stable_globals=sum(g.values()),allocated_sections=len(sections),
         predecessor=head,removed=sorted(removed.items()),added=sorted(added.items()),file19=file19,
         inherited_annotations=sorted(USA_LABELS) if r=='usa' else []))


def replay(args):
    """Reconstruct from an authenticated immutable parent into new directories."""
    if not __debug__:
        raise ValueError("Run the proof with assertions enabled")
    if args.out.is_relative_to(args.parent) or args.parent.is_relative_to(args.out):
        raise ValueError('The proof requires an independent output directory')
    args.out.mkdir(parents=True, exist_ok=False)
    prepare(args)
    for kind in ('candidate','shadow','negative'):
        link(args,kind)
    verify(args)


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--region',choices=('usa','japan_0'),required=True)
    for key in ['upstream','parent','out','expanded','retail','manifest','binutils']:
        parser.add_argument('--'+key,type=lambda x: Path(x).resolve(),required=True)
    parser.add_argument('--python',type=Path,default=Path(sys.executable))
    parser.add_argument('--runner',type=Path,help='Optional local launcher for pinned binary tools')
    args=parser.parse_args()
    args.python=args.python.absolute()
    if args.runner:
        args.runner=args.runner.resolve()
    replay(args)
    from decomp import batch_registry as reg
    from decomp.research.file19_699b30_20261220 import adapter
    batch, = [b for b in reg.load_registry()['batches'] if b['id'] == adapter.NS]
    receipt = reg.read(reg.ROOT / batch[args.region]['proof'])
    previous = reg.named_relocation_head(reg.load_registry(), args.region, before_batch=adapter.NS)
    adapter.check(reg.ROOT, batch, args.region, reg.batch_rows(batch, args.region), receipt, previous)
    adapter.compare_replay(args.out, receipt)
    print(args.region, 'verified against the registered File 19 proof')


if __name__=='__main__':
    main()
