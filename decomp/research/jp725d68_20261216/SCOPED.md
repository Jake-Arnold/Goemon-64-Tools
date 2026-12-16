# Japan-0 725D68 — isolated zero-storage alias fix, not yet promoted

Baseline checked: Goemon-64-Tools #413, e9ac86780582dcc7268c13f62231d4ee1363fefa.
**Research-only handoff, not a full G2 result.** Both independent scoped runs
recreated the same proof.json, including the unchanged stock-IDO candidate,
changed-source rejection, typed owner witness and 16 host fixture paths.
The native source and its negative are the exact earlier private candidates.
metadata.json preserves their historical intake row and its historical
baseline. Do not install that old row unchanged as a new #413 manifest.
The new evidence is in proof.json. No new positive source variant was tried.

## Cause and check

The published owner build/japan_0/asm/japan_0/neighbor26_008_tail.s.o begins
with 725D68. Its original inline alabel D_080004D4_725F04 is a zero-size
FUNC at +0x19c, the branch word at 0x725F04. Splat also assigns that symbol
an absolute address. The published C consumer 7281E4 has an unsigned-char
array declaration and a HI16/LO16 address pair at 0x080027C8/0x080027D4.
When removing the assembly definition, the address stays the same but the
declaration can turn the linked symbol into ABS OBJECT. It is not a new
function or 628+ additional bytes of output.

The checked source jp725d68_abs_type.s preserves only that original type,
address, visibility and size as an ABS FUNC. Its object has no code, data or
relocations. The replacement C remains unedited; neither IDO bytes nor the
linked ELF are patched. This mirrors the existing JP18 link witness, scoped
only to this alias. Check the assembled witness *before* the link: the
genuine undefined_syms_auto.ld can mask the wrong numerical witness value.
The omission and wrong-type controls produce the correct code but incorrect
metadata and are explicitly rejected. Also reject wrong size, payload, extra
global, relocation, and missing, duplicate or preoccupied selector.

## Evidence and limits

Original and native C match all 628 bytes and the 44 named relocation sites.
Independent HI/LO pairs have different wire order; all site/name/type
triples, same-symbol order and 22 resolved addresses agree. The unchanged
negative changes the final queried flag from 0x37 to 0x36: it fails native
comparison at byte +427 and the host fixture at its flag-order check.
The 6,312-byte active owner was reconstructed to the recorded source and
object hashes from authenticated splat. Both split and unsplit owner bytes,
all three retained siblings and the actual 300-byte consumer, with their
relocations, were compared to the published ELF; target and consumer were
also compared directly with the original expanded ROM. The USA reference
721958 remains canonical and read-only. Its 628 masked bytes and 44 mapped
sites agree; its *different* local inline alias is never imported into Japan.

This diagnostic resolves external names from verified #413 addresses, not
the full production selector tree. 18 external placeholders have differing
types in this smaller ASM-versus-C link because real definitions are absent.
The candidate with or without the witness differs in just one linked global
type; this is **not** proof of full global parity. Existing consumer IDO
pointer-typing warnings and the diagnostic linker RWX warning are not
assertions of target behavior. Host sanitizer alignment is disabled as in
the prior fixture; the 32-bit typecheck is separate from host execution.

## Replay and next gate

Use the #413 source root on PYTHONPATH, with D its decomp directory, P a
private directory of #413 jp.elf, jp.ld, usa.elf and usa.ld, U the pinned
IDO upstream root, and the verified GNU MIPS toolchain on PATH. Place
the matching stock plain/ splat tree beside the expanded ROM. Then run:

    sha256sum -c SHA256SUMS
    python -B check.py /private/japan_0-expanded.z64 /private/fresh-output
    cmp proof.json /private/fresh-output/proof.json

For full verification first restore and verify the complete #413 Japan
selector set (8,415 distinct objects; 8,788 selectors). Use the ordinary
paired candidate split, retaining 5,684 bytes of sibling ASM. Assemble with
the pinned ASSEMBLER[:5] and call witness.validate before adding exactly
one zero-storage selector immediately following the replacement C selector
via witness.selector. In a no-witness control require just the expected
zero-size ABS FUNC to OBJECT difference after inherited guard checks;
never exempt it from full parity in either positive build. Keep every
prior guard and verify all original and prior stable globals, real reference
binding, semantic relocations, function identities, removal of only the
target NON_MATCHING marker, entire expanded and retail ROMs and the negative.
Require two independent fresh full rebuilds, successor backup restore and
CI before publication. No full-build, promotion or release credit here.
