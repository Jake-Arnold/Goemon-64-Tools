# File 27: 192-byte Japan-0 dispatcher

This promotes `func_080012AC_6B51AC` only. It is the Japanese counterpart to the already-promoted US dispatcher `func_080012C0_6B06D0`; it is not a new game discovery. An earlier C body was archived in [jp1686 pass509](../jp1686_promotion/sources/pass509/c_sources/func_080012AC_6B51AC.c). The standalone C expands the type header and removes a comment; the original donor remains intact.

The dispatcher chooses command `0x1DA`, `0x1DB` or `0x1DC` for switch values 1, 2 and 3. For other values it invokes a fallback when bit `0x100` at argument 0 + `0x68` is set; otherwise it copies a 16-bit value from argument 0 + `0xA8` into argument 1 + `0x7E`. No claim about the visible in-game interaction.

## Why a normal one-to-one relocation test rejects this function

Another overlay, File 14, takes the address of the dispatcher's shared return. The original owner is `6B3F00.s`; the previously promoted neighbour left exactly this body in `neighbor91_012_tail.s`. In the assembled original the global `.L08001360_6B5260` has six references: four internal return branches at offsets +0x4C, +0x64, +0x7C and +0xA0, and a HI16/LO16 pair in `func_801E2DB0_6512A0`. IDO resolves its own four branches without generating relocations. Its ten external relocation sites, symbol names, types and encoded addends are unchanged. The other overlay must still reach the exact address.

The adapter inserts `.L08001360_6B5260 = . + 0xB4;` **inside the same original `.file_27` section immediately before the single C input**, not as an absolute symbol. No code bytes or object relocation entries are rewritten. The predecessor linkage and native linkage differ only by the four named PC16 records: 80,686 → 80,682. The two incoming references in `.file_14` remain. No ordinary or U.S. comparison is relaxed.

## Reproduction

Use the published source archive for commit `72351d14e63eb4afe5d325a141cd434f57de16a1` (#374; inner tar SHA-256 `2a4643779969315dde4f2911d7e6f64dffe6422fc212e99c8a6ffdd0ff91dc3c`). For pre-activation replay, use its unmodified registry and regional document with this source package and scoped routing hooks; do not activate twice on an already-registered tree. Supply your own authorised Japanese stock input, original IDO 5.3, cross-binutils, Python with pyelftools, pinned `uv`/rommy, and the complete accepted Japan-0 predecessor build. Its ELF is `1412ac9551e2912d663a076a31166a4749df23280e55cccd73888f3c563ef51a`. It is still the Japan-0 #373 ELF because #374 changes USA only. No private delta or local workstation path is an input to the adapter.

```
python3 -m decomp.run_promotion --batch-id jpdispatch192_20261210 \
  --namespace jpdispatch192_20261210 --research-dir research/jpdispatch192_20261210 \
  --base-commit 72351d14e63eb4afe5d325a141cd434f57de16a1 \
  --jp-snapshot "$PUBLISHED_JP_BUILD" --jp-pristine "$STOCK_JP" \
  --work "$FRESH_WORK" --uv "$PINNED_UV" --jobs 1 --date-tag 20261210
python3 -m decomp.promotion_integrity --validate
python3 -m decomp.local_ci
```

Add `--activate` **only** on a disposable pre-registration source checkout to write the standard regional proof and registry fields. The normal historical batch replay takes its typed inputs from the published registry and calls the same adapter. The gate compares native code to independently assembled return branches along with 7,376 function identities, stable globals, allocated sections and the full ownership inventory. Both original reference variants are newly assembled and linked: the globally exported original reproduces the predecessor graph; the local-return original reproduces the candidate graph. Both are byte-identical to the original expanded ROM and change no markers. The native candidate exactly reproduces the 32 MiB expanded and 16 MiB retail images. Only its 192-byte function's assembly marker is dropped.

The invalid no-alias link must fail on exactly two unresolved references. Moving the alias four bytes must change only ROM byte `0x6512B3`; the changed command `0x1DA → 0x1D9` must change only the word at +`0x40` (byte +`0x43`). The raw, independently compiled candidate object is retained alongside its source and section-relative recipe. The verified ELF is written into the disposable checkout only after all proof checks, then relinked without a temporary object search path. The already-identical expanded image is not rewritten. No game data, binary inputs or generated disassembly are included.

## Independent checks

With `pyelftools` installed, run the separate read-only comparison on the prior and adopted ELF:

```sh
python3 decomp/research/jpdispatch192_20261210/audit_raw.py "$PRIOR_ELF" "$CANDIDATE_ELF"
```

[Independent receipt](raw-elf-audit.json): all 1,118 program headers and 1,125 allocated section headers are unchanged. Of 38,878 global or weak symbols, only the promoted function's 192-byte assembly-ownership marker disappears. The independent comparator covers every relocation (including the resolved symbol, addend and linked instruction), checks each original branch's destination, and preserves both incoming references. Removing the four expected local branches from the earlier graph gives the same SHA-256 on both sides: `53dbc8503d306ad546dd13d7343446f97f7bf5fa711e336015c7f121f58557fc`. This is a raw-record digest, not the normal registry's named-graph digest.

To exercise the C dispatcher with portable stubs rather than a game image:

```sh
cd decomp/research/jpdispatch192_20261210
out=$(mktemp -d)
src=sources/japan_0/func_080012AC_6B51AC
cc -std=gnu11 -O1 -fno-strict-aliasing -fsanitize=undefined -fno-sanitize-recover=all host.c "$src/candidate.c" -o "$out/positive"
cc -std=gnu11 -O1 -fno-strict-aliasing -fsanitize=undefined -fno-sanitize-recover=all host.c "$src/negative.c" -o "$out/negative"
"$out/positive"                         # exits 0: three commands, both defaults
"$out/negative"                         # intentionally exits 1: first command differs
```
