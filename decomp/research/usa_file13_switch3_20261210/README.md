# USA File 13: three switch callbacks, independent table and padding proof

**FORMAL LOCAL MATCH; PR/CI PENDING.** Replayed against the exact published
Ghost Toys source archive and verified USA native ELF. No user data or binary is included. The three USA routines cover exactly
852 C instruction bytes. They share a matching IDO 5.3 object and its 132-byte
constant pool. Each selects a command/duration from a state word. State 10
resets that word after calling the same next routine. Out-of-range state
values use case 0. No gameplay, Japan counterpart, or stage change is claimed.

| Gate | Formal result |
| --- | --- |
| USA expanded and recompressed retail ROM | Both byte exact |
| Stable global/function identities | 26,714 / 7,376 unchanged |
| Allocated section layout and loaded bytes | All 1,105 exact |
| Original predecessor relocations | 82,073 |
| Independent original shadow and native relocations | Both exactly 82,106, with all records equal |
| Delta vs ordinary named form | Six proven HI/LO records replaced by six section locals, plus 33 table pointers |
| Ownership | Only the three intended original ASM markers change on native; shadow changes none |
| Candidate ELF SHA-256 | `3a1668685ea626d20a1e46a53103fcbbb8514a0257749364354e09a5119b0214` |

The exact original enclosing text and data owners passed a **strict** link.
The raw compiler object was independently rejected for two 12-byte alignment
overruns. The correction changes exactly the ELF section-size metadata for
proven trailing unowned zero bytes, retains the compiler code/pool/relocation
bytes, and uses 4-byte input section alignment only at the verified splice.
An independently assembled original-local table uses only pinned original ASM
and ROM, not the candidate compiler text, to reproduce the native relocations.
No routine outside the three originals is newly C. No raw public ROM,
assembly, saved state, proprietary compiler, or compiled ELF/object is included.

Eight ROM-free scope tests, five layout and adoption guard tests, 45 host UBSan
behavior cases and three compiled changed-duration controls passed. Changing
each duration differs at the original function +0x34. A nonzero padding byte
or changed independent table target also fails. The eight historical known
linked absolute-label restorations remain inherited; no new metadata fix
needed. Scope check rejects any missing, extra, moved or wrong-kind
relocation. The generic ordinary named gate remains strict.

## Private preliminary replay

Use GNU MIPS binutils 2.45.90.20260125 on PATH and Python 3.12 with
pyelftools. You need a prepared exact upstream stock USA build pinned to
`7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, native IDO 5.3, the matching private
expanded/retail originals, unchanged original compiler ledger, and a
prepared private Ghost Toys predecessor (SHA-256 `f7c482f4…adc0fc4`).
The repository source path supplies the normal verification and inherited
proof modules. Use the pinned real lzkn64 environment via `--uv`.

From parent of this directory:

```sh
python3 -m unittest -v usa_file13_switch3_20261210.test_scope \
  usa_file13_switch3_20261210.test_padding_scope
cc -std=c11 -Wall -Wextra -Werror -O1 -fsanitize=undefined \
  -fno-sanitize-recover=all usa_file13_switch3_20261210/test_behavior.c \
  -o /tmp/goemon-file13-host
/tmp/goemon-file13-host
python3 usa_file13_switch3_20261210/trial.py \
  --immutable-preliminary-build "$PRELIMINARY_GHOST_BUILD" \
  --private-stock-build "$STOCK_USA" --source-tree "$AUTH_REPO_SOURCE" \
  --scratch "$NEW_PRIVATE_SCRATCH" --uv "$PINNED_UV"
```

The trial uses regular process-owned anonymous Linux files for large one-at-a-time
link outputs; automatically closed. The active predecessor and stock
checkouts are read-only to the trial. Source generation and logs use about
12 MB of additional scratch. The original preparations and any **formal**
durable candidate replay still need their private input/output workspace.
Do not copy derived draft ASM, candidate ELFs, or ROMs to the repository.

## Formal boundary

Wait for verified merge and exact live GitHub source archive. Do not use the
preliminary input as authoritative source. Bind the fixed profile with the
provider-published commit and inner tar SHA; run the candidate afresh on
the exact published predecessor. Register via the canonical path; preserve
the existing ordinary named comparator outside this fixed USA namespace,
append any new note to the compiler ledger, and test the discrete adopted
linker objects before required hosted CI. `CANONICAL_GAP.md` records the
steps and counts. No publication until every condition is verified.


## Formal canonical replay

The adapter's fixed scope is sealed to published baseline
`3bb89e8a08e5fdf4b1013fddc7ccb64cdc4f9013`. The fresh exact link verified both
USA ROMs and round-tripped its private compact ELF handoff with the same
full candidate hash. This keeps the normal canonical raw-adoption path
available on a larger disposable builder. To replay before activating on
a source checkout with this package but without this batch already registered:

```sh
python3 -m decomp.run_promotion \
  --batch-id usa_file13_switch3_20261210 --namespace usa_file13_switch3_20261210 \
  --research-dir research/usa_file13_switch3_20261210 \
  --base-commit 3bb89e8a08e5fdf4b1013fddc7ccb64cdc4f9013 \
  --work "$FRESH_CANDIDATE_WORK" --usa-snapshot "$PUBLISHED_GHOST_USA" \
  --usa-pristine "$STOCK_USA" --uv "$PINNED_UV" --jobs 4 --date-tag 20261210
python3 -m decomp.promotion_integrity --validate
```

Raw adoption needs space for the disposable checkout itself and at least
130 MiB beyond it for exact output buffers. This checkout's normal replay
uses known inherited label identities only and checks the exact guarded
delta before committing anything. Hosted CI and publication are separate.
