"""JP18 native replay inside a separately authenticated, disposable copy.

No CLI, publication or registry writes. The paired runner retains responsibility
for authenticating and copying both predecessors and the pristine reference.
"""
from __future__ import annotations

import json
from pathlib import Path
from types import FunctionType, SimpleNamespace

from . import adapter, link_contract, registration_preview, scope
from .compiler_replay import CompilerReplay
from .link_replay import LinkReplay


def _deny_make(*args, **kwargs):
    raise ValueError("JP18: unexpected make request")


def _bound_finish(original, stage, linker):
    scope.need(original.__globals__.get("stage") is stage, "wrong link stage binding")
    local = FunctionType(original.__code__, dict(original.__globals__, stage=SimpleNamespace(
        original=stage.original, runmake=linker)), original.__name__,
        original.__defaults__, original.__closure__)
    local.__kwdefaults__ = original.__kwdefaults__
    return local


def replay(checkout, work, pristine, scratch, clock_library, uv):
    from decomp import run_promotion as promotion

    checkout, work, pristine, scratch = map(Path, (checkout, work, pristine, scratch))
    for folder in (checkout, work, pristine, scratch):
        scope.need(folder.is_absolute() and folder.resolve() == folder and folder.is_dir(),
                   "need canonical existing replay directories")
    scope.need(checkout.name == "checkout" and work.name == "trial" and
               checkout.parent == work.parent and checkout.parent.parent.parent == scratch
               and not any(pristine == p or p in pristine.parents or pristine in p.parents
                           for p in (checkout, work)) and not any(work.iterdir()),
               "need a fresh trial copy and a disjoint reference")
    root = adapter.reg.ROOT
    adapter.preflight(root)
    scope.need(Path(promotion.stage.ROOT) == root, "wrong trial source root")
    layout = checkout / ".splat" / scope.REGION / "mnsg.ld"
    scope.pin(layout, adapter.PLAN)
    prior = checkout / "build" / scope.REGION / "mnsg.elf"
    scope.pin(prior, scope.HEAD["elf_sha256"])
    compiler = CompilerReplay(checkout, work, root, scratch, clock_library,
                              promotion.FLAGS, promotion._run)
    linker = LinkReplay(checkout, work, uv)
    stage = promotion.stage
    receipt = promotion._run_trial_body(
        region=scope.REGION, checkout=checkout, pristine=pristine,
        manifest_path=root / scope.DIRECTORY / "japan_0-candidates.json",
        work=work, namespace=scope.NS, base_commit=scope.BASE,
        expected_prior_elf=scope.HEAD["elf_sha256"], uv=str(uv), jobs=1,
        run_tool=compiler, finish_trial=_bound_finish(promotion.finish, stage, linker),
        stage_tools=SimpleNamespace(ROOT=stage.ROOT, COMPILER_SHA=stage.COMPILER_SHA,
                                    original=stage.original, runmake=_deny_make),
    )
    linker.verify_receipt(receipt)
    proof_path = work / "summary.json"
    scope.need(json.loads(json.dumps(receipt)) == json.loads(proof_path.read_bytes()),
               "in-memory and on-disk proofs disagree")
    final_plan = link_contract.witness_plan(linker.native_script)
    scope.need(layout.read_text() == final_plan, "final link plan drift")
    return registration_preview.preview(proof_path, root)
