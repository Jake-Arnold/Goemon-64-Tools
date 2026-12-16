from pathlib import Path
from contextlib import nullcontext
from decomp import paired_replay as p
from decomp.research.japan_dec16targeted_20261216.adapter import sourced_owners
from . import scope

def run(region, checkout, pristine, manifest, work, base, prior, uv, jobs):
    c = Path(checkout).resolve()
    for rel, digest in scope.PINS[region]['active_sources'].items():
        source = c / rel
        p.require(source.resolve() == source and source.is_file(), 'restore pinned predecessor source: '+rel)
        p.file_pin(source, digest)
    trial = p.Trial(scope, region, c, Path(pristine), manifest, Path(work), base, prior, uv, jobs)
    with sourced_owners(c, set(trial.by_name)) if region=='japan_0' else nullcontext():
        return trial.prove()
