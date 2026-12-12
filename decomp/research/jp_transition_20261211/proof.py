"""Serial native relinks on a disposable, audited Japan-0 predecessor only."""
from __future__ import annotations

import sys
import json

from decomp import batch_registry as registry
from . import adapter, guards, scope as s
from .adapter import ELF, LD, SYMS, FUNCS
from .graph import Graph
from .objects import LABELS, Pieces
from .scope import require, sha


def splice(plan, order, kind, negative=None):
    """Replace the two exact text selectors. All four new paths are relative to the checkout."""
    require(kind in ("named", "numeric", "raw", "candidate") and
            (negative is None or kind == "candidate" and negative in s.NAMES), "unknown link form")
    expected = list(order)
    for key, names in s.OWNERS.items():
        anchor = s.owner(key)
        require(plan.count(anchor) == plan.count(anchor + "(.text);") == expected.count(anchor) == 1,
                "ambiguous owner " + key)
        paths = []
        for name in names:
            tag = "named" if name == s.SIBLING else ("control" if name == negative else kind)
            paths.append(str(s.DIRECTORY / (s.short(name) + "." + tag + ".o")))
        plan = plan.replace(anchor + "(.text);", "\n        ".join(p + "(.text);" for p in paths))
        i = expected.index(anchor)
        expected[i:i+1] = paths
    require(adapter.inputs(plan) == expected and len(expected) == 8102 and len(set(expected)) == 7542
            and len(set(expected).intersection(order)) == 7538, "unexpected selector change")
    return plan


def changed(actual, original, index):
    require(len(actual) == len(original) and actual[index] != original[index] and
            actual[:index] == original[:index] and actual[index+1:] == original[index+1:],
            "control did not isolate the expected literal")


class Links:
    def __init__(self, p, order):
        self.p = p
        self.order = order
        self.plan = (p.co / LD).read_text()
        self.triplets, self.negatives = {}, []
        self.retail_controls = {}
        self.compressed = {}

    def link(self, label, kind=None, negative=None):
        p = self.p
        dest = p.work / (label + ".elf")
        img = p.work / (label + ".rom")
        if kind is None:
            script = LD
        else:
            script = p.work / (label + ".ld")
            script.write_text(splice(self.plan, self.order, kind, negative))
        pin = p.pins["links"]["candidate" if label == "installed" else label]
        script_hash = sha(p.co / script)
        require(script_hash == pin[0], "script drift " + label)
        p.run(["mips-linux-gnu-ld", "-T", script, "-T", SYMS, "-T", FUNCS,
               "--no-check-sections", "--emit-relocs", "-o", dest], p.co)
        p.run(["mips-linux-gnu-objcopy", "-O", "binary", "--pad-to=0x2000000",
               "--gap-fill=0x00", dest, img], p.co)
        actual = img.read_bytes()
        require(len(p.rom) == len(actual) == 33554432, "expanded length")
        triplet = [script_hash, sha(dest), sha(img)]
        s.equal(triplet, pin, "link drift " + label)
        if label != "installed":
            self.triplets[label] = triplet
        if negative is not None:
            row = p.rows[negative]
            index = row["rom_offset"] + row["negative_first_byte"]
            changed(actual, p.rom, index)
            self.negatives.append(index)
        else:
            require(actual == p.rom, "expanded mismatch " + label)
        return dest

    def compress(self, label, negative=False):
        p = self.p
        img, retail = p.work / (label + ".rom"), p.work / (label + ".retail")
        p.run([sys.executable, p.stock / "tools/rommy.py", "compress", "--input", img,
               "--output", retail, "--manifest", p.stock / "config/japan_0/rommy.yaml", "--pad", "--verify"])
        require(retail.stat().st_size == p.retail.stat().st_size == 16777216, "retail length")
        if negative:
            # The N64 header CRC fields are regenerated during retail compression.
            got, want = retail.read_bytes(), p.retail.read_bytes()
            index = self.negatives[-1]
            require(got[:19] == want[:19] and all(got[i] != want[i] for i in range(19, 24)),
                    "unexpected retail checksum delta")
            changed(got[24:], want[24:], index-24)
            self.retail_controls[label] = sha(retail)
        else:
            require(retail.read_bytes() == p.retail.read_bytes(), "retail mismatch " + label)
        self.compressed[label] = sha(retail)
        return retail

    def finish(self, label):
        """Bound storage to one transient image set; never touch another run's directory."""
        script, elf, image = self.triplets[label]
        digests = {"elf": elf, "rom": image}
        if label in self.compressed:
            digests["retail"] = self.compressed[label]
        with (self.p.work / (label + ".verified.json")).open("x") as f:
            json.dump(dict(script=script, **digests), f, sort_keys=True)
            f.write("\n")
        for extension, expected in digests.items():
            path = self.p.work / (label + "." + extension)
            require(path.resolve() == path and path.stat().st_nlink == 1 and sha(path) == expected,
                    "transient output changed")
            path.unlink()


def verify(co, stock, work, rows, reg, pins, order):
    p = Pieces(co, stock, work, rows, pins)
    p.prepare(order)
    lifetime = p.lifetime_controls()
    links = Links(p, order)
    prior = links.link("predecessor")
    require(sha(prior) == sha(co / ELF) == s.PRIOR, "predecessor relink")
    previous = registry.read(registry.ROOT / s.PREVIOUS_PATH)
    owners = set(previous["strict_inventory"]["upstream_unmarked_names"]) | {"func_801D17F4_6A37D4"}
    g = Graph(p, prior, owners)
    links.finish("predecessor")
    for label in ("named", "numeric"):
        ref = links.link(label, label)
        g.inspect(ref, numeric=label == "numeric", native=False)
        links.compress(label)
        links.finish(label)
    # Expanded bytes are not enough: the unguarded control changes stable global types.
    g.reject(links.link("unguarded", "raw"))
    links.finish("unguarded")
    fixes = guards.apply(p, g.globals, g.symbols)
    candidate = links.link("candidate", "candidate")
    inv = g.inspect(candidate, numeric=True, native=True)
    links.compress("candidate")
    links.finish("candidate")
    for name in s.NAMES:
        label = "negative-" + s.short(name)
        bad = links.link(label, "candidate", name)
        g.inspect(bad, numeric=True, native=True)
        links.compress(label, negative=True)
        links.finish(label)
    adapter.preflight(co, stock, prepared=True)
    s.equal(s.check_rows(registry.ROOT, rows), pins, "source changed during trial")

    def prove(installed):
        require(sha(installed) == links.triplets["candidate"][1] == sha(co / ELF) == s.CANDIDATE, "installed ELF")
        image = work / "installed.rom"
        retail = links.compress("installed")
        evidence = dict(link_triplets=links.triplets, whole_references=p.owners,
                        object_hashes=p.hashes, native_hashes=p.native, guarded_hashes=fixes,
                        lifetime_controls=lifetime, field_offsets_widths=p.abi,
                        expanded_sha256=sha(image), retail_sha256=sha(retail),
                        raw_before=s.RAW_BEFORE, raw_after=s.RAW_AFTER, raw_removed=g.raw_loss,
                        named_before=s.GRAPH_BEFORE, named_after=s.GRAPH_AFTER, named_removed=g.named_loss,
                        programs=len(g.programs), allocated=len(g.sections),
                        markers=sorted(x[0] for x in g.markers),
                        sibling=s.SIBLING, sibling_relocations=44, jump_labels=len(LABELS),
                        unchanged_inputs=len(set(adapter.inputs((co / LD).read_text())).intersection(order)),
                        installed_plan=sha(co / LD), installed_elf=sha(installed), instruction_edits=0,
                        owners=[s.owner(k) for k in s.OWNERS], unguarded_rejected=True,
                        control_bytes=links.negatives, control_retail_sha256=links.retail_controls,
                        original_and_numeric_both_roms_exact=True,
                        field_counts=[len(r["field_relocations"]) for r in rows])
        proof = dict(region=s.REGION, requested=len(rows), staged=len(rows), stage="completed_trial",
                     base_commit=s.BASE, source_manifest_sha256=sha(adapter.MANIFEST),
                     compiler_sha256=sha(p.cc), prior_elf_sha256=links.triplets["predecessor"][1],
                     candidate_elf_sha256=sha(installed), expanded_sha1=sha(image, "sha1"),
                     expanded_bytes=len(p.rom), retail_sha1=sha(retail, "sha1"),
                     function_identities=g.funcs.total(), stable_globals=g.globals.total(),
                     observed_new_ownership=inv["newly_matching_c"], status="PASSED_G2_LOCAL",
                     expanded_rom_exact=True, retail_exact=True, function_identity_exact=True,
                     globals_exact=True, ownership_exact=True, semantic_relocations_exact=False,
                     semantic_relocations_dual_reference_exact=True,
                     semantic_relocations_before=g.named.total(), semantic_relocations_after=g.numeric_names.total(),
                     semantic_relocation_sha256=s.GRAPH_AFTER, errors=[], blocked=[], function_removed=[],
                     function_added=[], globals_removed=[], globals_added=[], relocations_added=[],
                     relocations_removed=g.removed, first_rom_mismatch=None,
                     guarded_abs_restorations=s.guards(), strict_inventory=inv,
                     native=[s.native_record(r) for r in rows], transitions=evidence)
        registry.validate_native_proof(s.entry(), s.REGION, proof, owners, s.PRIOR, reg["base_japan_0"])
        return proof

    return adapter.install(co, work, links.link, prove, pins)
