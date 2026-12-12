# Japan-0 File 12: two isolated probes, 920 original bytes

**Source-only checkpoint, not a promotion.** Two stock-IDO objects agree with their original ASM-owner slices and named records on the exact #379 predecessor. Each changed source failed in the predicted word. No G2 or ROM link was made. No C or control for any held-out identity is included.

## What changed

| Japan-0 | USA donor in #376 | Positive change | Single control | First changed word |
| --- | --- | --- | --- | --- |
| 5D581C, 712 B | 5D09CC | Rename definition; rename rotation helper in both declaration and call | lower Y bound 5.0f to 4.0f | +0x6C |
| 5D5CC4, 208 B | 5D0E74 | Rename definition only | success sentinel 0x7fff to 0x7ffe | +0xC4 |

The first function's pre-link text already agreed with the USA donor digest. A regional call address accounts for the only linked-text difference. The active JP call at +0x240 must remain an original named R_MIPS_26 to func_800336B4_342B4, addend zero. No call-word alteration, numeric address substitution, graph normalization or metadata exception is allowed. The second function has no outgoing fixup, but **does** have an incoming call from its retained ASM prefix.

## Verify before use

1. Verify the outer ZIP hash against the separate handoff. Enter the extracted directory and run `sha256sum -c SHA256SUMS`. This is a digest-pinned record, not a digital signature.
2. Verify both USA donor Git blob IDs directly against merge #376; their content and the USA manifest also occur in the exact #379 source archive. Reconstruct each positive by applying only the symbol substitutions in provenance.json; reproduce each negative by the specified single replacement. Assert all SHA-256s in japan_0-candidates.json.
3. The archive, original inputs, IDO, script, unsplit Splat and active-owner pins in provenance.json are **#379 evidence**. If #380 or any later PR lands, independently authenticate the new merge archive and prepared snapshot, compare the two original object slices, all incoming and outgoing records, script bindings, ownership, active ledger, compile flags and original bytes again. Keep the old evidence immutable and write a new base-specific record. Any changed prerequisite, unexpected owner or prior claim blocks automatic reuse until reconciled. The two transition owners in #380 do not overlap these two; a shared registry, global graph and ELF still require fresh proof.

## Reproduce isolated checks privately

Use the repository's pinned upstream checkout and a separate, authenticated pristine input. Do not run in or edit the prepared predecessor. Check actual user quota and free inodes before allocating disposable scratch. For each manifest row:

1. Require the exact address, positive FUNC extent, original .NON_MATCHING marker and file_12 section. Validate the original expanded slice and Splat offsets, VMAs and all words in both the unsplit 5D5500.s reference and current active owner. Use decomp.native_probe_helpers251.get_original_splat_lines and original_relocs or an equivalent independent comparison. Read the active object's .text slice using owner_text_offset and original_bytes; require raw_text_sha256 and the full named fixups. Do not compare a raw unresolved call directly against its linked destination.
2. Read decomp/COMPILER_QUIRKS.md and verify the compiler hash before each compile. In the checkout, use tools/ido-5.3/cc with the full ordered flags array from the manifest, then -I followed immediately by the absolute kit directory in the same argument, -o, a separate disposable object path, and the absolute candidate.c path. Repeat for negative.c under exactly the same flags. No default, alternate or extra optimisation profile.
3. Require one exact positive-size function at offset zero, no nontext payload, and exact raw body digest, size and graph. The compiler emits 720 text bytes for 5D581C, of which eight are zero alignment bytes beyond the 712 B FUNC. It emits 208 text bytes for 5D5CC4. Both are 16-byte aligned in isolation. Compare only after checking extent, padding and named REL addends. Each control must change precisely the one word listed above with unchanged size and graph. Stop on the first unexpected discrepancy; do not launch variants.

## Next gate: on the new verified predecessor, not in this packet

1. Lease both active owners together. Use the repository's original standalone-ASM plan plus stage_with_prefix with the stated namespace in an isolated checkout. There should be two C slots and two retained ASM fragments. owner-plan.json gives half-open ROM ranges and expected #379 script anchors. Resolve by unique path, section and identity, never by line number. Keep the already-accepted function between owners. Preserve each incoming call by original symbol, site, type, and addend, including the prefix call. No duplicate owners, no new payload or substituted code.
2. For each target create an independent Splat reference from the single complete original block with the correct header in pristine 5D5500.s. Follow decomp/run_promotion.py's ordinary reference step: mips-linux-gnu-as -EB -mtune=vr4300 -march=vr4300 -mabi=32 -Iinclude -I. -o REF.o REF.s. Recheck body, flags, extent, padding, exact relocations, changed-source controls and nontext using the current canonical checks. The isolated observations do not replace this.
3. Preserve all 113 original text fixups across the two owners and replacements (one and 112 respectively), all original symbol spellings and addends, full global/relocation/section identities, all 7,376 positive-sized functions and exactly the two intended marker removals. Permit only the existing validated zero-alignment trim, never an edited instruction or wildcard exception. Validate fresh independent references, candidate and required full changed-source controls, 32 MiB expanded and 16 MiB retail equality, installed-layout relink, two independent clean roots, registry and unaffected-region checks. Run full local and hosted merge-ref CI, then verify the actual merged source archive before counting anything.
4. Keep the three later hold-outs separate. If the pair lands first, re-resolve the first two in the preserved suffix of the second owner; handle them with a single coordinated lease and preserve 5D5FC4. The third belongs to the separate jp55 owner. All remain ASM and unattempted in this pilot. Do not assume suffix names or offsets on a later tree.

The isolated failures are controlled comparisons, not proof of gameplay or historical source spelling. No ROM, original ASM, compiled object, ELF, private path, credentials or private build input is distributed.
