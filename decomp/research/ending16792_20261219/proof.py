"""Rebuild the ending controllers against the pinned #425 selected objects."""
from pathlib import Path
from collections import Counter
import argparse
import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
import sys

from elftools.elf.elffile import ELFFile
from decomp.paired_replay import inputs, _BIN
from decomp.consolidated_batch_promotion import FLAGS
from decomp.research.cutscene17k_20261204.derive import trim_data
from decomp.research.cutscene17k_20261204 import targets as opening
from decomp.overlay_crossregion47 import _trim_object
from decomp import probe

HERE = Path(__file__).resolve().parent
SIZE, POOL = 16792, 236
CC_PIN = '76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
ASFLAGS = '-EB -mtune=vr4300 -march=vr4300 -mabi=32 -Iinclude -I.'.split()
HEADER = '.include "macro.inc"\n.set noat\n.set noreorder\n.set gp=64\n.section .text, "ax"\n'
LINE = re.compile(r'^\s*/\* ([0-9A-F]+) ([0-9A-F]+) ([0-9A-F]+) \*/\s*(.*)$')
ABS = {'D_3AE22', 'D_3AE20', 'D_3AE1C', 'D_3ADB6', 'D_3ADF4', 'D_3B092'}
EXPECTED_ABS = {0xa4,0xb0,0xbc,0xc8,0xe0,0xec,0xf4,0x100,0x160,0x170,
                0x250,0x258,0x264,0x26c,0x270,0x27c,0x4048,0x4054}
TABLES = [*range(0,148,4), *range(188,236,4)]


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


def split_data(k, data, previous, rom):
    """Preserve the opening controller split and both unowned suffixes."""
    lines = data.splitlines(True)
    at = {int(m[1],16): i for i,ln in enumerate(lines) if (m := LINE.match(ln))}
    first = opening.TARGETS[k['region']]['rodata_rom']
    second = k['pool_rom']
    original = previous.names.index('.data.cutscene_suffix')
    saved = {s.name:(s.value, s.size) for s in previous.symbols
             if s.section == original and s.name and s.binding in (1,2)}
    cuts = []
    for start, length, section, expected in [(first,336,'cutscene',25),(second,236,'ending',13)]:
        begin, end = at[start]-3, at[max(o for o in at if o < start+length)]+1
        assert lines[begin].startswith('nonmatching ')
        labels = [l.split()[1] for l in lines[begin:end] if l.startswith('dlabel ')]
        assert len(labels) == expected
        base = '.L'+section+'_suffix'
        repl = [f'.section .data.{section}_suffix,"wa"\n',base+':\n']
        for label in labels:
            addr = int(label.split('_')[-1],16)
            for n in (label,label+'.NON_MATCHING'):
                value, size = saved[n]
                assert value == ((addr-first-336) & 0xffffffff)
                repl += [f'.globl {n}\n.type {n}, @object\n.set {n}, {base} - {start+length-addr}\n.size {n}, {size}\n']
        if section == 'ending':
            assert saved[labels[-1]][1] == 304
            # Only the first 12 entries are owned. Keep all 256 following bytes.
            stop = 'enddlabel '+labels[-1]+'\n'
            assert lines.count(stop) == 1 and lines.index(stop) >= end
            lines[lines.index(stop)] = ''
            labelmap = {int(label.split('_')[-1],16)-start:label for label in labels}
        cuts.append((begin,end,repl))
    for begin,end,repl in reversed(cuts):
        lines[begin:end] = repl
    assert sha(rom[second+POOL:second+492]) == '5f0b97b0e89aa096b728cbf73353f7d9bb7080ccaee167c862e544f48b7d7c9a'
    return ''.join(lines), labelmap


def reference(k, body, data, rom, labels):
    """No access to the candidate. Use original Splat instructions and original tables."""
    t, v, p = k['rom'], k['vma'], k['pool_rom']
    pool, changes, jumps = [], [], {}
    for line in data.splitlines():
        m = LINE.match(line)
        if not m or not p <= int(m[1],16) < p+POOL:
            continue
        off, va, value = [int(x,16) for x in m.groups()[:3]]
        i = off-p
        assert va == k['pool_vma']+i and int.from_bytes(rom[off:off+4],'big') == value
        if i in labels:
            pool.append('.Lpool_'+labels[i]+':')
        if i in TABLES:
            assert re.fullmatch(r'\.word\s+0x[0-9A-F]{8}',m[4])
            assert v <= value < v+SIZE and value % 4 == 0
            jumps[i] = value-v
            pool.append(f'    .word .Ltarget_{value-v:x}')
        else:
            assert m[4].startswith('.float ')
            pool.append('    '+m[4])
    assert sorted(jumps) == TABLES and len(pool) == 59+13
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
                    assert pos in EXPECTED_ABS and imm == word & 65535
                    changes.append((pos,kind,name,value))
                    return str(imm if imm < 32768 else imm-65536)
                if name in names:
                    changes.append((pos,kind,name,k['pool_vma']+names[name]))
                    return '%'+kind+'(.Lpool_'+name+')'
                return sm[0]
            line = re.sub(r'%(hi|lo)\((\w+)\)',replace,line)
        shadow.append(line)
    assert offsets == set(range(0,SIZE,4)) and seen == set(jumps.values())
    assert {pos for pos,_,n,_ in changes if n in ABS} == EXPECTED_ABS
    assert len(changes) == 44
    return '\n'.join(shadow+['.section .rodata,"a"', '.balign 4']+pool)+'\n', changes, jumps


def run(cmd, cwd, log):
    with log.open('wb') as f:
        subprocess.run(cmd, cwd=cwd, stdout=f, stderr=subprocess.STDOUT, check=True)


def prepare(args):
    r, up, parent, out = args.region, args.upstream, args.parent, args.out
    k = json.loads((HERE/r/'scope.json').read_text())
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
        flags = FLAGS
        run([*command('cc'),*flags,'-o',out/(stem+'.o'),f],up,out/(stem+'.log'))
        return dict(source_sha256=digest(f), ledger_sha256=sha(ledger), flags=flags,
                    compiler_quirk_outcome='EXISTING_QUIRK_REPRODUCED')
    def load(name):
        return probe.Elf32((out/(name+'.o')).read_bytes())
    text=(up/k['text_asm']).read_text()
    data=(up/k['data_asm']).read_text()
    original=probe.Elf32((parent/k['old_text']).read_bytes())
    previous=probe.Elf32((parent/k['old_data']).read_bytes())
    t, p = k['rom'], k['pool_rom']
    assert original.function(k['name']).value==44 and original.function(k['name']).size==SIZE
    assert original.function(k['neighbor']).value==0 and original.function(k['neighbor']).size==44
    assert len(payload(original,'.text')[0])==44+SIZE
    body=block(text,k['name'])
    newdata, labels=split_data(k,data,previous,rom)
    shadow, changes, jumps=reference(k,body,data,rom,labels)
    assemble('prefix',HEADER+block(text,k['neighbor']))
    assemble('named',HEADER+body)
    assemble('shadow',shadow)
    assemble('data',newdata)
    for section, size in [('.data',2360),('.data.cutscene_suffix',1716),('.data.ending_suffix',776)]:
        trim_data(out/'data.o',section,size)
    assert payload(load('data'),'.data')==payload(previous,'.data')
    for pos, section, length in [(0,'.data.cutscene_suffix',1716),(1952,'.data.ending_suffix',776)]:
        assert payload(load('data'),section)==payload(previous,'.data.cutscene_suffix',pos,length)
    assert payload(previous,'.data.cutscene_suffix',1716,POOL)==(rom[p:p+POOL],Counter())
    rec={'candidate':cpu('candidate'),'negative':cpu('negative'),'changes':changes,
         'jumps':sorted(jumps.items()),'compiler_sha256':CC_PIN,'parent_elf':digest(elf)}
    for stem in ('prefix','named','shadow','candidate','negative'):
        n=44 if stem=='prefix' else SIZE
        _trim_object(out/(stem+'.o'),n,rom[t-44:t] if n==44 else rom[t:t+SIZE])
        if stem in ('candidate','negative','shadow'):
            trim_data(out/(stem+'.o'),'.rodata',POOL)
    assert payload(load('prefix'),'.text')==payload(original,'.text',0,44)
    assert payload(load('named'),'.text')==payload(original,'.text',44,SIZE)
    assert sum(payload(load('named'),'.text')[1].values())==656
    for who in ('candidate','negative','shadow'):
        obj=load(who)
        assert (obj.function(k['name']).value,obj.function(k['name']).size)==(0,SIZE)
        for section,n in [('.text',638),('.rodata',49)]:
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
    assert diff==[8],diff[:10]
    rec['negative']['first_mismatch']=8
    rec['guarded_abs_restorations']=[]
    if r=='usa':
        from decomp.native251_promotion import restore_undefined_type
        from decomp.usa_opening_new2_promotion import stable_globals
        symbol='D_80167C70'
        assert f'{symbol} = 0x80167C70;' in (up/'.splat/usa/undefined_syms_auto.ld').read_text()
        identities=stable_globals(elf)
        assert identities[('80167c70','0','NOTYPE','GLOBAL','DEFAULT','ABS',symbol)]==1
        for stem in ('candidate','negative'):
            prior=load(stem)
            guard=restore_undefined_type(out/(stem+'.o'),symbol,2,identities)
            for sec in ('.text','.rodata'):
                assert payload(prior,sec)==payload(load(stem),sec)
            if stem=='candidate':
                guard['object']=f'build/{r}/src/ending16792/{k["name"]}.c.o'
                rec['guarded_abs_restorations'].append(guard)
    save(out/'derived.json',rec)
    print(r,'exact reference, raw text, jump pool, retained sibling and 687 native relocation records',flush=True)
    return k


def link(args,kind):
    """Use unchanged #425 selected objects except the two split owners."""
    r, parent, out = args.region, args.parent, args.out
    k = json.loads((HERE/r/'scope.json').read_text())
    dest=out/kind
    dest.mkdir()
    new = f'build/{r}/src/ending16792/{k["name"]}.c.o'
    prefix=f'build/{r}/asm/{r}/ending16792_prefix.s.o'
    data=f'build/{r}/asm/{r}/data/ending16792_split.s.o'
    ldpath=Path('.splat')/r
    (dest/ldpath).mkdir(parents=True)
    script=ldpath/'mnsg.ld'
    txt=(parent/script).read_text()
    def substitute(old, new):
        nonlocal txt
        assert txt.count(old)==1,old
        txt=txt.replace(old,new)
    substitute(k['old_text']+'(.text);',prefix+'(.text);\n        '+new+'(.text);')
    substitute(k['old_data']+'(.data);',data+'(.data);')
    substitute(k['old_data']+'(.data.cutscene_suffix);',data+'(.data.cutscene_suffix);\n        '+
               new+'(.rodata);\n        '+data+'(.data.ending_suffix);')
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
        assert delta==[k['rom']+11],delta[:8]
        print(r,'changed pointer rejected at +8',flush=True)
    else:
        assert actual==expected,next(i for i,(a,b) in enumerate(zip(expected,actual)) if a!=b)
        print(r,kind,'full expanded ROM exact',sha(actual),flush=True)
        run([args.python,args.upstream/'tools/rommy.py','compress','--input',img,'--output','retail.z64',
             '--manifest',args.manifest,'--pad','--verify'],dest,dest/'codec.log')
        assert (dest/'retail.z64').read_bytes()==args.retail.read_bytes()
        print(r,kind,'retail ROM exact',digest(dest/'retail.z64'),flush=True)

# The 12 inherited zero-length ABS annotations in the current USA lineage.
# Confirm every label from upstream and #425. Only st_info can differ here.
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
    section='.rel.file_18'
    removed,added=Counter(),Counter()
    for pos,kind,name,val in rec['changes']:
        address=k['vma']+pos
        rk='R_MIPS_'+kind.upper()+'16'
        removed[section,address,rk,val,name]+=1
        if name not in ABS:
            added[section,address,rk,section_value,'.file_18']+=1
    for pos,target in rec['jumps']:
        added[section,k['pool_vma']+pos,'R_MIPS_32',section_value,'.file_18']+=1
    assert len(removed)==44 and len(added)==75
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
    rec=json.loads((out/'derived.json').read_text())
    original=parent/'build'/r/'mnsg.elf'
    assert digest(original)==rec['parent_elf']==k['parent']['linked_elf_sha256']
    syms,f,g,marks,sections,(old,n,h)=inspect_image(original)
    with original.open('rb') as f0:
        file18=ELFFile(f0).get_section_by_name('.file_18')['sh_addr']
    assert k['name'] in marks and f[k['name'],k['vma'],SIZE]==1
    assert f[k['neighbor'],k['vma']-44,44]==1 and k['neighbor'] in marks
    head=reg.named_relocation_head(reg.load_registry(),r,before_batch=HERE.name)
    assert head==dict(elf_sha256=rec['parent_elf'],count=n,sha=h),head
    removed,added=expected_delta(k,rec,file18)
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
        assert delta==([k['rom']+11] if kind=='negative' else [])
        if kind!='negative':
            assert digest(img)==k['parent']['expanded_sha256']
            assert digest(dest/'retail.z64')==k['parent']['retail_sha256']
        names,funcs,globs,markers,alloc,(graph,count,hashval)=inspect_image(elf)
        assert f==funcs,(f-funcs,funcs-f)
        assert g==globs,(list((g-globs).items())[:5],list((globs-g).items())[:5])
        assert marks-markers==({k['name']} if kind!='shadow' else set()) and not markers-marks
        if kind!='negative':
            assert alloc==sections, [s for s in alloc if sections.get(s)!=alloc[s]][:8]
        assert graph==expected and count==n+31,(list((expected-graph).items())[:4],list((graph-expected).items())[:4])
        if kind=='candidate':
            inv=inventory.summarize_inventory(syms,names,[k['name']])
            assert inv['newly_matching_c']==1 and not inv['size_annotation_differences']
            save(out/'inventory.json',inv)
        checked[kind]=dict(elf=digest(elf),expanded=digest(img),relocations=count,
                           relocation_sha256=hashval,inputs=inputs(dest,r),
                           retail=digest(dest/'retail.z64') if kind!='negative' else None)
        print(r,kind,'verified complete graph and all function identities',count,hashval,flush=True)
    save(out/'full.json',dict(trials=checked,stable_globals=sum(g.values()),allocated_sections=len(sections),
         predecessor=head,removed=sorted(removed.items()),added=sorted(added.items()),file18=file18,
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


if __name__=='__main__':
    main()
