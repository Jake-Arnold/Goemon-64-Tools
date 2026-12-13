"""Native link callback for one isolated, authenticated JP18 trial.

The enclosing offline trial must authenticate the stock inputs and predecessor,
retain native/negative compiler receipts, and check the compressed retail ROM.
"""
from collections import Counter
import hashlib
from pathlib import Path
import subprocess

from decomp import glitch_g2_promotion as reloc, overlay_crossregion47 as funcs
from decomp import usa_opening_new2_promotion as symbols
from decomp.probe import Elf32
from decomp.research.jp_transition_20261211 import adapter as layout
from decomp.research.jp_transition_20261211 import scope as transition

from . import link_checks as checks, link_contract as contract, scope

_PLAN = "4b7d8a086200687388a83e5392255160955d262a689b5e3cb8f44be0b6ba3066"
_PRE_GUARDS = "f645a4f6d26f55992841da94a70f787f69a17ba23e9c858748f4026bb55a88d9"
_POST_GUARDS = "6f95002e71491f84298a6c15d768ce4cc7feacc5ad443f64557d97b1e11e63d6"
_FINAL = "8ccba9662af6a8f6f1bfa534ba2a887ed89e0c30e0716d2dc3f496191410de5b"
_BIN = {
    "as": "cfd9baa859d4844d903a215858c72caa7da6732c96f8cca88397082eac6d54b1",
    "ld": "665c22b6b7c6543a9cdd9373c0e6f6a575db3ece870b133c6dae367706e3848b",
    "objcopy": "29421a5f2ba9af78e64dc0cda65c2d8a787273fbfbbcfdcf63da3a51c245b4c4",
}


def _hash(data):
    return hashlib.sha256(data).hexdigest()


def _pin(path, digest):
    scope.need(path == path.resolve() and path.is_file(), "unsafe linker input")
    with path.open("rb") as file:
        scope.need(hashlib.file_digest(file, "sha256").hexdigest() == digest, "linker input mismatch")


def _fresh(path):
    scope.need(path == path.resolve() and path.parent.is_dir() and not path.exists()
               and not path.is_symlink(), "link output is not fresh")


class LinkReplay:
    def __init__(self, checkout, work, uv):
        self.co, self.work, self.uv = Path(checkout), Path(work), str(uv)
        scope.need(__debug__ and self.co.is_absolute() and self.work.is_absolute()
                   and self.co == self.co.resolve() and self.work == self.work.resolve()
                   and self.co.is_dir() and self.work.is_dir() and self.co.parent == self.work.parent
                   and self.co != self.work, "need separate sibling trial directories")
        self.tools = {key: (Path("/usr/bin") / ("mips-linux-gnu-" + key)).resolve() for key in _BIN}
        for key, path in self.tools.items():
            _pin(path, _BIN[key])
        self.witness = self.co / contract.ANCHOR
        self.plan = self.co / layout.LD
        self.elf = self.co / layout.ELF
        self.prior = self.work / "prior.elf"
        self.phase = 0
        self.expected = []

    def _direct(self, elf, log):
        img = elf.with_suffix(".z64")
        for path in (elf, img, log):
            _fresh(path)
        with log.open("xb") as dest:
            for args in (
                (self.tools["ld"], "-T", layout.LD, "-T", layout.SYMS, "-T", layout.FUNCS,
                 "--no-check-sections", "--emit-relocs", "-o", elf),
                (self.tools["objcopy"], "-O", "binary", "--pad-to=0x2000000", "--gap-fill=0x00", elf, img),
            ):
                subprocess.run(args, cwd=self.co, stdin=subprocess.DEVNULL, stdout=dest,
                               stderr=subprocess.STDOUT, check=True)
        _pin(img, transition.EXPANDED)

    def _compare(self, candidate, phase):
        old = funcs._funcs(self.prior)
        r0 = reloc.all_semantic_relocations(self.prior)
        scope.need(sum(old.values()) == 7376 and old == funcs._funcs(candidate), "FUNC identity drift")
        scope.need(r0[1:] == (80636, scope.HEAD["sha"])
                   and r0 == reloc.all_semantic_relocations(candidate), "named relocation drift")
        contract.require_stable_globals(symbols.stable_globals(self.prior), symbols.stable_globals(candidate), phase)
        if phase != "no-witness":
            checks.linked_alias(Elf32(candidate.read_bytes()))

    def __call__(self, co, region, script, targets, log, uv, jobs):
        label = ("link-retry", "metadata-relink")[self.phase] if self.phase < 2 else None
        scope.need(label is not None and
                   (co, region, targets, log, str(uv), jobs) == (self.co, scope.REGION,
                       [str(layout.ELF.with_suffix(".z64"))], self.work / (label + ".log"), self.uv, 1),
                   "unexpected JP18 link request")
        scope.need(_hash(script.encode()) == _PLAN, "unexpected staged linker plan")
        _pin(self.prior, scope.HEAD["elf_sha256"])
        _pin(self.co / layout.SYMS, "13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac")
        _pin(self.co / layout.FUNCS, "f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658")
        active = layout.inputs(script)
        wanted = contract.witness_plan(script)
        scope.need([x for x in layout.inputs(wanted) if x != contract.ANCHOR] == active
                   and layout.inputs(wanted).count(contract.ANCHOR) == 1, "unexpected selector change")
        if self.phase == 0:
            _pin(self.plan, _PLAN)
            self.native_script = script
            scope.need(layout.fingerprint(self.co, active) == _PRE_GUARDS, "pre-guard object set drift")
            expected = {}
            for function in contract.GROUPS:
                obj = f"build/{scope.REGION}/src/{scope.NS}/{function}.c.o"
                raw = (self.co / obj).read_bytes()
                predicted, additions = checks.predict_guards(function, raw)
                self.expected.extend(additions)
                expected[obj] = _hash(predicted)
            checks.require_guard_set(self.expected, self.expected)
            self.after_guards = expected
            diagnostic = self.work / "no-witness.elf"
            self._direct(diagnostic, self.work / "no-witness.log")
            self._compare(diagnostic, "no-witness")
            _fresh(self.witness)
            subprocess.run((self.tools["as"], "-EB", "-mtune=vr4300", "-march=vr4300",
                            "-mabi=32", "-o", self.witness, "-"), input=contract.witness_source(),
                           cwd=self.co, check=True)
            checks.validate_witness(Elf32(self.witness.read_bytes()))
            scope.need(symbols.stable_globals(self.witness) == Counter({contract.ALIAS_FUNC: 1}), "unexpected witness globals")
            self.witness_sha = _hash(self.witness.read_bytes())
            self.plan.write_text(wanted)
            self._direct(self.elf, log)
            self._compare(self.elf, "witness")
            scope.need(layout.fingerprint(self.co, active) == _PRE_GUARDS, "first link modified objects")
        else:
            _pin(self.plan, _hash(wanted.encode()))
            _pin(self.witness, self.witness_sha)
            for obj, digest in self.after_guards.items():
                _pin(self.co / obj, digest)
            scope.need(layout.fingerprint(self.co, active) == _POST_GUARDS, "guarded object set drift")
            self._direct(self.elf, log)
            self._compare(self.elf, "final")
            _pin(self.elf, _FINAL)
            repeat = self.work / "installed-repeat.elf"
            self._direct(repeat, self.work / "installed-repeat.log")
            _pin(repeat, _FINAL)
            scope.need(layout.fingerprint(self.co, active) == _POST_GUARDS, "final link modified objects")
        self.phase += 1

    def verify_receipt(self, receipt):
        scope.need(self.phase == 2 and receipt.get("candidate_elf_sha256") == _FINAL
                   and receipt.get("status") == "PASSED_G2_LOCAL", "link phases or receipt incomplete")
        checks.require_guard_set(receipt.get("guarded_abs_restorations", []), self.expected)
