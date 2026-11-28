"""Conservative source-only cross-region donor adaptation helpers.

These helpers propose hypotheses, not matching-C proof. No original reference,
object code, relocation record or verifier is modified. Callers must retain the
baseline and run native positive/negative and full G2 gates independently.
"""
from __future__ import annotations

from dataclasses import dataclass
from pathlib import Path
import re
from collections import defaultdict


@dataclass(frozen=True)
class SourceVariant:
    source: str
    reason: str


# IDO 5.3 MIPS ABI sizes, deliberately limited to unambiguous primitive types.
_WIDTHS = {'s8': 1, 'u8': 1, 'char': 1, 'signed char': 1, 'unsigned char': 1,
           's16': 2, 'u16': 2, 'short': 2, 'unsigned short': 2,
           's32': 4, 'u32': 4, 'int': 4, 'unsigned int': 4, 'f32': 4,
           'float': 4, 's64': 8, 'u64': 8, 'f64': 8, 'double': 8}
# A single HI/LO pair only: do not guess multiple-HI pairing, jump-table or
# section-relative relocations, or addends for function pointers.
_HI = 'R_MIPS_HI16'
_LO = 'R_MIPS_LO16'
_TYPE = '|'.join(re.escape(t) for t in sorted(_WIDTHS, key=len, reverse=True))
_INCLUDE = re.compile(r'^\s*#\s*include\s+"([^"\n]+)"', re.M)


def mapped_headers(source: str, source_dir: Path, destination: Path,
                   search_dirs: tuple[Path, ...], replace, *,
                   target_provided: frozenset[str] = frozenset({'common.h', 'ultra64.h'})) -> dict[str, bytes]:
    """Recursively resolve donor-private quoted headers, preserving relative paths.

    Target-provided SDK/common headers remain target-provided. Reject traversal,
    collisions and conflicting recursive include contexts rather than flattening.
    Return UTF-8 bytes so callers can hash the exact compiler inputs.
    """
    files: dict[str, bytes] = {}
    origins: dict[str, Path] = {}
    seen: set[tuple[str, Path]] = set()
    def walk(body: str, local: Path, relative: Path, depth: int = 0) -> None:
        if depth > 32 or len(files) > 256:
            raise ValueError("donor include graph exceeds conservative bound")
        for name in _INCLUDE.findall(body):
            if name in target_provided:
                continue
            path = Path(name)
            if path.is_absolute() or '..' in path.parts or '\\' in name:
                raise ValueError(f'unsafe donor include {name!r}')
            candidates = [local / path, *(p / path for p in search_dirs)]
            existing = next((p for p in candidates if p.is_file()), None)
            # The target compiler may provide other legitimate headers; a missing
            # local file is not proof that an invented declaration is justified.
            if existing is None:
                continue
            rel = (relative / path).as_posix()
            resolved = existing.resolve()
            if rel in origins and origins[rel] != resolved:
                raise ValueError(f'conflicting donor include {rel}')
            if (rel, resolved) in seen:
                continue
            seen.add((rel, resolved))
            origins[rel] = resolved
            text = replace(existing.read_text())
            files[rel] = text.encode()
            target = destination / rel
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_bytes(files[rel])
            walk(text, existing.parent, Path(rel).parent, depth+1)
    walk(source, source_dir, Path('.'))
    return files


def _signed16(value: int) -> int:
    return value - 0x10000 if value & 0x8000 else value


def infer_addend_variants(source: str, generated: bytes, reference: bytes,
                         generated_relocations: list[tuple[int, str, str]],
                         reference_relocations: list[tuple[int, str, str]],
                         size: int, *, max_variants: int = 3) -> list[SourceVariant]:
    """Propose typed array access when only a scalar global addend differs.

    A single HI/LO pair, identical named relocations, identical instructions
    apart from addend immediates, one direct scalar extern and exactly one use
    are necessary. A zero addend in the existing C is required. The proposed
    array index is calculated from the independently assembled reference, never
    from a regional displacement heuristic. The native compiler can still reject
    it or change scheduling; no match is claimed here.
    """
    if not (1 <= max_variants <= 3 and size % 4 == 0 and
            len(generated) >= size and len(reference) >= size and
            not any(generated[size:]) and not any(reference[size:]) and
            sorted(generated_relocations) == sorted(reference_relocations)):
        return []
    by_symbol = defaultdict(list)
    for off, kind, sym in reference_relocations:
        if off < 0 or off + 4 > size or off % 4:
            return []
        by_symbol[sym].append((off, kind))
    g = [int.from_bytes(generated[i:i+4], 'big') for i in range(0,size,4)]
    r = [int.from_bytes(reference[i:i+4], 'big') for i in range(0,size,4)]
    diffs = {i*4 for i,(a,b) in enumerate(zip(g,r)) if a != b}
    if not diffs:
        return []
    variants = []
    for sym, sites in sorted(by_symbol.items()):
        if not re.fullmatch(r'[A-Za-z_][A-Za-z0-9_]*', sym) or sym.startswith(('func_', 'jtbl_')):
            continue
        hi = [a for a,b in sites if b == _HI]; lo = [a for a,b in sites if b == _LO]
        if len(sites) != 2 or len(hi) != 1 or len(lo) != 1 or hi[0] >= lo[0]:
            continue
        h,l = hi[0],lo[0]
        if not diffs <= {h,l} or any(g[o//4] >> 16 != r[o//4] >> 16 for o in (h,l)):
            continue
        if g[h//4] >> 26 != 15 or g[l//4] >> 26 not in {9,32,33,35,36,37,40,41,43,49,57}:
            continue
        def addend(words):
            return (words[h//4]&0xffff)*0x10000 + _signed16(words[l//4]&0xffff)
        old, new = addend(g), addend(r)
        if old != 0 or not 0 < new <= 0x1000000:
            continue
        declaration = re.compile(r'\bextern\s+(?P<type>'+_TYPE+r')\s+(?P<sym>'+re.escape(sym)+r')\s*;')
        declarations = list(declaration.finditer(source))
        if len(declarations) != 1:
            continue
        dec = declarations[0]; width = _WIDTHS[dec['type']]
        if new % width:
            continue
        uses = [m for m in re.finditer(r'\b'+re.escape(sym)+r'\b',source) if not dec.start() <= m.start() < dec.end()]
        if len(uses) != 1 or uses[0].start() < dec.end():
            continue
        use = uses[0]
        if re.match(r'\s*(?:\[|\(|->|\.)',source[use.end():]):
            continue
        index = new//width
        out = source[:use.end()]+f'[0x{index:X}]'+source[use.end():]
        out = out[:dec.end('sym')]+'[]'+out[dec.end('sym'):]
        variants.append(SourceVariant(out,f'{sym}: original named HI/LO addend 0 -> 0x{new:X}; {width}-byte typed scalar index'))
        if len(variants) >= max_variants:
            break
    return variants
