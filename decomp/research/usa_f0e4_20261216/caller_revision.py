"""Recheck and install exactly one source-only F0E4 caller revision.

The historical backlog stage, and its USA donor cited by Japan, remain
immutable. Only a disposable F0E4 successor receives the typed source.
"""
import os
import stat
from pathlib import Path

from decomp import batch_registry as reg
from decomp.paired_replay import Elf32, clock, digest, file_pin, invoke, require, rp, sha
from decomp.probe import linker_script

NS = "usa_f0e4_20261216"
HIST = "usa_backlog_pool_20261215"
NAME = "func_801E4068_60F448"
TARGET = "func_8000E4E4_F0E4"
SOURCE = Path("src") / HIST / (NAME + ".c")
OBJECT = Path("build/usa") / (str(SOURCE) + ".o")
ORIGINAL = 0x60F448
VMA = 0x801E4068
SIZE = 300
OLD = "548f2d7ea4119dbc7593f181212bec84569a515c189fbc92f026dbd251ada7f4"
OLD_BAD = "b02664a88f12e62a5a39e6434bd8f6b1dc7dc9a10ff8c1e2e811958017e7e0c9"
NEW = "23ee81dd95c655bc4942380c8fbae86331937b7fd7d0732e059386aedc3b19bc"
BAD = "2feda6fc16b6c26bfdba0934783f4b3f444d62f652679ca667023f6965bd496a"
GOOD_RAW = "491f4492bb424ff62a0a5dc73e09657b8f64bb3c11987f91d7692bb6730b1225"
GOOD = "51113b7b8a56f98693f5a152df30ebf84caf90f42453ac6d5d9d0c7042dfc1d6"
BAD_RAW = "a1827ecc0e6e28a50fc28937756e816cb76b818a42cc38f4576777ff6a725b8f"
BAD_TRIMMED = "cf525e4cfa5d3931cde090ecd0cc7e82398d2da35a8cc1b08bee4c7ee11198a1"
RAW_TEXT = "8d5109a84deace41fd52fff1e1a18b33cefee3d4297e64b735ed3f96af584fb8"
TEXT = "bc77197a5d286de63208399f0bdcf39e64fdb0cdee3eeadfe5268f0ec74b4957"
BAD_TEXT = "d68147506f53abb0f79ec60bc11185da104945ac78d6ff18cc0c47563ade5b6a"
ELF = "90a371878cb3078df613c2c551e3c212c77f98988cef8115cc90c32dc83b91e8"
BAD_ELF = "b31047379170b1edefdb965da2566d29d04e9c6b071f9a7c82fe0988ba09f2d7"
MANIFEST = "cab0c1a74a18ee3aa9ea3a1b4ee41cdc26a6e1665fbc949ae95c6dd6b2f32efd"
GRAPH = (
    (16, 5, "D_8020EED0_63A2B0", 0x8020EED0, None),
    (20, 6, "D_8020EED0_63A2B0", 0x8020EED0, None),
    (160, 4, TARGET, 0x8000E4E4, None),
    (188, 5, "D_8020A2D0_6356B0", 0x8020A2D0, None),
    (200, 6, "D_8020A2D0_6356B0", 0x8020A2D0, None),
    (252, 4, "func_8000DF10_EB10", 0x8000DF10, None),
)
SUBSTITUTIONS = (
    (b"s32 func_8000E4E4_F0E4(f32, f32, s32, s32, u8 *, u8 *, u8 *);",
     b"s32 func_8000E4E4_F0E4(f32, f32, f32, f32, f32 *, f32 *, f32 *);"),
    (b"FIELD(temp_v1, s32 *, 0x10), FIELD(temp_v1, s32 *, 0x14), arg1 + 8, arg1 + 0xC, arg1 + 0x10);",
     b"FIELD(temp_v1, f32 *, 0x10), FIELD(temp_v1, f32 *, 0x14), (f32 *)(arg1 + 8), (f32 *)(arg1 + 0xC), (f32 *)(arg1 + 0x10));"),
)


def typed(body):
    for old, new in SUBSTITUTIONS:
        require(body.count(old) == 1, "unexpected older F0E4 caller source")
        body = body.replace(old, new)
    return body


def witness():
    return dict(
        caller=NAME, target=TARGET, rom_offset=ORIGINAL, vma=VMA, original_bytes=SIZE,
        retained_source=SOURCE.as_posix(), retained_object=OBJECT.as_posix(),
        historical_batch=HIST, historical_manifest_sha256=MANIFEST,
        historical_source_sha256=OLD, revised_source_sha256=NEW,
        historical_negative_sha256=OLD_BAD, negative_source_sha256=BAD,
        historical_raw_object_sha256=GOOD_RAW, revised_raw_object_sha256=GOOD_RAW,
        historical_installed_object_sha256=GOOD, revised_installed_object_sha256=GOOD,
        historical_linked_elf_sha256=ELF, revised_linked_elf_sha256=ELF,
        raw_code_sha256=RAW_TEXT, linked_code_sha256=TEXT, flags=list(rp.FLAGS),
        linked_relocations=[list(v) for v in GRAPH], negative_first_byte=63,
        changed_control_bytes=[63], negative_raw_object_sha256=BAD_RAW,
        negative_installed_object_sha256=BAD_TRIMMED, negative_linked_elf_sha256=BAD_ELF,
        negative_linked_code_sha256=BAD_TEXT, native_negative_rejected=True,
        old_and_new_raw_objects_byte_identical=True, changed_selector_count=0,
        extra_native_matches=0, compiler_quirk_outcome="NO_NEW_COMPILER_FINDING",
    )


def sources(root):
    prior = root / "research" / HIST
    here = root / "research" / NS / "caller"
    old, negative = prior / "sources" / NAME / "candidate.c", prior / "sources" / NAME / "negative.c"
    new, bad = here / "candidate.c", here / "negative.c"
    manifest = prior / "usa-candidates.json"
    for path, pin in ((manifest, MANIFEST), (old, OLD), (negative, OLD_BAD), (new, NEW), (bad, BAD)):
        file_pin(path, pin)
    row, = [x for x in reg.read(manifest) if x["name"] == NAME]
    require((row["region"], row["source_sha256"], row["negative_sha256"], row["raw_sha256"],
             row["code_sha256"], row["rom_offset"], row["original_bytes"], row["vma"], row["flags"],
             row["negative_first_byte"], row["named_text_relocs"]) ==
            ("usa", OLD, OLD_BAD, RAW_TEXT, TEXT, ORIGINAL, SIZE, VMA, rp.FLAGS, 63,
             [list(r[:3]) for r in GRAPH]), "historical caller receipt changed")
    a, b, c = old.read_bytes(), new.read_bytes(), bad.read_bytes()
    require(typed(a) == b and typed(negative.read_bytes()) == c, "unreviewed caller source edit")
    return a, b, c


def check_snapshot(co, *, revised):
    file_pin(co / SOURCE, NEW if revised else OLD)
    file_pin(co / OBJECT, GOOD)


def linked_view(image):
    sec = image.function(NAME)
    graph = tuple((r.offset - sec.value, r.relocation_type, r.symbol.name, r.symbol.value, r.addend)
                  for r in image.relocations(sec.section)
                  if sec.value <= r.offset < sec.value + sec.size)
    require((sec.value, sec.size, graph) == (VMA, SIZE, GRAPH), "caller linked identity/binding")
    return image.code(sec)


def compile_revision(co, prior, rom, work):
    """Compile and link old, typed and typed negative before altering the caller."""
    check_snapshot(co, revised=False)
    start = (co / OBJECT).stat()
    history, revised, control = sources(reg.ROOT)
    original = rom[ORIGINAL:ORIGINAL + SIZE]
    require(sha(original) == TEXT and linked_view(Elf32(prior.read_bytes())) == original,
            "caller original code")
    defs = {n: v for _, _, n, v, _ in GRAPH}
    old_object = Elf32((co / OBJECT).read_bytes())
    require(old_object.undefined() == defs.keys(), "unexpected caller undefined symbols")
    work.mkdir(mode=0o700)
    ld = work / "caller.ld"
    ld.write_text(linker_script(NAME, VMA, defs, defs))
    compiled = []
    for label, body, raw_pin, obj_pin, elf_pin, code_pin in (
        ("historical", history, GOOD_RAW, GOOD, ELF, TEXT),
        ("revised", revised, GOOD_RAW, GOOD, ELF, TEXT),
        ("negative", control, BAD_RAW, BAD_TRIMMED, BAD_ELF, BAD_TEXT),
    ):
        slot = work / label
        src, obj = slot / SOURCE, slot / OBJECT
        src.parent.mkdir(parents=True)
        obj.parent.mkdir(parents=True)
        src.write_bytes(body)
        for item in ("include", "libultra"):
            (slot / item).symlink_to(co / item, target_is_directory=True)
        env = {**os.environ, "TMPDIR": str(slot)}
        invoke(slot, slot / "cc.log",
               [co / clock.TD / "cc", *rp.FLAGS, "-o", OBJECT, SOURCE], env)
        file_pin(obj, raw_pin)
        raw = obj.read_bytes()
        rp.cross._trim_object(obj, SIZE, original)
        file_pin(obj, obj_pin)
        elf = slot / "caller.elf"
        invoke(slot, slot / "ld.log",
               ["mips-linux-gnu-ld", "-T", ld, "--emit-relocs", "-o", elf, obj])
        file_pin(elf, elf_pin)
        code = linked_view(Elf32(elf.read_bytes()))
        require(sha(code) == code_pin and [i for i, (a, b) in enumerate(zip(original, code, strict=True))
                  if a != b] == ([63] if label == "negative" else []),
                "caller code or negative control")
        compiled.append((raw, obj.read_bytes()))
    require(compiled[0] == compiled[1] and compiled[1][1] == (co / OBJECT).read_bytes()
            and compiled[2] != compiled[1], "caller object bytes or control")
    check_snapshot(co, revised=False)
    require((co / OBJECT).stat().st_ino == start.st_ino, "caller object replaced during proof")
    src = co / SOURCE
    require(src.stat().st_nlink == 1, "caller source is a shared hardlink")
    temp = src.with_suffix(".f0e4-pending")
    with temp.open("xb") as f:
        f.write(revised)
    file_pin(temp, NEW)
    temp.chmod(stat.S_IMODE(src.stat().st_mode) & 0o666)
    temp.replace(src)
    check_snapshot(co, revised=True)
    require((co / OBJECT).stat().st_ino == start.st_ino, "source transition replaced caller object")
    return witness()
