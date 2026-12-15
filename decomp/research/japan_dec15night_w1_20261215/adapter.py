"""Admit only pinned Japan Wave 1 owners; ignore disjoint missing generated source."""
from pathlib import Path
from contextlib import contextmanager
import re
from elftools.elf.elffile import ELFFile
from decomp import paired_replay as p
from decomp.research.wave194_20261125 import prefix_stage
from . import scope

@contextmanager
def sourced_owners(checkout, targets):
    base = prefix_stage.plan

    def pinned_plan(co, region, selection=None, *, candidates=None):
        p.require(Path(co).resolve()==checkout and region==scope.REGION and selection is None
                  and candidates is not None and set(row['name'] for row in candidates)==targets,
                  'wrong recovered-owner scope')
        # The standard planner reads every .s selector while classifying ownership.
        # Missing source may be skipped only after proving its linked object cannot
        # define any target. Target owner source has already passed the normal pins.
        for rel in set(re.findall(
                r"(?<![\w./+*-])build/japan_0/(asm/japan_0/[A-Za-z0-9_./+-]+\.s)\.o(?=\s*\()",
                (checkout/'.splat/japan_0/mnsg.ld').read_text())):
            source=checkout/rel
            if source.is_file():
                continue
            obj=checkout/'build/japan_0'/(rel+'.o')
            p.require('..' not in Path(rel).parts and obj.resolve()==obj and obj.is_file() and
                      source.resolve()==source and not source.exists(),'unreviewed owner path')
            with obj.open('rb') as stream:
                tab=ELFFile(stream).get_section_by_name('.symtab')
                p.require(tab is not None and not targets.intersection(
                    x.name for x in tab.iter_symbols() if x['st_shndx']!='SHN_UNDEF'),
                    'missing source for selected function: '+rel)
            # Only an unrelated missing source gets an empty temporary classifier input.
            # No compiled files are regenerated from it and its linker inputs are pinned.
            source.parent.mkdir(parents=True,exist_ok=True)
            with source.open('x') as f:
                f.write('')
            transient.append(source)
        return base(co,region,selection,candidates=candidates)

    transient=[]
    prefix_stage.plan=pinned_plan
    try:
        yield
    finally:
        prefix_stage.plan=base
        for q in transient:
            p.require(q.is_file() and not q.is_symlink() and q.stat().st_size==0,
                      'classifier placeholder changed')
            q.unlink()

def run(region,checkout,pristine,manifest,work,base,prior,uv,jobs):
    c=Path(checkout).resolve()
    trial=p.Trial(scope,region,c,Path(pristine),manifest,Path(work),base,prior,uv,jobs)
    with sourced_owners(c,set(trial.by_name)):
        return trial.prove()
