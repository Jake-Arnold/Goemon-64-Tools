"""Reproducible, grouped original-owner replay for explicitly admitted batch profiles.

A profile supplies immutable source, owner and build pins. A trial works only
on a disposable copy. No compiler outputs are reused between trials.
"""

from __future__ import annotations

import hashlib
import json
import os
import re
import shutil
import subprocess
from collections import defaultdict
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from decomp import batch_registry as reg
from decomp import run_promotion as rp
from decomp.probe import Elf32
from decomp.research.jp_transition_20261211.adapter import fingerprint
from decomp.research.jpwhole18_20261212 import compiler_replay as clock
from decomp.research.jpwhole18_20261212.link_replay import _BIN
from decomp.research.sweep511_20261213 import bindings
from decomp.research.wave194_20261125.abs_metadata import restore

UPSTREAM = "7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee"
ASSEMBLER = [
    "mips-linux-gnu-as",
    "-EB",
    "-mtune=vr4300",
    "-march=vr4300",
    "-mabi=32",
    "-Iinclude",
    "-I.",
]
FALLBACK = '.include "macro.inc"\n.set noat\n.set noreorder\n.set gp=64\n.section .text, "ax"\n'


def require(ok, message):
    if not ok:
        raise ValueError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def digest(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def save(path, data):
    tmp = path.with_suffix(".tmp")
    tmp.write_text(json.dumps(data, sort_keys=True, indent=2) + "\n")
    tmp.replace(path)


def symbols(path):
    return subprocess.check_output(["readelf", "-Ws", path], text=True)


def inputs(co, region):
    path = co / f".splat/{region}/mnsg.ld"
    text = path.read_text()
    files = re.findall(r"(?<![\w./+*-])build/" + region + r"/[A-Za-z0-9_./+-]+\.o(?=\s*\()", text)
    require(
        files
        and len(files) == len(re.findall(r"\.o\b", text))
        and all(".." not in Path(f).parts for f in files),
        "unparsed input selector",
    )
    return dict(
        selectors=len(files),
        objects=len(set(files)),
        ld_sha256=sha(text.encode()),
        objects_sha256=fingerprint(co, files),
    )


def file_pin(path, expected):
    require(path.resolve() == path and digest(path) == expected, "drift in " + path.name)


def verify_inputs(co, base, region, pins):
    observed = inputs(co, region)
    for k, value in observed.items():
        require(pins[k] == value, "predecessor " + k)
    for root, mapping in [
        (co, pins["active_sources"]),
        (base / f"asm/{region}", pins["pristine_sources"]),
        (co / f".splat/{region}", pins["link_inputs"]),
    ]:
        for path, expected in mapping.items():
            file_pin(root / path, expected)
    file_pin(co / f"build/{region}/mnsg.elf", pins["elf_sha256"])
    file_pin(base / f"build/{region}/mnsg.elf", pins["stock_elf"])
    require(
        subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=co, text=True).strip()
        == UPSTREAM,
        "upstream checkout",
    )
    clock.toolset(co / clock.TD)
    for name, pin in _BIN.items():
        file_pin(Path(shutil.which("mips-linux-gnu-" + name)).resolve(), pin)
    return observed


def stage_references(base, region, rows, work, rom):
    """Parse each pristine source only once. Authenticate every original word."""
    groups = defaultdict(dict)
    for x in rows:
        groups[x["owner"]][x["name"]] = x
    for owner, selected in groups.items():
        source = (base / f"asm/{region}" / owner).read_text()
        blocks = list(rp.jp55.BLOCK.finditer(source))
        header = source[: blocks[0].start()]
        if ".include" not in header:
            header = FALLBACK
        found = set()
        for block in blocks:
            name = block["name"]
            if name not in selected:
                continue
            require(name not in found, "duplicate original " + name)
            found.add(name)
            x = selected[name]
            off, length = x["rom_offset"], x["original_bytes"]
            folder = work / name
            folder.mkdir()
            ref = folder / "original.s"
            ref.write_text(header + block.group() + "\n")
            rp.probe.get_original_splat_lines(
                ref, name, off, x["vma"], length, rom[off : off + length]
            )
        require(found == selected.keys(), "missing original in " + owner)


def invoke(co, log, args, env=None):
    with log.open("xb") as stream:
        subprocess.run(
            args,
            cwd=co,
            env=env,
            stdin=subprocess.DEVNULL,
            stdout=stream,
            stderr=subprocess.STDOUT,
            check=True,
            timeout=240,
        )


def first_diff(a, b):
    return next((i for i, (l, r) in enumerate(zip(a, b)) if l != r), None)


def debug_compile(co, work, name, label, src, dest, flags, log):
    """Build fresh under a repeatable path, then move the entire run aside.

    IDO embeds the physical working directory and time at -g3. Each pair of
    sibling trial folders shares only a spelling, never a compiled object.
    """
    source = (co / src).read_bytes()
    require(b"#include" not in source and flags == rp.FLAGS + ["-g3"], "standalone debug unit")
    root = work.parent.parent / ("debug-" + name + "-" + label)
    root.mkdir(mode=0o700)
    fixed = root / "active/checkout"
    for folder in (fixed, fixed.parent / "tmp", fixed.parent / "home"):
        folder.mkdir(parents=True)
    lib = root / "clock.so"
    clock.write(
        lib, clock.read(Path(os.environ["GOEMON_CLOCK"]).resolve(), clock.LIB, 64248), 0o400
    )
    env = clock.clockenv(lib, fixed)
    shutil.copytree(co / clock.TD, fixed / clock.TD)
    clock.toolset(fixed / clock.TD)
    clock.write(fixed / src, source)
    obj = dest.relative_to(co)
    (fixed / obj).parent.mkdir(exist_ok=True, parents=True)
    invoke(fixed, log, [fixed / clock.TD / "cc", *flags, "-o", obj, src], env)
    clock.toolset(fixed / clock.TD)
    clock.write(dest, clock.read(fixed / obj))
    root.rename(log.parent / ("debug-" + label))


class Trial:
    def __init__(
        self, profile, region, checkout, pristine, manifest, work, base_commit, prior, uv, jobs
    ):
        self.scope = profile
        self.r = r = region
        self.co, self.base, self.w = co, base, w = tuple(
            Path(z).resolve() for z in (checkout, pristine, work)
        )
        self.uv, self.jobs = uv, jobs
        require(
            __debug__
            and r in profile.PINS
            and base_commit == profile.BASE
            and Path(manifest).resolve() == profile.HERE / (r + "-candidates.json")
            and co != base
            and not co.is_relative_to(base)
            and not base.is_relative_to(co),
            "scope, paths or interpreter",
        )
        self.p = p = profile.PINS[r]
        require(p["elf_sha256"] == prior and 1 <= jobs <= 32, "wrong ELF or job count")
        file_pin(Path(manifest), p["manifest"])
        w.mkdir(exist_ok=False, parents=True)
        self.bd = co / f"build/{r}"
        self.prior = w / "prior.elf"
        self.cfg = reg.load_registry()["base_" + r]
        self.ledger_sha = digest(reg.ROOT / "COMPILER_QUIRKS.md")
        self.rom = rom = rp.stage.original(co, r)
        require(
            sha(rom) == p["expanded_sha256"]
            and rom == rp.stage.original(base, r)
            and (self.bd / "mnsg.z64").read_bytes() == rom,
            "original ROM mismatch",
        )
        self.retail = (base / f"config/{r}/baserom.z64").read_bytes()
        require(
            len(self.retail) == 16777216
            and hashlib.sha1(self.retail).hexdigest() == self.cfg["retail_sha1"]
            and self.retail == (co / f"config/{r}/baserom.z64").read_bytes(),
            "retail input",
        )
        self.rows = profile.rows(r, rom)
        self.by_name = {x["name"]: x for x in self.rows}
        self.parent = verify_inputs(co, base, r, p)
        shutil.copyfile(self.bd / "mnsg.elf", self.prior)
        self.old = symbols(self.prior)
        self.stock = symbols(base / f"build/{r}/mnsg.elf")
        self.old_globals = bindings.global_symbols(self.old)
        self.stock_globals = bindings.global_symbols(self.stock)
        self.old_funcs, self.old_markers = rp.inventory.parse_inventory_symbols(self.old)
        stock_funcs, _ = rp.inventory.parse_inventory_symbols(self.stock)
        for x in self.rows:
            n = x["name"]
            require(
                n in self.old_markers
                and all(
                    (image[n]["address"], image[n]["size"]) == (x["vma"], x["original_bytes"])
                    for image in (self.old_funcs, stock_funcs)
                ),
                "wrong current or retail ownership " + n,
            )
        self.has_debug = any("-g3" in x["flags"] for x in self.rows)

    def ledger(self):
        data = (reg.ROOT / "COMPILER_QUIRKS.md").read_bytes()
        require(
            sha(data) == self.ledger_sha and b"EXISTING_QUIRK_REPRODUCED" in data,
            "compiler ledger changed during trial",
        )

    def build_fragment(self, frag):
        obj = self.bd / (frag["path"] + ".o")
        require(not obj.exists(), "stale fragment")
        obj.parent.mkdir(parents=True, exist_ok=True)
        invoke(self.co, self.w / (obj.name + ".log"), [*ASSEMBLER, "-o", obj, frag["path"]])
        a, b = frag["start"], frag["end"]
        if frag["suffix"] == ".text.archive61":
            rp.splice._trim_archive_asm(obj, b - a)
        else:
            rp.cross._trim_object(obj, b - a, self.rom[a:b])

    def references(self):
        stage_references(self.base, self.r, self.rows, self.w, self.rom)

    def bind_source(self, row, obj, folder):
        return bindings.bind(row, obj, folder, self.stock_globals, self.old_globals, self.rom)

    def build_unit(self, x):
        co = self.co
        n, z, a = x["name"], x["original_bytes"], x["rom_offset"]
        folder = self.w / n
        ref = folder / "reference.o"
        invoke(co, folder / "as.log", [*ASSEMBLER, "-o", ref, folder / "original.s"])
        original = Elf32(ref.read_bytes())
        text = bindings.payload(original, ".text")
        require(
            original.function(n).size == z
            and sha(text[:z]) == x["raw_sha256"]
            and not any(text[z:])
            and bindings.relocations(original) == x["named_text_relocs"],
            "original reference " + n,
        )
        # Keep all compiler paths relative, including the negative, so independent
        # work directories do not become part of a candidate's debug information.
        mixed = x["section"] == "mixed"
        tmp = Path("build") / self.r / self.scope.NS / "controls" / n
        (co / tmp).mkdir(exist_ok=False, parents=True)
        src = tmp / "candidate.c" if mixed else Path(x["staged_path"])
        if mixed:
            shutil.copyfile(x["source"], co / src)
        bad = tmp / (n + "_negative.c")
        shutil.copyfile(x["negative_source"], co / bad)
        file_pin(co / src, x["source_sha256"])
        file_pin(co / bad, x["negative_sha256"])
        obj = co / tmp / "candidate.o" if mixed else self.bd / (str(src) + ".o")
        obj.parent.mkdir(parents=True, exist_ok=True)

        def compile_one(label, path, dest, flags):
            self.ledger()
            require(not dest.exists(), "stale compiler output")
            log = folder / (label + ".log")
            if "-g3" in flags:
                debug_compile(co, self.w, n, label, path, dest, flags, log)
            else:
                invoke(co, log, [co / "tools/ido-5.3/cc", *flags, "-o", dest.relative_to(co), path])
            return digest(dest)

        rec = dict(
            name=n,
            offset=a,
            size=z,
            source_sha256=x["source_sha256"],
            negative_sha256=x["negative_sha256"],
            prior_research_outcome=x["compiler_quirk_outcome"],
            outcome=x["compiler_quirk_outcome"],
            flags=x["flags"],
        )
        rec["raw_object_sha256"] = compile_one("positive", src, obj, x["flags"])
        if "binding" in x:
            rec["binding"] = x["binding"]
            rec["owner_proof"] = self.bind_source(x, obj, folder)
        require(
            rp.exact(obj, ref, x) and not Elf32(obj.read_bytes()).layout_reason(n),
            "native comparison " + n,
        )
        rp.glitch.check_nontext(obj)
        rec["native_exact"] = True
        negative = co / tmp / "negative.o"
        rec["negative_object_sha256"] = compile_one("negative", bad, negative, x["flags"])
        delta = first_diff(text[:z], bindings.payload(Elf32(negative.read_bytes()), ".text"))
        require(
            delta is not None
            and delta == x["negative_first_byte"]
            and not rp.exact(negative, ref, x),
            "changed C did not reject at the expected byte " + n,
        )
        rec.update(negative_rejected=True, negative_first_byte=delta)
        if x["nonstandard_sdk_flags"]:
            default = co / tmp / "default.o"
            rec["default_object_sha256"] = compile_one("default", src, default, rp.FLAGS)
            require(not rp.exact(default, ref, x), "ordinary flags also match " + n)
            rec["default_flags_rejected"] = True
        rp.cross._trim_object(obj, z, self.rom[a : a + z])
        rec["trimmed_object_sha256"] = digest(obj)
        return rec

    def stage(self):
        from importlib import import_module

        self.owners = import_module(self.scope.__package__ + ".owners")
        self.references()
        resolved = [
            dict(
                x,
                source=str(self.scope.HERE / x["source"]),
                negative_source=str(self.scope.HERE / x["negative_source"]),
            )
            for x in self.rows
        ]
        ordinary = [x for x in resolved if x["section"] != "mixed"]
        mixed = [x for x in resolved if x["section"] == "mixed"]
        doc = rp.stage_with_prefix(self.co, self.r, candidates=ordinary, namespace=self.scope.NS)
        require(
            not doc["blocked"] and len(doc["functions"]) == len(ordinary),
            "blocked or missing owners",
        )
        for f in doc["functions"]:
            require(
                self.by_name[f["name"]]["active_owner"] == f["active_owner"], "active owner drift"
            )
        order = sorted(doc["functions"] + mixed, key=lambda x: x["rom_offset"])
        with ThreadPoolExecutor(max_workers=self.jobs) as pool:
            list(pool.map(self.build_fragment, doc["fragments"]))
            records = list(pool.map(self.build_unit, order))
        indexed = {v["name"]: v for v in records}
        for row in mixed:
            name = row["name"]
            indexed[name].update(
                self.owners.mixed(self.co, row, self.w / name, self.uv, self.ledger)
            )
            doc["functions"].append(dict(row, staged_path=row["active_owner"]))
        require(indexed.keys() == self.by_name.keys(), "missing unit")
        save(self.w / "units.json", records)
        return doc, records

    def link(self, label):
        ld = Path(f".splat/{self.r}/mnsg.ld")
        elf = self.w / (label + ".elf")
        binary = self.w / (label + ".z64")
        invoke(
            self.co,
            self.w / (label + ".ld.log"),
            [
                "mips-linux-gnu-ld",
                "-T",
                ld,
                "-T",
                ld.with_name("undefined_syms_auto.ld"),
                "-T",
                ld.with_name("undefined_funcs_auto.ld"),
                "--no-check-sections",
                "--emit-relocs",
                "-o",
                elf,
            ],
        )
        fixes = self.owners.linked_labels(self.r, elf, self.base, self.prior)
        invoke(
            self.co,
            self.w / (label + ".binary.log"),
            [
                "mips-linux-gnu-objcopy",
                "-O",
                "binary",
                "--pad-to=0x2000000",
                "--gap-fill=0x00",
                elf,
                binary,
            ],
        )
        require(binary.read_bytes() == self.rom, "expanded image mismatch in " + label)
        return elf, binary, fixes

    def prove(self):
        r, w = self.r, self.w
        doc, records = self.stage()
        before = inputs(self.co, r)
        require(before["ld_sha256"] == doc["linker_sha256"], "staged plan mismatch")
        old_functions = rp.cross._funcs(self.prior)
        old_globals = rp.opening.stable_globals(self.prior)
        old_sites = rp.glitch.all_semantic_relocations(self.prior)
        require(
            old_sites[1:] == (self.p["named_relocations"], self.p["named_sha256"]),
            "old relocation head",
        )
        require(
            sum(old_functions.values()) == 7376
            and sum(old_globals.values()) == self.cfg["globals"],
            "predecessor inventory count",
        )
        guards = []
        for phase in ("first", "final"):
            self.ledger()
            elf, image, annotations = self.link(phase)
            functions = rp.cross._funcs(elf)
            sites = rp.glitch.all_semantic_relocations(elf)
            globals_after = rp.opening.stable_globals(elf)
            require(
                old_functions == functions and old_sites == sites,
                phase + " identity or named relocation changes",
            )
            if phase == "first":
                require(inputs(self.co, r) == before, "link altered its inputs")
                objects = [self.bd / (x["staged_path"] + ".o") for x in doc["functions"]]
                guards = restore(self.co, r, objects, old_globals, globals_after)
                self.scope.check_guards(r, guards)
                if not guards:
                    break
                after = inputs(self.co, r)
        require(old_globals == globals_after, "global identities changed")
        candidate = inputs(self.co, r)
        require(candidate == (after if guards else before), "inputs changed during final link")
        new = symbols(elf)
        _, markers = rp.inventory.parse_inventory_symbols(new)
        promoted = set(self.by_name)
        require(
            self.old_markers - markers == promoted and not markers - self.old_markers,
            "marker set drift",
        )
        inv = rp.inventory.summarize_inventory(self.old, new, promoted)
        require(
            not inv["size_annotation_differences"]
            and not inv["extra_positive_alias_entries"]
            and inv["function_entry_identity_sha256"] == self.cfg["identity"],
            "strict inventory",
        )
        packed = w / "retail.z64"
        python = os.environ.get("GOEMON_PYTHON")
        runtime = [python] if python else [self.uv, "run", "python"]
        invoke(
            self.co,
            w / "retail.log",
            [
                *runtime,
                "tools/rommy.py",
                "compress",
                "--input",
                image,
                "--output",
                packed,
                "--manifest",
                f"config/{r}/rommy.yaml",
                "--pad",
                "--verify",
            ],
        )
        require(packed.read_bytes() == self.retail, "recompressed image mismatch")
        self.ledger()
        clock.toolset(self.co / clock.TD)
        report = dict(
            region=r,
            requested=len(self.rows),
            staged=len(records),
            blocked=doc["blocked"],
            errors=[],
            status="PASSED_G2_LOCAL",
            stage="completed_trial",
            base_commit=self.scope.BASE,
            compiler_sha256=rp.stage.COMPILER_SHA,
            ledger_sha256=self.ledger_sha,
            debug_clock_sha256=clock.LIB if self.has_debug else None,
            source_manifest_sha256=self.p["manifest"],
            prior_elf_sha256=digest(self.prior),
            parent_objects_sha256=self.parent["objects_sha256"],
            pre_guard=before,
            successor=candidate,
            candidate_elf_sha256=digest(elf),
            expanded_bytes=image.stat().st_size,
            expanded_rom_exact=True,
            expanded_sha1=hashlib.sha1(image.read_bytes()).hexdigest(),
            expanded_sha256=digest(image),
            retail_sha1=hashlib.sha1(packed.read_bytes()).hexdigest(),
            retail_sha256=digest(packed),
            retail_exact=True,
            first_rom_mismatch=None,
            function_identity_exact=functions == old_functions,
            function_identities=sum(functions.values()),
            function_removed=[],
            function_added=[],
            semantic_relocations_exact=sites == old_sites,
            semantic_relocations_before=old_sites[1],
            semantic_relocations_after=sites[1],
            semantic_relocation_sha256=sites[2],
            relocations_removed=[],
            relocations_added=[],
            globals_exact=globals_after == old_globals,
            stable_globals=sum(globals_after.values()),
            globals_removed=[],
            globals_added=[],
            observed_new_ownership=len(self.old_markers - markers),
            ownership_exact=True,
            strict_inventory=inv,
            guarded_abs_restorations=guards,
            known_metadata_restorations=annotations,
            assembly_owners=len(doc["parents"]),
            retained_fragments=len(doc["fragments"]),
            native=records,
        )
        reg.ordinary_relocation_fields(
            report,
            dict(
                elf_sha256=self.p["elf_sha256"],
                count=self.p["named_relocations"],
                sha=self.p["named_sha256"],
            ),
        )
        # Only promote the verified products within the disposable checkout.
        shutil.copyfile(elf, self.bd / "mnsg.elf")
        shutil.copyfile(image, self.bd / "mnsg.z64")
        save(w / "summary.json", report)
        save(w / "inventory.json", inv)
        return report
