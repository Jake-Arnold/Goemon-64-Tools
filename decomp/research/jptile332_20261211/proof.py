"""Private #378 File 22 relink; no instruction, symbol or relocation repairs."""
from collections import Counter
from pathlib import Path
import shutil
from tempfile import TemporaryDirectory
import os
import subprocess
import sys

from decomp import batch_registry as registry
from decomp.consolidated_batch_promotion import FLAGS, cross, opening, glitch, jp55, exact
from decomp.glitch_g2_promotion import all_semantic_relocations as named
from decomp.inventory import summarize_inventory
from decomp.japan_cright_promotion import c_identities
from decomp.japan_thirtyfour_c import pack_text_metadata
from decomp.probe import Elf32
from decomp.research.jpdispatch192_20261210.audit_raw import view, digest
from . import scope as s
from .adapter import ROOT, ELF, LD, SYMS, FUNCS, install, splice, preflight


def raw(path):
    with path.open("rb") as f:
        return view(f, s.sha(path))


def combined(*paths):
    """Include the relocated words and addends, not only named symbol spelling."""
    text = bytearray()
    refs, funcs = [], []
    for path in paths:
        obj = Elf32(path.read_bytes())
        group = obj.names.index(".text")
        body, addr = obj.payload(group), obj.sections[group][3]
        for r in obj.relocations(group):
            pos = r.offset - addr
            s.require(0 <= pos <= len(body)-4 and pos % 4 == 0, "bad object relocation")
            refs.append((len(text)+pos, r.relocation_type, r.symbol.name, r.addend, body[pos:pos+4]))
        funcs.extend((len(text)+x.value-addr, x.name, x.size) for x in obj.symbols
                     if x.kind == 2 and x.size and x.section == group)
        text.extend(body)
    return bytes(text), sorted(refs), sorted(funcs)


def compile_objects(co, stock, w, row, run):
    asm = (co / (s.TEXT + ".encoded.s")).read_text()
    first, last = jp55.BLOCK.finditer(asm)
    s.require([(m["name"], int(m["size"], 16)) for m in (first, last)] ==
              [(s.SIBLING, 300), (s.NAME, s.SIZE)], "unexpected active pair")
    head = asm[:first.start()]
    pieces = dict(whole=asm, prefix=asm[:last.start()], reference=head+asm[last.start():],
                  isolated=head+asm[last.start():last.end()], suffix=head+asm[last.end():])
    obj = {}
    for tag, data in pieces.items():
        path = w / (tag + ".s")
        path.write_text(data+"\n")
        obj[tag] = w / (tag + ".o")
        args = ["mips-linux-gnu-as", "-EB", "-mtune=vr4300", "-march=vr4300",
                "-mabi=32", "-Iinclude", "-I."]
        length = {"prefix": 300, "reference": 1820}.get(tag)
        if length is None:
            args.append("-no-pad-sections")
        run([*args, "-o", obj[tag], path])
        if length is not None:
            obj[tag].write_bytes(pack_text_metadata(obj[tag].read_bytes(), length)[0])
        glitch.check_nontext(obj[tag])
    original = combined(co / s.TEXT)
    s.require(original == combined(obj["whole"]) == combined(obj["prefix"], obj["reference"]) ==
              combined(obj["prefix"], obj["isolated"], obj["suffix"]), "original split drift")
    s.require(len(original[0]) == 2120 and len(original[1]) == 15 and
              original[2] == [(0, s.SIBLING, 300), (300, s.NAME, s.SIZE)] and
              combined(obj["suffix"]) == (bytes(12), [], []), "owner or tail drift")
    original_target = combined(obj["isolated"])
    fixups = [[pos, kind, name] for pos, kind, name, *_ in original_target[1]]
    s.require(fixups == row["named_text_relocs"] == s.FIXUPS, "cursor HI/LO drift")
    native_hashes = {}
    for tag, key in (("candidate", "source"), ("negative", "negative_source")):
        ledger = (registry.ROOT / "COMPILER_QUIRKS.md").read_bytes()
        s.require(b"redundant 16-bit mask" in ledger and b"JP-TILE332" in ledger,
                  "read the compiler ledger before each attempt")
        source = ROOT / row[key]
        obj[tag] = w / (tag + ".o")
        # IDO records the supplied filename in .mdebug. Use a fixed spelling in a
        # fresh scratch directory, never edit or discard object debug records.
        with TemporaryDirectory(dir=w) as scratch:
            base = Path(scratch)
            for name in ("include", "libultra", "src"):
                (base / name).symlink_to(stock / name, target_is_directory=True)
            relative = Path(s.NS) / (tag + ".c")
            (base / s.NS).mkdir()
            shutil.copyfile(source, base / relative)
            s.require(s.sha(base / relative) == (s.SOURCE if tag == "candidate" else s.MUTANT),
                      "compiler input drift")
            run([stock / "tools/ido-5.3/cc", *FLAGS, "-I"+s.NS, "-o", obj[tag], relative], base)
        native_hashes[tag] = s.sha(obj[tag])
        s.require(native_hashes[tag] == s.NATIVE[tag], "native object including .mdebug changed")
        packed, meta = pack_text_metadata(obj[tag].read_bytes(), s.SIZE)
        s.require((meta["old_size"], meta["new_size"], meta["bytes_changed"], meta["old_align"],
                   meta["new_align"], meta["relocations_preserved"], meta["zero_bytes_trimmed"]) ==
                  (s.SIZE, s.SIZE, 1, 16, 4, 2, 0), "only .text alignment is allowed")
        obj[tag].write_bytes(packed)
        glitch.check_nontext(obj[tag])
        s.require(exact(obj[tag], obj["isolated"], row) == (tag == "candidate"),
                  "positive or negative object failed")
        now = combined(obj[tag])
        s.require(now[1:] == original_target[1:] and len(now[0]) == len(original_target[0]) == s.SIZE,
                  "function extent or raw fixups")
        diff = [i for i, (x, y) in enumerate(zip(now[0], original_target[0])) if x != y]
        s.require(diff == ([] if tag == "candidate" else [259]), "unexpected control position")
    s.require(combined(obj["prefix"], obj["candidate"], obj["suffix"]) == original,
              "candidate changed owner")
    hashes = {tag: s.sha(obj[tag]) for tag in s.OBJECTS}
    s.require(hashes == s.OBJECTS, "original or compiled object digest drift")
    return obj, hashes, len(original[1]), fixups, native_hashes


def verify(co, stock, w, row, reg):
    def run(args, cwd=stock):
        with (w / "private.log").open("ab") as out:
            subprocess.run(list(map(str, args)), cwd=cwd, stdout=out, stderr=out, check=True,
                           env={**os.environ, "TMPDIR": str(w), "PYTHONDONTWRITEBYTECODE": "1"},
                           timeout=90)

    def link(plan, tag):
        result = w / (tag + ".elf")
        run(["mips-linux-gnu-ld", "-T", plan, "-T", SYMS, "-T", FUNCS,
             "--no-check-sections", "--emit-relocs", "-o", result], co)
        return result

    def image(elf):
        result = elf.with_suffix(".rom")
        run(["mips-linux-gnu-objcopy", "-O", "binary", "--pad-to=0x2000000",
             "--gap-fill=0x00", elf, result], co)
        return result

    def symbols(elf):
        return subprocess.check_output(["readelf", "-Ws", str(elf)], text=True, timeout=30)

    expanded = stock / "config/japan_0/baserom.decompressed.z64"
    retail = stock / "config/japan_0/baserom.z64"
    rom = expanded.read_bytes()
    script = (co / LD).read_text()
    prior = link(LD, "predecessor")
    s.require(s.sha(prior) == s.PRIOR and image(prior).read_bytes() == rom,
              "unmodified no-overlay relink changed #378")
    base = raw(prior)
    pgraph, count, named_sha = named(prior)
    funcs, globals_ = cross._funcs(prior), opening.stable_globals(prior)
    owners = c_identities(prior)
    previous = registry.read(registry.ROOT / s.PREVIOUS_PATH)
    expected = set(previous["strict_inventory"]["upstream_unmarked_names"]) | {"func_08001228_6B3168"}
    s.require(owners == expected and len(owners) == 4920 and not owners & {s.NAME, s.SIBLING},
              "published ownership drift")
    s.require((funcs.total(), globals_.total(), len(base[0]), len(base[1])) == (7376, 26393, 1118, 1125)
              and (count, named_sha, base[3].total(), digest(base[3])) == (80676, s.GRAPH, 80676, s.RAW),
              "published identity, layout or graph drift")
    old_text = symbols(prior)
    objects, hashes, nrefs, fixups, native_hashes = compile_objects(co, stock, w, row, run)

    def inspect(elf, c):
        original = image(elf)
        s.require(len(rom) == 33554432 and original.read_bytes() == rom, "not the original expanded ROM")
        recompressed = elf.with_suffix(".retail")
        run([sys.executable, stock/"tools/rommy.py", "compress", "--input", original,
             "--output", recompressed, "--manifest", stock/"config/japan_0/rommy.yaml", "--pad", "--verify"])
        s.require(recompressed.stat().st_size == 16777216 and
                  recompressed.read_bytes() == retail.read_bytes(), "retail mismatch")
        programs, sections, symbols_, graph = raw(elf)
        s.require((programs, sections) == base[:2] and graph == base[3] and
                  named(elf) == (pgraph, count, named_sha), "relocation or layout drift")
        marker = (s.NAME+".NON_MATCHING", s.VMA, s.SIZE, "STB_GLOBAL", "STT_OBJECT", "STV_DEFAULT", 0, 49)
        removed = Counter({marker: 1}) if c else Counter()
        s.require(base[2] - symbols_ == removed and not symbols_ - base[2], "symbol or marker drift")
        delta = {s.NAME} if c else set()
        s.require(cross._funcs(elf) == funcs and opening.stable_globals(elf) == globals_
                  and c_identities(elf) == owners | delta, "unexpected ownership or global drift")
        inv = summarize_inventory(old_text, symbols(elf), delta)
        s.require((inv["identified_function_entries"], inv["upstream_unmarked_entries"],
                   inv["newly_matching_c"], inv["current_unmarked_entries"], inv["remaining_assembly_entries"]) ==
                  (7376, 4920, len(delta), 4920 + len(delta), 2456 - len(delta)) and
                  not inv["size_annotation_differences"] and not inv["extra_positive_alias_entries"],
                  "unexpected strict inventory")
        return inv, original, recompressed

    for tag in ("reference", "negative"):
        path = w / (tag + ".ld")
        path.write_text(splice(script, objects["prefix"], objects[tag], tag == "reference"))
        target = link(path, tag)
        s.require(s.sha(target) == s.ELVES[tag], "original or control ELF mismatch")
        if tag == "reference":
            inspect(target, False)
            ref = s.sha(target)
        else:
            changed = image(target).read_bytes()
            byte = s.OFFSET + 259
            s.require(len(changed) == len(rom) and changed[byte] != rom[byte] and
                      changed[:byte] == rom[:byte] and changed[byte+1:] == rom[byte+1:],
                      "negative did not isolate changed clipping")
            neg = s.sha(target)

    def prove(relative, installed):
        inv, image_path, retail_path = inspect(installed, True)
        evidence = dict(owner=row["owner"], owner_sha256=s.sha(co / s.TEXT),
                        assembly_sha256=s.sha(co / (s.TEXT + ".encoded.s")),
                        split=[len(combined(objects[k])[0]) for k in ("prefix", "candidate", "suffix")],
                        owner_fixups=nrefs, original_zero_tail=True, sibling=s.SIBLING, fixups=fixups,
                        pools=[], object_sha256=hashes, native_sha256=native_hashes, prior_linker_sha256=s.OLD_PLAN,
                        linker_sha256=s.sha(co / LD), original_relinked=s.sha(prior),
                        relative_elf=s.sha(relative), installed_elf=s.sha(installed),
                        reference_elf=ref, negative_elf=neg, changed_byte=byte,
                        matching_words=s.SIZE//4, control_words=s.SIZE//4-1,
                        raw_count=base[3].total(), raw_sha256=digest(base[3]), named_sha256=named_sha,
                        programs=len(base[0]), allocated=len(base[1]), marker_removed=s.NAME+".NON_MATCHING",
                        expanded_sha256=s.sha(image_path), retail_sha256=s.sha(retail_path),
                        original_reference_both_exact=True, zero_bytes_trimmed=0,
                        text_alignment=[16, 4], instruction_edits=0)
        record = dict(name=s.NAME, native_exact=True, negative_rejected=True, offset=s.OFFSET,
                      size=s.SIZE, source_sha256=s.sha(ROOT/row["source"]),
                      negative_sha256=s.sha(ROOT/row["negative_source"]), flags=FLAGS,
                      prior_research_outcome=row["compiler_quirk_outcome"])
        result = dict(region=s.REGION, requested=1, staged=1, stage="completed_trial", base_commit=s.BASE,
                      source_manifest_sha256=s.sha(ROOT/"japan_0-candidates.json"),
                      compiler_sha256=s.sha(stock/"tools/ido-5.3/cc"), prior_elf_sha256=s.sha(prior),
                      candidate_elf_sha256=s.sha(installed), expanded_sha1=s.sha(image_path, "sha1"),
                      expanded_bytes=len(rom), retail_sha1=s.sha(retail_path, "sha1"),
                      function_identities=funcs.total(), stable_globals=globals_.total(),
                      observed_new_ownership=1, status="PASSED_G2_LOCAL", expanded_rom_exact=True,
                      retail_exact=True, function_identity_exact=True, globals_exact=True, ownership_exact=True,
                      semantic_relocations_exact=True, semantic_relocations_before=count,
                      semantic_relocations_after=count, semantic_relocation_sha256=named_sha,
                      errors=[], blocked=[], function_removed=[], function_added=[], globals_removed=[],
                      globals_added=[], relocations_added=[], relocations_removed=[], first_rom_mismatch=None,
                      guarded_abs_restorations=[], strict_inventory=inv, native=[record], tilemap=evidence)
        registry.validate_native_proof(s.entry(), s.REGION, result, owners, s.PRIOR, reg["base_japan_0"])
        return result

    preflight(co, stock)
    return install(co, w, link, prove)
