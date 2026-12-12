# Japan-0 File 23: five Controller Pak dispatchers (564 bytes)

Basis: stable/decomp #382, commit `271725bd88830b4928e3f4bfa149afeae5fc1ed8`,
tree `92d7bdee42649fc440a2c4b6d7cdcefe88094359`. USA sources are leads,
not a region-wide offset rule or permission to change the USA installation.
The table gives original expanded ROM offsets and guest code VMAs, **not**
fixed addresses for a live watch. The last column is the single changed
expanded byte in each rejected, separately linked control.

| Japan-0 ROM | VMA | Bytes | USA lead ROM | Zero gate calls | Negative |
| --- | --- | ---: | --- | --- | --- |
| 6AE6CC | 801D0E4C | 100 | 6A9BDC | osPfsFileState | 6AE6E4 |
| 6AE730 | 801D0EB0 | 100 | 6A9C40 | osPfsNumFiles | 6AE748 |
| 6AE794 | 801D0F14 | 100 | 6A9CA4 | osPfsFreeBlocks | 6AE7AC |
| 6AE820 | 801D0FA0 | 132 | 6A9D30 | osPfsReadWriteFile, OS_READ | 6AE844 |
| 6AE8A4 | 801D1024 | 132 | 6A9DB4 | osPfsReadWriteFile, OS_WRITE | 6AE8C8 |

## What the code supports

The zero case uses the slot for the given port. The nonzero case calls
`func_801D1134_6AE9B4` with the port. The caller must supply port 0..3;
these functions do not validate it. The five entry points have no named
incoming relocations in the verified predecessor. That does not exclude
other forms of dispatch or demonstrate that any of them runs in a scene.
The return type models the value left in the ABI return register, not a
claim about historical prototypes or use by callers. In particular, the
USA read/write leads use void. No device, save or gameplay test is claimed.

`pak_file23.h` describes the observed 0x1B0-byte interval at the Japanese
symbol `D_8016C9E0_16D5E0`: four OSPfs slots of 0x68 bytes, four byte gates
at +0x1A0, then twelve unclassified bytes. The first gate byte is at
0x8016CB80 in Japan-0 and independently at 0x80167390 in USA. The latter
is not a saved-game offset translation. The producer in each expanded image
(Japan-0 6AE454, USA 6A9964) materializes the slot and gate roots separately.
For each port, if bit 0 of query byte +2 is clear, the likely-branch delay
slot stores one. Otherwise it attempts osPfsInitPak and stores zero without
checking its return. A zero gate **does not prove** initialization succeeded.
The five reader branches in each region corroborate the same per-port use.

`check_fields.py` checks the image hashes and writer/consumer instructions
in both regions, including signed low halves, branch displacements and
SDK targets. The two entries in `decomp/address_discoveries_v1.json` record
port zero as a one-byte field; the other three are separate bytes at +1..+3.
The scope is research only. A follow-up experiment would passively compare
the bytes before and after separate port queries, including a failed init,
and trace which existing branch is taken. No active probe, memory editing,
live catalogue, toolkit feature or permission to access a save is added.

## Compiler outcome and controls

The direct aggregate-index baseline shares the base computation under stock
IDO 5.3. All five seed forms were four bytes short, with four fixups instead
of six. See [JP23-PAK-ADDR](../../COMPILER_QUIRKS.md) and `attempts.json`
for the exact flags, compiler and input hashes, bounded failed hypotheses,
first differences and classifications. A second symbol can give the right
shape with the wrong identity. Byte offsets, volatile and scope changes
did not solve the mismatch. A separate const-pointer form emitted unwanted
data. The accepted form converts only the address of the gate array to a
pointer-width unsigned integer **before** indexing it. This relies on the
flat address ABI and is not a portable source reconstruction.

Each original body has HI16/LO16 on the single shared symbol with addend
0x1A0, another HI16/LO16 on it with zero addend, then the SDK and fallback
calls. All 30 original records must match in name, type, position, binding
and encoded addend, not just linked values. No generated text or relocations
are patched. Only the verified twelve zero bytes of end alignment beyond
each original FUNC are discarded. The inverted predicate in each negative
preserves all six fixups, but flips 0x04 in one branch byte at +24 or +36.
The different control outcomes do not imply an extra control on a device.

For reproducibility, `test_rebuild_all_exploratory_sources` regenerates the
30 source/header SHA pairs in `attempts.json` (including the unsuccessful
diagnostics) from the published forms and recorded line edits. For the
exploratory probes compile the resulting source with the paired header in
a fresh include directory, from the private Japan checkout, using its
`tools/ido-5.3/cc`, flags in recorded order, then `-I<directory> -o <object>
<source>`. The registered proof recompiles the five positives and five
inverted controls against the actual pinned header, not the experiments.
Exploration: `NEW_REPRODUCIBLE_QUIRK` for the verified form. Native replay:
`EXISTING_QUIRK_REPRODUCED`. A failed control or variant is not a match.

## Native proof boundaries

* Both owners are current artificial splits of pristine File 23 (6AE410),
  not assertions of original translation-unit boundaries. Reassemble each
  whole and each split from the verified blocks. Compare the functions,
  text and all 63 records over 1,336 bytes, including retained neighbors.
* `jp1686_029_001.s` (932 bytes, 45 fixups) keeps 6AE454..6AE6CC exclusive
  as `jpfile23_pak_20261212_001_000.s` (632 bytes, 27 fixups); the final
  three wrappers are now C. `exb007_007_000.s` (404 bytes, 18 fixups)
  replaces the first two wrappers and keeps 6AE928..6AE9B4 exclusive as
  `jpfile23_pak_20261212_000_tail.s` (140 bytes, six fixups). The 6AE7F8
  bridge and 6AE9B4 fallback are unchanged C. No other owners are claimed.
* Each of two independent installed #382 roots supplied a separate trial:
  predecessor, whole owners, split owners, candidate, five one-at-a-time
  controls, installed relink. The second used the fully bound adapter.
  All 10 links in each trial preserved 1,118 program headers, 1,125
  allocated sections, 7,376 FUNCs, 26,393 stable globals and the entire
  80,636-record raw and named relocation graphs. Only the expected five
  NON_MATCHING markers disappear in a native layout. No ABS, relocation
  or metadata exception is used.
* Each positive link exactly reproduced the original expanded 32 MiB and
  recompressed 16 MiB retail images. Every negative failed both comparisons,
  with only the indicated expanded byte and compressed entry 22 (File 23)
  changed; all other compressed payloads compared equal. Both installed
  outputs had identical ELF, plans, active object digests and proof bytes.
  The installed plan retains 7,545 prior unique inputs and binds five C
  and two retained ASM objects. Its 8,112 selectors name 7,552 inputs.
* The first preflight stopped before staging because a historical #381
  helper expected the three now-accepted #382 wrappers to be marked ASM.
  Verify the installed #382 shape, original #381 calls and retained #381
  neighbors explicitly. Do not reuse #381 as the current predecessor.

## Reproduce

From the root of this source tree, with ordinary project dependencies:

    python3 -B -m unittest -q decomp.test_jpfile23_pak decomp.test_jpfile12_three decomp.test_jpfile12_pair decomp.test_jp_transition
    python3 -B -m decomp.research.jpfile23_pak_20261212.host_checks
    python3 -B -m decomp.batch_registry
    CC="gcc -no-pie" python3 -B -m decomp.local_ci

The host test makes 10,240 synthetic calls covering both polarities, all
ports and all gate byte values under ASan/UBSan. The replacement types in
`host/` are for that mock only. They must not appear on the IDO include path.
Host checks and the ROM-free suite do not establish a native match.

For the separate private check, supply both authenticated original expanded
images as USA_ROM and JAPAN_ROM:

    python3 -B -m decomp.research.jpfile23_pak_20261212.check_fields --usa "$USA_ROM" --japan "$JAPAN_ROM"

For a native replay use a disposable **fully installed #382** Japan-0
checkout (not just a source archive), private original inputs, stock IDO
5.3, project's MIPS binutils, pyelftools and rommy/lzkn64 dependencies.
Keep PRISTINE, an independently authenticated upstream Japan-0 checkout
at 7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee, separate and read-only.
Use a fresh empty RUN directory per trial. Set PREDECESSOR to an installed
#382 tree, not its parent; export RUN, PRISTINE and PREDECESSOR. Never use
a shared build directory or hardlinks. The adapter modifies this disposable
copy only and creates sibling trial and japan_0-trial directories.

    set -euo pipefail
    export GOEMON_DECOMP_REPO="$PWD" GOEMON_PRISTINE_JAPAN="$PRISTINE"
    test -d "$RUN" && test -z "$(ls -A -- "$RUN")"
    cp -a --reflink=never -- "$PREDECESSOR" "$RUN/japan_0-checkout"
    python3 -B - <<'PY'
    import os
    from pathlib import Path
    from decomp import batch_registry as r
    from decomp.research.jpfile23_pak_20261212 import scope as q, targets as t
    run = Path(os.environ["RUN"]).resolve()
    co = run / "japan_0-checkout"
    stock = Path(os.environ["PRISTINE"]).resolve()
    verdict = r.run_native_batch(q.entry(), t.REGION, co, stock, run / "japan_0-trial", jobs=1)
    assert verdict == r.read(r.ROOT / t.PROOF)
    PY

Repeat with a second physically independent installed predecessor. Require
identical summary bytes and the installed pins in `scope.py`. If the base
or any native input changes, recheck rather than carrying these results
forward. This is a single Japan-only transaction; hosted CI, review, merge
and exact published archive verification remain distinct gates.
