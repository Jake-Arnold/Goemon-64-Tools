# File 19 scene controller

Both regional callbacks match under IDO 5.3. The baseline is
`stable/decomp` at `08e34dadaecf0e32464132b7b930e68cf80f12c0` (#428),
verified against source artifact 17369301219. Neither body was C on that
base. The two regional target intervals exclude their 760-byte predecessors
and the pools. No File 18 changes are part of this batch.

| Region | Original callback | Original bytes | Call sites | Relocations before → after |
| --- | --- | ---: | ---: | ---: |
| Japan-0 | [func_80212430_699B30](japan_0/candidate.c) | 9,352 | 351 | 80,667 → 80,705 |
| USA | [func_8020D640_695040](usa/candidate.c) | 9,344 | 351 | 82,137 → 82,175 |

## Behaviour and confidence

The existing File 19 initialisers [Japan-0](../neighbor8_20261205/sources/japan_0/func_802148B8_69BFB8/candidate.c)
and [USA](../neighbor8_20261205/sources/usa/func_8020FAC0_6974C0/candidate.c)
register these callbacks. The work pointer is at actor +0x5c on o32.
A 49-entry dispatch advances a timer, creates groups of objects, updates
their motion and releases them. State 2 reads a big-endian halfword at
system +0x3adf4. Values 0 through 6 select states 3, 7, 14, 21, 29, 38
and 44. Other values select state 3. That path requests event 0x308.
State 4 positions an object at depth 190 and state 5 stops it at 130.
Japan uses Y = 0.0f at both sites, USA uses −4.0f. These sites account
for the eight-byte difference. Some state changes fall through to the
next case. The shared tail increments the timer and conditionally projects
the view onto the backdrop.

The fixed system slots were already paired in the address catalogue.
Each controller independently loads the regional pointer (Japan-0
0x80161db8, USA 0x8015c5c8). The halfword at +0x3adb6 and bytes at
+0x3adca and +0x3add5 are relative to that pointer. No new fixed address
or saved-event pairing is claimed. The calls, constants, target addresses
and layout used by the compiled body have direct machine-code evidence.
Field labels, parameter meanings and the scene interpretation are inferred.
There was no in-game test.

## How the match was found

Starting from regional Splat input and m2c output, the reconstruction
uses typed work fields, a view, explicit states and loops. Both functions
have a 144-byte frame. The first Japanese branch difference was at +0x30.
The target moved from 60 bytes too far to eight bytes short after using
early exits in 17 arms. Typing the counter as a byte member left four
bytes missing. Removing a redundant mask on a byte argument restored the
size and all 56 table targets. Declaring the view pointer before the three
position locals then restored the stack slot at +0x448.

The multiline version still differed in two instructions per cleanup loop,
starting at +0x4ec in Japan and +0x4e4 in USA. The pointer advanced before
the branch and the callback result was stored in the delay slot. Keeping
each of those six loops on a single line restored the original order in
USA, then independently in Japan. Preserve those line breaks. The small
[reproducer](loop.c) isolates this scheduling effect. An explicit pointer
step via the loop index and the post-test control likewise preserve the
store order in that example. See [loop.json](loop.json) for exact flags.

[attempts.json](attempts.json) records all probes, including the first
raw relocation difference at +0x38 (named table to section reference).
The isolated reports use the split loops as controls. The full proof uses
a separate test, changing only the initial timer threshold from 3 to 4.
This changes the instruction at +0x50 and only the byte at +0x53
in each complete expanded ROM. Its pool and graph still agree.

## Proof of the owner split

The earlier reconstructed text owner contains two functions. Its prefix
remains assembly with identical bytes and relocations. The independent
named assembly reproduces all 443 original text records in the suffix.
The data owner has 2,376 bytes before the 304-byte pool and 344 after.
Both outside ranges, their relocations and the 12 named pool views are
preserved. The split describes reconstructed ownership only. The original
translation-unit boundary is unknown.

A second assembly reference comes directly from the pinned original
instructions and data. It derives 49 + 7 destinations and ten doubles
without reading generated C or object output. All pre-link text and pool
bytes, symbol targets, addends and relocation multiplicities agree with
the compiler (425 text and 56 pool records). After linking, the proof
requires the entire predecessor graph with exactly these changes.

- Eighteen references to four numeric system offsets become literal immediates.
- Twenty-four pool references become section-relative. The jump tables gain
  56 local R_MIPS_32 references.
- Only Japan replaces two references to the local asset alias with
  D_800A1B0 at the same value, 0x0800a1b0.

The net increase is 38 records per region. The independent reference,
candidate and changed timer must each have the predicted graph. This is
a scoped dual-reference comparison. The old and new graphs differ.
Five original zero-sized ABS labels per region need guarded restoration
of the undefined symbol type. The USA linker also inherits 12 prior ABS
type annotations. The checks constrain the edits to symbol metadata and
verify names, values, sizes and original definitions.

Both positive builds reproduce the original 32 MiB expanded and 16 MiB
retail images byte for byte. All 7,376 function identities, 26,393 Japan
and 26,714 USA globals, and 1,117 Japan and 1,105 USA allocated sections
survive. Strict inventory removes only the target marker in each region.
A second compilation and link reproduced the candidate ELF and both ROMs.
The [Japan proof](../../results/japan_0_file19_699b30_20261220_g2.json)
and [USA proof](../../results/usa_file19_699b30_20261220_g2.json)
pin the input manifests, ELF identities, complete graph hashes and deltas.

## Reproducing the objects in another checkout

The first Japan-0 checkout replay on #425 exposed a difference in .mdebug.
Changing the absolute source argument changed the debug filename in both
the candidate and timer control. All other sections agreed. The proof now
copies the standalone C into a fresh working directory and gives IDO a
fixed relative source argument. It checks the exact filename in the
unmodified debug section. The compiler flags are unchanged.

[Path controls](path_controls.json) record both builds of each final
object and the earlier absolute-path failures. The second relative build
used a separate copy of the sources and a different output root. Each
region reproduced all six objects, including the retained assembly
fragments and both independent references. The final native receipts use
fresh relative-input builds on the merged #428 predecessor. The
historical controls and their original base are retained in attempts.json. Historical probe object hashes depend on
the original diagnostic pathname. Use source, instruction, pool and
relocation evidence for those probes.

## Replay

Run from the repository root. The host driver uses the actual C with
typed stubs and Clang ASan/UBSan. It covers selector bounds, timer edges,
fallthrough, callback mutation, cleanup of 20 objects, byte conversions,
counter wrap and camera guards. The following commands need no ROM.

```sh
python3 -m decomp.research.file19_699b30_20261220.host
python3 -m unittest decomp.test_file19_699b30 decomp.test_batch_registry decomp.test_promotion_integrity
python3 -m decomp.promotion_integrity --validate
python3 -m decomp.batch_registry
python3 -m decomp.research.file19_699b30_20261220.controls "$NEW_CONTROLS"
```

For native replay use Python 3.11+ with pyelftools, assertions enabled,
the repository-pinned MIPS binutils and mips-linux-gnu-readelf on PATH.
Use a private Splat checkout of upstream
`7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, its IDO 5.3, and the regional
#428 selected objects, linker scripts and ELF pinned by scope.json.
Supply the original expanded and retail images and verified codec manifest.
GOEMON_PYTHON names the codec interpreter (tested with Python 3.10,
lzkn64 0.2.0 and PyYAML 6.0.3). Use a fresh independent output directory
for each region, usa and japan_0. The Mac trials used Blink to execute
the pinned Linux tools. An optional --runner launcher accepts the tool
name and argument list.

```sh
python3 -m decomp.research.file19_699b30_20261220.proof \
  --region "$REGION" --upstream "$UPSTREAM" --parent "$PARENT" \
  --out "$NEW_OUT" --expanded "$EXPANDED" --retail "$RETAIL" \
  --manifest "$ROMMY_MANIFEST" --binutils "$MIPS_BIN" --python "$GOEMON_PYTHON"
```

To replay a source probe or loop.c, read decomp/COMPILER_QUIRKS.md,
then from the upstream checkout run its tools/ido-5.3/cc with the exact
ordered flags in attempts.json or loop.json, followed by `-o "$OBJ" "$SRC"`.
For the diagnostic probes use absolute paths. Compare the first instruction and relocation before
changing any variable. The compiler inputs, images, original assembly,
objects and executable files remain private.
