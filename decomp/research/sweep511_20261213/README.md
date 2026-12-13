# December 12 native C sweep, 511 matches

**PASSED_G2_LOCAL** on the exact JP18 successor `cb25a5e182667f38160e08c2e5f1578e60fb2bb7`. The [source archive](https://github.com/Jake-Arnold/Goemon-64-Tools/actions/runs/49076621233) was re-downloaded and compared with the tracked Git tree. Its inner tar SHA-256 is `41f6a27c3fb5d12c65dbd9104533652aa82bfa26444c07cb59901da6ea4c28ed`.

## Counts and scope

[PR 384](https://github.com/Jake-Arnold/Goemon-64-Tools/pull/384) recorded 573 primary entries. Exclude 18 already accepted in #386. The baseline queue contained 555 primary addresses plus 57 distinct, independently compiled regional addresses. Weak speculative leads were excluded. The original packets for these functions were unavailable. The checked-in C was recovered using the private native builds, the surviving lists and applicable verified sibling implementations.

| Region | Primary | Other regional matches | Added | Original bytes | C after this batch | C bytes | ASM remaining |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| USA | 224 | 30 | 254 | 66,880 | 5,174 | 607,888 | 2,189 |
| Japan-0 | 248 | 9 | 257 | 69,272 | 5,209 | 617,640 | 2,167 |

USA retains 13 pre-existing unmarked entries. The [remaining CSV](remaining.csv) is an immutable snapshot of the 101 uncredited addresses at this point, 51 USA and 50 Japan-0. Always reconcile it against live ownership. The original owner in each manifest is the pristine Splat owner. The active predecessor can already be split. The new cuts are reconstruction boundaries and make no claim about the original historical source file layout.

## Evidence a reviewer can check

- [USA proof](../../results/usa_sweep511_20261213_g2_20261213.json) and [inventory](../../results/usa_sweep511_20261213_inventory_20261213.json)
- [Japan-0 proof](../../results/japan_0_sweep511_20261213_g2_20261213.json) and [inventory](../../results/japan_0_sweep511_20261213_inventory_20261213.json)
- [Independent pair hashes](paired.json), [input pins](pins.json), [USA sources](usa-candidates.json) and [Japan-0 sources](japan_0-candidates.json)
- [Compiler attempt log](attempts.jsonl) and [address index](candidates.csv). The key in the CSV joins to the variant log. Compiler comparisons record the first differing byte or relocation, mismatch class and source hash. The archive retains the exact accepted C and altered-source controls. Intermediate unsuccessful source drafts remain private.
- [Earlier diagnostic pair](paired-diagnostic.json). This captures an earlier staging namespace and manifests, before formal replay. Its nine input debug sections contained physical paths or timestamps. Use `paired.json` for the installed successors.

All 511 changed-source controls were freshly compiled and failed as intended on both runs. The 121 alternate compiler profiles also reject ordinary flags. IDO 5.3 used 390 default builds, 94 `-O1`, 18 `-O3` and nine `-O2 -g3`. Only the exact 18 pinned SDK audio sources are eligible for the additional profile. Time and directory control apply to the nine standalone debug compiles only. Permanently unique negative source basenames prevent IDO's parallel `negative.u` collision.

Each A/B pair produced the same raw compiler and active-object hashes, ELF, strict inventory, expanded 32 MiB ROM and freshly recompressed 16 MiB retail image. The full predecessor named relocation inventories stayed at 82,106 USA and 80,636 Japan-0. There are 7,376 positive-sized function identities per region. The stable global counts remain 26,714 and 26,393. The verified program was not exercised on a console.

## Why the batch stays small

The runner uses 182 USA assembly parents and two mixed owners, plus 202 Japan-0 assembly parents. Grouping by active file avoids 125 redundant owner operations. Only 171 USA and 155 Japan retained fragments need fresh assembly. It compiles separate units concurrently, targets only the two complete mixed sources with Make, and links the authenticated retained objects directly. No earlier matching batch is recompiled.

The dialogue window and return-zero owners retained all 6,928 and 1,680 text bytes respectively, every function extent and every named relocation. The two altered versions each changed exactly one byte inside the target at relative offsets 51 and 99.

All 25 exceptional references use an extra link of the untouched compiler object at the original addresses. Ten switches resolve all 114 destinations. Ten scalar pools match their original floats. Changed data must fail. After verification, the existing Splat data owns the table or float. Only the section symbol ownership changes before removing the duplicate pool. Five C-inexpressible dot labels use a one-character undefined-symbol spelling correction. In every case the complete unmodified text **and raw text relocation bytes** must compare equal before the ordinary named comparison.

The first whole link must match the ROM, functions and semantic relocations before any undefined-symbol type correction. The 75 USA and 24 Japan-0 absolute names require 125 and 30 one-byte input annotation corrections. The final linked label checks preserve nine USA and one Japan-0 historical zero-size annotations against pristine and predecessor identities. A source declaration already retains the USA `D_08002360_6C1AB0` FUNC identity. Do not apply a second correction to it.

## Repeat the checks

From the repository root, the following commands require no game data.

```bash
python3 -m unittest -v decomp.test_paired_replay
python3 -m decomp.promotion_integrity --validate
python3 -m decomp.batch_registry
CC="gcc -no-pie" python3 -m decomp.local_ci
```

The host fixture runs 73,043 checks on real candidate bodies for input repeat, exclusion and clamping, command dispatch, a mutating task list and sentinel lookup. The negative input fixture must fail the same harness. The tests also cover mutated tables, invalid ownership, altered proofs, wrong flags and incomplete ZIPs.

Follow [the step-by-step handoff](../../PAIRED_PROMOTION.md) to create and verify a source packet or run a private pair. This fixed profile uses `BATCH=sweep511_20261213`. For a historical private replay, start with the published predecessor, then bring only the runner, scope, manifests, sources, tests, compiler ledger and dispatch changes into that tree. Leave the predecessor registry, both regional manifests and canonical results intact until verification. Use independently prepared pairs and the original matched tool versions. Fresh work roots can produce new private debug metadata across machines. The reviewed resume command accepts only the pinned original pair. For a successor batch, start from the installed A and B roots and the newly published Git archive.
