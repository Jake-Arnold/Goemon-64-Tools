"""Replay the native sources and changed controls on a disposable #420 checkout."""
from collections import Counter
import json
import os
from pathlib import Path
import re
import shutil
import subprocess

from decomp import batch_registry as reg, paired_replay as p
from decomp.japan_cright_promotion import c_identities
from decomp.native251_promotion import restore_undefined_type
from decomp.probe import Elf32
from decomp.research.combined_held_diag_20261213.owners import linked_labels
from decomp.research.jpdispatch192_20261210.audit_raw import view
from decomp.research.sweep511_20261213.bindings import relocations
from decomp.usa_opening_new2_promotion import stable_globals

from . import scope

def unit(path, name):
    obj = Elf32(path.read_bytes())
    f = obj.function(name)
    text = obj.code(f)
    return text, Counter((a-f.value,t,n) for a,t,n in relocations(obj)
                         if f.value <= a < f.value+len(text))

def scoped_japan_stage(co, row):
    """Retain two independently authenticated compiled inputs with no source overlay."""
    region = 'japan_0'
    ld = co / '.splat/japan_0/mnsg.ld'
    original = ld.read_text()
    omissions = []
    allowed = {'jp725d68_retained.s', 'jp413-four-original-abs.s'}
    for asm in re.findall(r'build/japan_0/(asm/japan_0/[^\s()]+\.s)\.o\(\.text\);', original):
        if (co / asm).exists():
            continue
        p.require(Path(asm).name in allowed, 'unexpected unavailable owner source')
        loc = f'build/{region}/{asm}.o'
        try:
            Elf32((co/loc).read_bytes()).function(row['name'])
        except ValueError:
            pass
        else:
            raise ValueError('unavailable source actually owns the candidate')
        omissions.append(loc)
    # Only restrict the read-only owner census. The final plan is calculated
    # against the entire original plan and preserves both selected inputs.
    stage = p.rp.stage_with_prefix
    do_plan = stage.__globals__['plan']
    def locate(*args, **kwargs):
        try:
            ld.write_text(''.join(line for line in original.splitlines(keepends=True)
                                  if not any(x+'(' in line for x in omissions)))
            b, path, _, cache, groups, blocked = do_plan(*args, **kwargs)
            return b, path, original, cache, groups, blocked
        finally:
            ld.write_text(original)
    try:
        stage.__globals__['plan'] = locate
        return stage(co, region, candidates=[row], namespace='posepair_20261219')
    finally:
        stage.__globals__['plan'] = do_plan

def run(batch, region, co, pristine, work, uv, jobs):
    p.require(__debug__ and batch["id"] == batch["namespace"] == scope.NS,
              "December 19 replay scope")
    co, pristine, work = (Path(t).resolve() for t in (co,pristine,work))
    p.require(not work.is_relative_to(co) and co != pristine, 'separate work and pristine')
    work.mkdir(parents=True,exist_ok=False)
    cfg=batch[region]
    expected=reg.read(reg.ROOT/cfg['proof'])
    rows=reg.batch_rows(batch,region)
    scope.check(reg.ROOT,batch,region,rows,expected)
    root=reg.ROOT/scope.DIRECTORY
    bd=co/f'build/{region}'; prior=bd/'mnsg.elf'; plan=co/f'.splat/{region}/mnsg.ld'
    stock=pristine/f'config/{region}'
    rom=(stock/'baserom.decompressed.z64').read_bytes()
    retail=(stock/'baserom.z64').read_bytes()
    p.require(p.sha(rom)==expected['expanded_sha256'] and p.sha(retail)==expected['retail_sha256']
              and p.rp.stage.original(co,region)==rom,'wrong original ROM')
    p.file_pin(prior,cfg['prior_elf_sha256'])
    p.inputs(co,region)
    cc=(co/'tools/ido-5.3/cc').resolve()
    p.file_pin(cc,expected['compiler_sha256'])
    for tool, h in p._BIN.items():p.file_pin(Path(shutil.which('mips-linux-gnu-'+tool)).resolve(),h)
    rw=[dict(x,source=str(root/x['source']),negative_source=str(root/x['negative_source'])) for x in rows]
    target=expected['regional_pose_witness']['target']; caller=expected['regional_pose_witness']['caller']
    guard=Counter((x['object'],x['symbol'],x['undefined_size']) for x in expected['guarded_abs_restorations'])
    pos=[x for x in rw if x['name']==target][0]
    old_globals=stable_globals(prior)
    def cmd(tag,argv):
        p.invoke(co,work/(tag+'.log'),list(map(str,argv)))
    def stage(seq,ns):
        d=(scoped_japan_stage(co,seq[0]) if region=='japan_0' else
           p.rp.stage_with_prefix(co,region,candidates=seq,namespace=ns))
        p.require(not d['blocked'] and len(d['functions'])==len(seq),'original owner split')
        for f in d['fragments']:
            q=bd/(f['path']+'.o')
            q.parent.mkdir(parents=True,exist_ok=True)
            cmd(q.name,[*p.ASSEMBLER,'-o',q,f['path']])
            a,b=f['start'],f['end']
            if f['suffix']=='.text.archive61':p.rp.splice._trim_archive_asm(q,b-a)
            else:p.rp.cross._trim_object(q,b-a,rom[a:b])
        return d['functions']
    units=[]
    if region=='usa':units.extend(stage([x for x in rw if x['name']!=target],'usa37_20261219'))
    else:p.require(len(rw)==1,'Japan scope')
    units.extend(stage([pos],'posepair_20261219'))
    old_script=plan.read_text()
    old=[q for q in re.findall(rf'build/{region}/[^\s()]+\.o',old_script) if q.endswith('/'+caller+'.c.o')]
    p.require(len(old)==1,'caller input must be unique')
    cpath=f'src/posepair_20261219/{caller}.c'
    (co/cpath).parent.mkdir(parents=True,exist_ok=True)
    shutil.copyfile(root/region/caller/'candidate.c',co/cpath)
    plan.write_text(old_script.replace(old[0],f'build/{region}/{cpath}.o',1))
    ca=root/region/caller
    units.append(dict(name=caller, original_bytes=300, rom_offset=int(caller.split('_')[-1],16),
                      staged_path=cpath, active_owner=old[0].removeprefix(f'build/{region}/').removesuffix('.o'),
                      flags=p.rp.FLAGS, negative_source=str(ca/'negative.c')))
    seen=Counter()
    for u in units:
        n=u['name']; off=u['rom_offset']; size=u['original_bytes']
        rel=f'build/{region}/{u["staged_path"]}.o'
        q=co/rel; q.parent.mkdir(parents=True,exist_ok=True)
        p.require(not q.exists(),'existing native object in fresh trial')
        orig=bd/(u['active_owner']+'.o')
        first,fixed=unit(orig,n)
        bad=work/(n+'.negative.o')
        cmd(n+'-positive',[cc,*u['flags'],'-o',rel,u['staged_path']])
        cmd(n+'-negative',[cc,*u['flags'],'-o',bad,u['negative_source']])
        p.require(unit(q,n)==(first,fixed) and unit(bad,n)[0]!=first and len(first)==size,
                  'instructions, relocation controls or function extent')
        for f in (q,bad):
            p.rp.glitch.check_nontext(f)
            p.rp.cross._trim_object(f,size,rom[off:off+size])
            for k,v,z in guard:
                if k==rel:
                    normalized=restore_undefined_type(f,v,z,old_globals)
                    if f==q:seen[(k,v,z)]+=1
                    p.require(normalized["code_and_relocations_unchanged"] is True,'normalization altered code')
    p.require(seen==guard,'wrong normalization roster')
    elf=work/'native.elf';img=work/'expanded.z64';out=work/'retail.z64'
    cmd('whole-link',['mips-linux-gnu-ld','-T',plan,'-T',plan.with_name('undefined_syms_auto.ld'),
        '-T',plan.with_name('undefined_funcs_auto.ld'),'--no-check-sections','--emit-relocs','-o',elf])
    if region=='usa':p.require(len(linked_labels(region,elf,pristine,prior))==12,'inherited witness drift')
    p.file_pin(elf,expected['candidate_elf_sha256'])
    cmd('binary',['mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,img])
    p.require(img.read_bytes()==rom,'exact expanded ROM')
    with prior.open('rb') as f,elf.open('rb') as g:
        orig=view(f,cfg['prior_elf_sha256'])
        new=view(g,expected['candidate_elf_sha256'])
    names={x['name'] for x in rw}
    diff=orig[2]-new[2]
    p.require(orig[:2]==new[:2] and orig[3]==new[3] and not new[2]-orig[2]
              and {x[0] for x in diff.elements()}=={n+'.NON_MATCHING' for n in names}
              and len(diff)==len(names) and c_identities(elf)==c_identities(prior)|names,
              'whole-program metadata or ownership drift')
    inventory=p.rp.inventory.summarize_inventory(p.symbols(prior),p.symbols(elf),names)
    p.require(inventory==expected['strict_inventory'] and p.inputs(co,region)==expected['successor'],
              'strict inventory or compiled successor restore drift')
    command=[os.environ['GOEMON_PYTHON']] if os.environ.get('GOEMON_PYTHON') else [uv,'run','python']
    cmd('retail',[*command,'tools/rommy.py','compress','--input',img,'--output',out,
                  '--manifest',stock/'rommy.yaml','--pad','--verify'])
    p.require(out.read_bytes()==retail,'exact original retail ROM')
    shutil.copyfile(elf,prior)
    shutil.copyfile(img,bd/'mnsg.z64.tmp')
    (bd/'mnsg.z64.tmp').replace(bd/'mnsg.z64')
    p.save(work/'summary.json',expected)
    return expected
