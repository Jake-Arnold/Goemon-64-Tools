"""Japan File 22 palette helper: exact replay on a disposable #404 checkout."""
from contextlib import ExitStack
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
from tempfile import TemporaryDirectory

from decomp import batch_registry as registry, paired_replay as p
from decomp.japan_cright_promotion import c_identities
from decomp.japan_thirtyfour_c import pack_text_metadata
from decomp.inventory import summarize_inventory
from decomp.research.combined_held_diag_20261213.owners import linked_labels
from decomp.research.jptile332_20261211.adapter import replaced
from decomp.research.jptile332_20261211.proof import combined, raw

ROOT = Path(__file__).resolve().parent
BASE = "67433392d76320cf2d1bfcc9d79600f11d07b071"
REGION = "japan_0"
NS = "jptilehelper_20261215"
NAME, RENDERER = "func_801D16C8_6A36A8", "func_801D17F4_6A37D4"
OFFSET, VMA, SIZE = 0x6A36A8, 0x801D16C8, 300
SOURCE_CONTROL_DIFF = 202
BUILD = Path("build/japan_0")
OLD = BUILD / "jptile332_20261211/prefix.o"
SIBLING = OLD.with_name("candidate.o")
NEW = BUILD / NS / "candidate.o"
ELF = BUILD / "mnsg.elf"
LD = Path(".splat/japan_0/mnsg.ld")
MANIFEST = ROOT / "japan_0-candidates.json"
SECTION = re.compile(r"(?<![\w./+*-])build/japan_0/[A-Za-z0-9_./+-]+\.o(?=\s*\()")

def verify(co, stock, work, row, pins, report, runtime):
    """Build both C variants independently, then link against a read-only projection."""
    require = p.require
    co, stock, work = map(Path, (co, stock, work))
    require(__debug__ and all(x == x.resolve() for x in (co, stock, work)), "unaliased roots required")
    require(not work.exists() and not any(a.is_relative_to(b) or b.is_relative_to(a)
        for a,b in ((co,stock),(co,work),(stock,work))), "fresh disjoint work required")
    require((row['name'], row['vma'], row['original_bytes'], row['rom_offset'], row['flags'])
            == (NAME, VMA, SIZE, OFFSET, p.rp.FLAGS), "unreviewed helper")
    p.file_pin(co/ELF, pins['elf'])
    p.file_pin(stock/ELF, pins['stock_elf'])
    p.file_pin(stock/'tools/ido-5.3/cc', pins['compiler'])
    p.file_pin(registry.ROOT/'COMPILER_QUIRKS.md', report['ledger_sha256'])
    for exe, digest in p._BIN.items():
        p.file_pin(Path(shutil.which('mips-linux-gnu-'+exe)).resolve(), digest)
    for n,h in pins['ld_syms'].items():
        p.file_pin(co/LD.with_name(n), h)
    require(p.inputs(co, REGION) == pins['parent'], "predecessor object set drift")
    p.file_pin(co/OLD, report['tilemap_helper']['original_prefix_sha256'])
    p.file_pin(co/SIBLING, report['tilemap_helper']['sibling_sha256'])
    require((co/NEW).resolve()==co/NEW and not (co/NEW).parent.exists(), "output path already exists")
    rom = (stock/'config/japan_0/baserom.decompressed.z64').read_bytes()
    retail = (stock/'config/japan_0/baserom.z64').read_bytes()
    require((p.sha(rom),p.sha(retail),p.sha(rom[OFFSET:OFFSET+SIZE])) ==
            (report['expanded_sha256'],report['retail_sha256'],row['code_sha256']), "original ROM drift")
    prior = co/ELF
    ref = combined(co/OLD)
    require(len(ref[0])==SIZE and ref[2]==[(0,NAME,SIZE)] and
            [[a,b,c] for a,b,c,*_ in ref[1]]==row['named_text_relocs'], "prefix boundaries or fixups changed")
    base = raw(prior)
    previous = c_identities(prior)
    require(NAME not in previous and RENDERER in previous and len(previous)==5913, "prior ownership drift")
    marker = [x for x in base[2] if x[:3]==(NAME+'.NON_MATCHING',VMA,SIZE)]
    require(len(marker)==1, "wrong original marker")
    old_named=p.rp.glitch.all_semantic_relocations(prior)
    old_functions=p.rp.cross._funcs(prior)
    old_globals=p.rp.opening.stable_globals(prior)
    work.mkdir(mode=0o700)
    script=(co/LD).read_text()
    require(script.count(str(OLD))==1 and str(NEW) not in script, "unexpected linker owner")
    with TemporaryDirectory(prefix='helper-',dir=work) as d:
        tree=Path(d)
        def invoke(args):
            with (work/'private.log').open('ab') as log:
                subprocess.run(list(map(str,args)),cwd=tree,stdin=subprocess.DEVNULL,
                   stdout=log,stderr=log,check=True,timeout=150,
                   env={**os.environ,'TMPDIR':str(tree)})
        unit=tree/'src-tile';unit.mkdir()
        for label in ('include','libultra','src'):
            (tree/label).symlink_to(stock/label,target_is_directory=True)
        for variant, key, digest in (('candidate','source','source_sha256'),('negative','negative_source','negative_sha256')):
            file=unit/(variant+'.c')
            p.file_pin(ROOT/row[key],row[digest])
            shutil.copyfile(ROOT/row[key],file)
            native=unit/(variant+'.raw.o')
            invoke([stock/'tools/ido-5.3/cc',*row['flags'],'-o',native,file.relative_to(tree)])
            data,meta=pack_text_metadata(native.read_bytes(),SIZE)
            require((meta['new_align'],meta['old_align'],meta['zero_bytes_trimmed'],meta['relocations_preserved'])==(4,16,4,13),
                    "unexpected section metadata")
            obj=unit/(variant+'.o');obj.write_bytes(data);p.rp.glitch.check_nontext(obj)
            trial=combined(obj)
            delta=[i for i,(a,b) in enumerate(zip(trial[0],ref[0])) if a!=b]
            require(len(trial[0])==SIZE and trial[1:]==ref[1:] and delta==([] if variant=='candidate' else [SOURCE_CONTROL_DIFF]),
                    "instruction extent, addends, or changed-source control drift")
        for selector in set(SECTION.findall(script)):
            dest=tree/selector;dest.parent.mkdir(parents=True,exist_ok=True);dest.symlink_to(co/selector)
        for n in pins['ld_syms']:
            dest=tree/LD.with_name(n);dest.parent.mkdir(parents=True,exist_ok=True);dest.symlink_to(co/LD.with_name(n))
        plan=tree/LD;plan.write_text(script.replace(str(OLD),str(NEW)))
        p.file_pin(plan,pins['positive']['linker'])
        dest=tree/NEW;dest.parent.mkdir(parents=True)
        for variant in ('negative','candidate'):
            shutil.copyfile(unit/(variant+'.o'),dest)
            elf=tree/'output.elf';image=tree/'output.z64'
            invoke(['mips-linux-gnu-ld','-T',LD,'-T',LD.with_name('undefined_syms_auto.ld'),
                    '-T',LD.with_name('undefined_funcs_auto.ld'),'--no-check-sections','--emit-relocs','-o',elf])
            invoke(['mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,image])
            expanded=image.read_bytes()
            if variant=='negative':
                byte=OFFSET+SOURCE_CONTROL_DIFF; evidence=pins['control']
                require(len(expanded)==len(rom) and expanded[byte]!=rom[byte] and expanded[:byte]==rom[:byte]
                     and expanded[byte+1:]==rom[byte+1:] and (p.digest(elf),p.digest(image),p.digest(dest),byte)
                     ==(evidence['elf'],evidence['expanded'],evidence['obj'],evidence['offset']),"whole-ROM control changed")
                elf.unlink();image.unlink()
                continue
            require(expanded==rom, "expanded ROM changed")
            packed=tree/'retail.z64'
            invoke([*runtime,stock/'tools/rommy.py','compress','--input',image,'--output',packed,
                    '--manifest',stock/'config/japan_0/rommy.yaml','--pad','--verify'])
            require(packed.read_bytes()==retail,"retail ROM changed")
            linked_labels(REGION,elf,stock,prior)
            p.file_pin(elf,pins['positive']['elf']);p.file_pin(dest,pins['positive']['obj'])
            result=raw(elf)
            require(result[:2]==base[:2] and result[3]==base[3] and list((base[2]-result[2]).items())==[(marker[0],1)]
                    and not result[2]-base[2], "allocated layout, raw graph or marker drift")
            require(p.rp.glitch.all_semantic_relocations(elf)==old_named and p.rp.cross._funcs(elf)==old_functions and
                    p.rp.opening.stable_globals(elf)==old_globals and c_identities(elf)==previous|{NAME}, "linked identities drift")
            inv=summarize_inventory(p.symbols(prior),p.symbols(elf),{NAME})
            require(inv==report['strict_inventory'],"strict inventory differs")
            selectors=SECTION.findall(plan.read_text())
            hashes={str(x):p.digest(dest if x==str(NEW) else co/x) for x in sorted(set(selectors))}
            require(dict(selectors=len(selectors),objects=len(hashes),ld_sha256=p.digest(plan),
                         objects_sha256=p.sha(json.dumps(hashes,sort_keys=True,separators=(',',':')).encode()))
                    ==pins['successor'], "successor hash drift")
            for f,n in ((elf,'final.elf'),(dest,'candidate.o'),(plan,'relative.ld')):
                os.replace(f,work/n)
    return report

def run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs):
    pins=registry.read(ROOT/'pins.json')
    p.require((region,Path(manifest_path).resolve(),base_commit,expected_prior_elf)==
              (REGION,MANIFEST,BASE,pins['elf']),"wrong helper scope")
    entry=next(b for b in registry.jp_batches() if b['id']==b['namespace']==NS)
    [row]=registry.batch_rows(entry,region)
    proof=registry.ROOT/entry[region]['proof']; p.file_pin(proof,entry[region]['proof_sha256'])
    report=registry.read(proof)
    co, stock, w=map(Path,(checkout,pristine,work))
    runtime=[os.environ['GOEMON_PYTHON']] if os.environ.get('GOEMON_PYTHON') else [uv,'run','python']
    verify(co,stock,w,row,pins,report,runtime)
    destination=co/NEW
    with ExitStack() as undo:
        destination.parent.mkdir()
        success=False
        undo.callback(lambda: None if success else destination.parent.rmdir())
        with destination.open('xb') as f:
            f.write((w/'candidate.o').read_bytes())
        undo.callback(lambda: None if success else destination.unlink())
        undo.enter_context(replaced(co/LD,w/'relative.ld',pins['parent']['ld_sha256']))
        undo.enter_context(replaced(co/ELF,w/'final.elf',pins['elf']))
        p.require(p.inputs(co,region)==report['successor'] and p.digest(co/ELF)==report['candidate_elf_sha256'],
                  "installed successor mismatch")
        p.save(w/'summary.json',report)
        success=True
    return report
