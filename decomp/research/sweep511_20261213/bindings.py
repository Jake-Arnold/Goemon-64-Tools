"""Retain the original numeric data owners. Never replace IDO instructions or text relocations."""

import re
import struct
import subprocess

from decomp.probe import Elf32

from .scope import sha


def require(test, reason):
    if not test:
        raise ValueError(reason)


def payload(elf, section):
    return elf.payload(elf.names.index(section))


def relocations(elf, section=".text"):
    return sorted(
        [r.offset, r.relocation_type, r.symbol.name]
        for r in elf.relocations(elf.names.index(section))
    )


def global_symbols(text):
    result = {}
    for line in text.splitlines():
        p = line.split()
        if len(p) == 8 and p[4] == "GLOBAL" and p[6] != "UND":
            if p[7] in result and result[p[7]] != p[1:7]:
                raise ValueError("ambiguous global " + p[7])
            result[p[7]] = p[1:7]
    return result


def verify_pool(row, elf, rom):
    name = row["binding"]["symbol"]
    table = row["binding"]["purpose"] == "jump table"
    count = row.get("table_count", 0)
    ri = elf.names.index(".rodata")
    require(table == (count > 0) and count <= 24, "table case count")
    entries = relocations(elf, ".rodata")
    require(entries == [[4 * i, 2, ".text"] for i in range(count)], "pool relocation drift")
    size = 4 * (count or 1)
    pool = elf.payload(ri)
    require(len(pool) == (size + 15) & ~15 and not any(pool[size:]), "pool extent or padding")
    offset = int(name.split("_")[-1], 16)
    expected = rom[offset : offset + size]
    if table:
        words = struct.unpack(">" + str(count) + "I", pool[:size])
        require(
            all(v < row["original_bytes"] and v % 4 == 0 for v in words), "case outside function"
        )
        resolved = b"".join(struct.pack(">I", row["vma"] + v) for v in words)
    else:
        resolved = pool[:size]
    require(resolved == expected, "compiler pool differs from original data owner")
    return expected


def independent_link(row, raw_object, folder, symbols, rom, pool):
    """Link the unchanged compiler object at the stock text and pool VMAs first."""
    name = row["binding"]["symbol"]
    vma = row["vma"]
    code = rom[row["rom_offset"] : row["rom_offset"] + row["original_bytes"]]
    declarations = []
    for symbol in sorted({s for _, _, s in row["named_text_relocs"]}):
        if pool and symbol == name:
            continue
        key = "_" + name[1:] if symbol == name else symbol
        require(re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*", key), "invalid reference name")
        declarations.append(f"{key} = 0x{symbols[symbol][0]};")
    script = folder / "original-address.ld"
    sections = [f".text {vma:#x} : SUBALIGN(4) {{ *(.text) }}"]
    if pool:
        sections.append(f".rodata 0x{symbols[name][0]} : SUBALIGN(4) {{ *(.rodata) }}")
    script.write_text(
        "\n".join(
            declarations
            + [
                "SECTIONS {",
                *sections,
                "/DISCARD/ : { *(.reginfo) *(.MIPS.abiflags) *(.options) *(.mdebug) }",
                "}",
            ]
        )
        + "\n"
    )
    linked = folder / "raw-linked.elf"
    with (folder / "raw-link.log").open("wb") as stream:
        subprocess.run(
            ["mips-linux-gnu-ld", "-EB", "-T", script, "--emit-relocs", "-o", linked, raw_object],
            check=True,
            stdout=stream,
            stderr=subprocess.STDOUT,
        )
    elf = Elf32(linked.read_bytes())
    func = elf.function(row["name"])
    require(
        func.value == vma and func.size == len(code) and elf.code(func) == code, "raw IDO VMA link"
    )
    if pool:
        section = elf.sections[elf.names.index(".rodata")]
        require(
            section[3] == int(symbols[name][0], 16)
            and payload(elf, ".rodata")[: len(pool)] == pool,
            "raw linked table or literal",
        )
    return sha(linked.read_bytes())


def bind(row, obj, folder, stock, prior, rom):
    """Split only a proven duplicate pool, or map the non-C dot label spelling."""
    binding = row["binding"]
    name = binding["symbol"]
    mode = binding["purpose"]
    require(mode in ("label", "float", "jump table"), "unknown binding")
    require(
        name in prior
        and prior[name] == stock[name]
        and int(name.split("_")[-2].lstrip(".L"), 16) == int(prior[name][0], 16),
        "owner identity " + name,
    )
    require(
        all(prior[s][0] == stock[s][0] for _, _, s in row["named_text_relocs"]),
        "reference VMA mismatch",
    )
    raw = obj.read_bytes()
    original = folder / "raw.o"
    original.write_bytes(raw)
    elf = Elf32(raw)
    text = payload(elf, ".text")
    z = row["original_bytes"]
    require(
        elf.function(row["name"]).size == z
        and sha(text[:z]) == row["raw_sha256"]
        and not any(text[z:]),
        "unmodified text or padding",
    )
    old = "_" + name[1:] if mode == "label" else ".rodata"
    named = row["named_text_relocs"]
    expect = sorted([a, t, old if s == name else s] for a, t, s in named)
    require(
        relocations(elf) == expect and [t for _, t, s in expect if s == old] == [5, 6],
        "raw compiler named references",
    )
    pool = b"" if mode == "label" else verify_pool(row, elf, rom)
    if pool:
        require(
            prior[name][2] == "OBJECT"
            and (
                int(prior[name][1]) == len(pool)
                if mode == "jump table"
                else int(prior[name][1]) >= len(pool)
            ),
            "original pool owner extent",
        )
        # A single altered destination or literal must break independent verification.
        mutated = bytearray(raw)
        mutated[elf.sections[elf.names.index(".rodata")][4] + 3] ^= 4
        try:
            verify_pool(row, Elf32(mutated), rom)
        except ValueError:
            pass
        else:
            raise ValueError("pool mutation accepted")
    raw_link = independent_link(row, original, folder, prior, rom, pool)
    sh = struct.unpack_from(">I", raw, 32)[0]
    symtab = elf.names.index(".symtab")
    syms = elf.sections[symtab]
    strings = syms[6]
    (index,) = [i for i, sym in enumerate(elf.symbols) if sym.name == old]
    at = syms[4] + index * 16
    sym = elf.symbols[index]
    data = bytearray(raw)
    if mode == "label":
        require(
            name.startswith(".L")
            and sym.value == sym.size == sym.section == 0
            and prior[name][1:3] == ["0", "NOTYPE"],
            "wrong interior label",
        )
        pos = elf.sections[strings][4] + struct.unpack_from(">I", raw, at)[0]
        require(raw[pos : pos + len(old) + 1] == old.encode() + b"\0", "label spelling")
        data[pos] = ord(".")
        obj.write_bytes(data)
    else:
        # IDO emits a single section symbol immediately before the globals.
        # Preserve its index. The original, unchanged data file owns the bytes.
        allowed = {
            "",
            ".text",
            ".rodata",
            ".options",
            ".reginfo",
            ".rel.text",
            ".symtab",
            ".strtab",
            ".shstrtab",
            ".mdebug",
        }
        if mode == "jump table":
            allowed.add(".rel.rodata")
        require(
            set(elf.names) == allowed
            and len(elf.names) == len(allowed)
            and index == syms[7] - 1
            and sym.kind == 3
            and sym.value == 0
            and sym.section == elf.names.index(".rodata"),
            "unexpected compiler sections",
        )
        old_strings = elf.payload(strings)
        new_strings = old_strings + name.encode() + b"\0"
        struct.pack_into(">II", data, sh + 40 * strings + 16, len(data), len(new_strings))
        data.extend(new_strings)
        struct.pack_into(">I", data, sh + 40 * symtab + 28, index)
        struct.pack_into(">IIIBBH", data, at, len(old_strings), 0, 0, 16, 0, 0)
        owner = folder / "external-pool.o"
        owner.write_bytes(data)
        subprocess.run(
            ["mips-linux-gnu-objcopy", "--remove-section=.rodata", owner, obj], check=True
        )
    bound = Elf32(obj.read_bytes())
    require(
        payload(bound, ".text") == text
        and relocations(bound) == named
        and payload(elf, ".rel.text") == payload(bound, ".rel.text")
        and not bound.layout_reason(row["name"]),
        "code or text relocation bytes changed",
    )
    return dict(
        raw_link_sha256=raw_link,
        checked_data_bytes=len(pool),
        data_sha256=sha(pool) if pool else None,
        raw_text_relocations_sha256=sha(payload(elf, ".rel.text")),
        data_mutation_rejected=bool(pool),
        bound_sha256=sha(obj.read_bytes()),
    )
