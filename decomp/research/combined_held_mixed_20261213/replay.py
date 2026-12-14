"""Verified whole-owner reconstruction for the 13 held USA compiler matches."""
from collections import defaultdict
from pathlib import Path
import os
import re
import shutil
import subprocess
from decomp.file_table_mixed3 import object_evidence
from decomp.paired_replay import Trial, digest, rp, save, stage_references
from decomp.research.combined_held_diag_20261213 import owners as inherited
from decomp.research.sweep511_20261213.owners import render
from . import continued_labels, labels, scope

FIXED = Path('/tmp/goemon-held-mixed-canonical-20261213')

def stage_mixed(t):
    co, stock, r, rows, wd = t.co, t.base, t.r, t.rows, t.w
    by_name = scope.OWNERS
    stage_references(stock,r,rows,wd,t.rom)
    needed=set()
    groups=defaultdict(list)
    for x in rows:
        groups[x['active_owner']].append(x)
    assert groups.keys()=={v["active_owner"] for v in by_name.values()}
    marker=r'#pragma GLOBAL_ASM\("([^"\n]+)"\)'
    for owner in groups:
        for v in re.findall(marker,(co/owner).read_text()):
            if not (co/v).is_file():needed.add(v)
    stems={Path(v).stem:v for v in needed}
    assert len(stems)==len(needed)
    blocks={}
    for f in (stock/'asm/usa').rglob('*.s'):
        data=f.read_text(errors='replace')
        if not any(n in data for n in stems.keys()-blocks.keys()):continue
        for m in rp.jp55.BLOCK.finditer(data):
            n=m['name']
            if n in stems and n not in blocks:blocks[n]=m.group()+'\n'
    assert blocks.keys()==stems.keys()
    pc16_by_source={}
    for owner in groups:
        pc16_names={sym for _,kind,sym in object_evidence(co/'build/usa'/(owner+'.o'))[1]
                    if kind=='R_MIPS_PC16' and sym.startswith('.L')}
        for path in re.findall(marker,(co/owner).read_text()):
            pc16_by_source[path]=pc16_names
    for n,v in stems.items():
        text=blocks[n]
        for label in pc16_by_source.get(v,()):
            pattern=r'(?m)^[ \t]*(?:glabel[ \t]+|jlabel[ \t]+)?'+re.escape(label)+r':?[ \t]*$'
            text=re.sub(pattern,'glabel '+label,text)
        if n=='func_8003F6E8_402E8':
            end='endlabel '+n
            assert text.count(end)==1
            text=text.replace(end,'    nop\n    nop\n'+end)
        f=co/v
        f.parent.mkdir(parents=True,exist_ok=True)
        with f.open('x') as stream:stream.write(text)
    from decomp.research.jpwhole18_20261212 import compiler_replay as clock
    fixed_root = FIXED
    fixed_root.mkdir(mode=0o700, exist_ok=False)
    t.owned_fixed = True
    fixed=fixed_root/'active/checkout'
    for folder in (fixed,fixed.parent/'tmp',fixed.parent/'home'):
        folder.mkdir(parents=True)
    for name in ('tools','include','libultra','bin','config','src','asm'):
        (fixed/name).symlink_to(co/name,target_is_directory=True)
    lib=fixed_root/'clock.so'
    clock.write(lib,clock.read(Path(os.environ['GOEMON_CLOCK']).resolve(),clock.LIB,64248),0o400)
    env=dict(os.environ,**clock.clockenv(lib,fixed))
    env['PATH']=os.environ['PATH']
    records=[]
    for idx,(owner,rs) in enumerate(sorted(groups.items())):
        compiled_path=co/'build/usa'/(owner+'.o')
        pin = by_name[rs[0]['name']]
        assert digest(compiled_path)==pin['prior_owner_object_sha']
        assert digest(co/owner)==pin['prior_owner_source_sha']
        old=object_evidence(compiled_path)
        orig=(co/owner).read_text()
        names={row['name'] for row in rs}
        assert names<=old[3]
        flags=rs[0]['flags']
        assert all(row['flags']==flags for row in rs)
        w=fixed/'build/usa'/t.scope.NS/f'unit{idx}'
        w.mkdir(parents=True)
        env['GOEMON_COMPILER_INPUT']=str(w/'preprocessed_same-owner.c')
        src=w/'same-owner.c'
        obj=w/'same-owner.o'
        def compile_owner(label, source, compile_flags=flags):
            t.ledger()
            src.write_text(source)
            if obj.is_file():obj.unlink()
            rel=lambda path: str(path.relative_to(fixed))
            cmd=['tools/asm-processor/asm-processor','--no-dep-file','--input-enc=utf-8','--output-enc=utf-8',str(scope.HERE/'fixed-ido.sh'),'--',
                 'mips-linux-gnu-as','-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-Iinclude','-I.','--',
                 *compile_flags,'-o',rel(obj),rel(src)]
            with (wd/(f'owner{idx}-{label}.log')).open('xb') as stream:
                subprocess.run(cmd,cwd=fixed,env=env,stdout=stream,stderr=subprocess.STDOUT,check=True)
            return object_evidence(obj)
        def template(negative=None):
            v=orig
            if 'func_8000C878_D478' in names:
                marker='void func_8000C838_D438(void)'
                assert v.count(marker)==1
                v=v.replace(marker,'void func_8000C878_D478(int arg0);\n'+marker,1)
            for n in sorted(names):
                bound = next(row for row in rs if row['name']==n)
                key = 'negative_source' if n==negative else 'source'
                pin_key = 'negative_sha256' if n==negative else 'source_sha256'
                path=scope.HERE/bound[key]
                assert digest(path)==bound[pin_key]
                body=path.read_text()
                v=render(v,n,body)
            return v
        assert compile_owner('baseline',orig)==old, (owner,'baseline drift')
        exact=(old[0],old[1],old[2],old[3]-names)
        for row in rs:
            n=row['name']
            negative=compile_owner(n,template(n))
            hits=[i for i,(a,b) in enumerate(zip(old[0],negative[0],strict=True)) if a!=b]
            start,size=old[2][n]
            pin=by_name[n]
            assert (start,size)==(pin['owner_offset'],row['original_bytes'])
            assert negative[1:]==exact[1:] and hits==pin['control'],(n,hits)
            assert len({i//4 for i in hits})==1 and all(start<=i<start+size for i in hits)
            records.append(dict(name=n, offset=row['rom_offset'], owner=owner, whole_owner_exact=True,
                owner_offset=start, size=size, control=hits, flags=flags, native_exact=True,
                negative_rejected=True, negative_first_byte=hits[0]-start,
                source_sha256=row['source_sha256'], negative_sha256=row['negative_sha256'],
                prior_research_outcome=row['compiler_quirk_outcome'], outcome=row['compiler_quirk_outcome']))
        v=template()
        nonstandard=[row for row in rs if row.get('nonstandard_sdk_flags')]
        if nonstandard:
            default_flags=rp.FLAGS
            assert flags==default_flags+['-g3'] and len(nonstandard)==len(rs)
            ordinary=compile_owner('default-flags-control',v,default_flags)
            assert ordinary!=exact, ('ordinary flags also match this whole owner',owner)
            default_sha=digest(obj)
            for record in records:
                if record['owner']==owner:
                    record.update(default_flags_rejected=True,default_object_sha256=default_sha)
        assert compile_owner('positive',v)==exact, (owner,'positive drift')
        if owner==labels.OWNER:
            save(wd/'retained-owner-labels.json',labels.restore(t,co,stock,obj))
        retained=continued_labels.restore(t,co,stock,owner,obj)
        if retained:save(wd/f'continued-case-labels-{idx}.json',retained)
        compiled_path.unlink();obj.replace(compiled_path)
        (co/owner).unlink();(co/owner).write_text(v)
        for record in records:
            if record['owner']==owner:
                record.update(owner_source_sha256=digest(co/owner),owner_object_sha256=digest(compiled_path))
    assert len(records)==len(rows)
    for name in ('tools','include','libultra','bin','config','src','asm'):
        assert (fixed/name).is_symlink()
        (fixed/name).unlink()
    save(wd/'units.json', records)
    return dict(blocked=[],parents=sorted(groups),fragments=[],functions=[dict(x,staged_path=x['active_owner']) for x in rows],
                linker_sha256=digest(co/'.splat/usa/mnsg.ld')),records

class MixedTrial(Trial):
    def __init__(self, *args, **kwargs):
        super().__init__(*args, **kwargs)
        self.owners = inherited

    def stage(self):
        # The Trial constructor authenticated and copied the prior ELF and ROM.
        # Break aliases in reflink/hardlink rehearsal snapshots before prove()
        # publishes the candidate into that snapshot's build directory.
        for name in ("mnsg.elf", "mnsg.z64"):
            path = self.bd / name
            if path.stat().st_nlink > 1:
                assert path.resolve()==path
                if name == "mnsg.elf":
                    assert digest(path)==digest(self.prior)
                    original = self.prior.with_suffix(".shared-prior")
                    os.link(path, original)
                    original.replace(self.prior)
                path.unlink()
        try:
            return stage_mixed(self)
        finally:
            # stage_mixed exclusively creates the fixed compiler directory.
            if getattr(self, "owned_fixed", False):
                assert FIXED.resolve() == FIXED and FIXED.is_dir()
                shutil.rmtree(FIXED)

    def link(self, phase):
        elf, image, notes = super().link(phase)
        labels.linked_check(elf, self.prior)
        continued_labels.linked_check(elf, self.prior)
        if phase == "final":
            # First link was already checked by prove(); final link remains.
            (self.w / "first.elf").unlink()
        return elf, image, notes


def run(region, checkout, pristine, manifest_path, work, base_commit, expected_prior_elf, uv, jobs):
    return MixedTrial(scope, region, checkout, pristine, manifest_path, work,
                      base_commit, expected_prior_elf, uv, jobs).prove()
