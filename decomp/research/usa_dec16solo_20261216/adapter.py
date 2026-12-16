"""Replay the exact USA paired build with the one proven no-op selector normalization."""
from pathlib import Path
from decomp import paired_replay as p
from . import scope
def run(region,checkout,pristine,manifest,work,base,prior,uv,jobs):
    trial=p.Trial(scope,region,checkout,pristine,manifest,work,base,prior,uv,jobs)
    selector=scope.SELECTOR
    p.require(selector['status']=='PASS' and selector['selectors_removed']==1
              and p.digest(trial.prior)==selector['predecessor_elf_sha256']==selector['normalized_elf_sha256']
              and selector['source_unchanged'], 'selector predecessor proof')
    ldpath=Path(checkout).resolve()/'.splat/usa/mnsg.ld'
    original=ldpath.read_bytes()
    target=b'        build/usa/asm/usa/172E0.s.o(.text);\n'
    p.require(selector['active_owner']=='build/usa/asm/usa/172E0.s.o'
              and p.sha(original)==selector['prior_ld_sha256']
              and original.count(target)==2 and original.count(target+target)==1,
              'duplicate selector scope')
    normal=original.replace(target+target,target)
    p.require(p.sha(normal)==selector['normalized_ld_sha256'],'normalized linker script')
    ldpath.write_bytes(normal)
    return trial.prove()
