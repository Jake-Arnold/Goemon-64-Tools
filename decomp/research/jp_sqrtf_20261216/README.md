# Japan-0: two native square-root users (852 original bytes)

This pair extends the Japan checkpoint unchanged by #416
(`53f3ee61844847ca4efb8313fa769ea616f95f88`). It uses the exact #415
selected-object archive and restores the prior ELF in two separate roots.
No new recovery exception, historical source edit, symbol witness, synthetic
definition or linked-ELF edit is needed. This is independent of the held
jump-table work. The four other isolated sqrtf matches are not in this batch.

## Evidence

* `5E029C` (428 bytes) replaces the sole remaining function in
  `promo195_001_tail.s.o`. Its C is the published USA `5DB46C` after regional
  symbol substitution. The helper returns a 16-bit value; no incoming
  relocation names the target. Control: horizontal mask 0x3FF to 0x3FE;
  first differing expanded byte at +111.
* `5E64A4` (424 bytes) replaces one function in
  `japan_dec16targeted_20261216_005_000.s.o`. The 836-byte `5E6160` sibling
  retains its ASM, marker and references. The USA `5E1674` mapping preserves
  raw text. Japan declarations reflect its own helper signatures and the
  two published callers of `s32 func_8022AF14_5E64A4(void *)`; neither caller
  changes. JAL and HI/LO streams have different interleaving in the object
  but each ordered stream and the full named and typed final relocations
  agree. Control: selector 5 to 6; first differing expanded byte at +91.

Both outcomes are `NO_NEW_COMPILER_FINDING` against the pinned ledger.
IDO 5.3 with the normal -O2 -mips2 flags emits `sqrt.s` at +156 and +200
respectively. Each object has one unused undefined `sqrtf` and zero
relocations to it across **all** sections. The ordinary linker does not
retain that symbol. Both fully linked outputs have no unresolved symbols.
Each changed-C build differs by exactly one word in the target and is
rejected by both the isolated and full-ROM checks.

Each trial reassembles both old selectors exactly before replacing them.
The only C object trimming is four and eight bytes of zero alignment padding.
The program headers and allocated contents, 7,376 function identities,
80,636 named and typed references, and 26,393 stable globals agree.
Only the two requested NON_MATCHING markers disappear. Expanded and retail
images equal the supplied originals byte-for-byte. Japan moves from 6,197
to 6,199 unmarked functions, with 978,076 original matching-C bytes and
1,177 remaining assembly entries. USA is unchanged.

See `function-context.tsv` for observations versus inferences, and
`full.json` for selector, source, assembly, donor, linker and negative
control evidence. The canonical proof and strict inventory are in
`../../results/japan_0_jp_sqrtf_20261216_{g2,inventory}_20261216.json`.
The receipts describe local verification, not a claim of publication.

## Private reproduction

Use the source tree for this batch, Python 3.11+, native readelf, zstd,
the pinned MIPS binutils on PATH with their runtime libraries, original
IDO 5.3 in UPSTREAM/tools, and the matching Python 3.8 repacker dependencies.
STOCK is the pristine Japan splat tree; USA is the #416 selected-input
root with its verified linked ELF and selector plan. ARCHIVE is the
private #415 standalone selected-input archive. All input and work paths
must be absolute, with new output directories outside every input tree.
From this directory, in Bash:

```bash
set -eu
umask 077
tools=(--mips-bin "$MIPS_BIN" --python38 "$PYTHON38" --rommy "$UPSTREAM/tools/rommy.py"
       --lzkn64 "$LZKN64" --pyyaml "$PYYAML")
python3 -B replay.py --work "$WORK" --stock "$STOCK" --upstream "$UPSTREAM" \
  --usa "$USA" --archive "$ARCHIVE" --expanded "$EXPANDED" --retail "$RETAIL" "${tools[@]}"
python3 -B successor_backup.py --trial "$WORK" --out "$BACKUP" "${tools[@]}"
```

The replay checks both summary hashes and strict inventories. The final
command seals all 8,419 selected objects across 8,792 selectors, then
cold-restores the same successor twice. Compare the archive and receipt
digests to `successor-backup-receipt.json` and the registry entry.
The archive contains private compiled inputs. Never commit it, the build
roots, original images, raw assembly, linked executables or toolchain.
