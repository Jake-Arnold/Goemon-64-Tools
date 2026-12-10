# Six USA warp/transition routines: source and native promotion staging

These are **not six new discoveries**: all six exact candidate C blobs were already published as research in [PR 276](https://github.com/Jake-Arnold/Goemon-64-Tools/pull/276), head `5f1bbfa0e2a037ccbf6f746725ed408f436274b8`, under `decomp/research/warps_selector_spawn_20261126/sources`. In this replay they were independently produced from matching Japan regional C by substituting only region-specific original symbol names. The six sources' Git blob hashes are identical to the six PR files. The accepted Japan implementations and other already-C counterparts are out of scope.

What is being checked: next-stage selection (96 B), two saved-coordinate handoffs (204 and 208 B), a conditional transition (100 B), indexed six-field stage entry (192 B), and a small stage-request setup (60 B). Sum: 860 original bytes, 215 machine words. Gameplay was not tested. The original source/input declarations deliberately retain the prior author's field names.

## Verified independently

* Pristine pinned USA ELF and function extent, original IDO 5.3 C output vs original Splat assembly, linked at each original address; negative literal changes rejected at the offsets in `native-evidence.json`.
* Each native function also byte-matches the original *raw* object when just the generated field displacement operands are written as their authenticated numeric ABS values. Every one of the 26 genuine named references retains its original offset, target and relocation type. All 45 records in the named-reference difference must be individually proven original HI16/LO16 references to the exact zero-size absolute field-displacement names. An unmodified named-object comparison does **not** pass; this is not a waiver for any other symbols or changes.
* Six actual-source host UBSan fixtures pass and all six modified sources fail. These test stage bounds, the two coordinate handoffs, conditional state cases, entry-field order, state-12 callee and the index + constant.
* The approved predecessor's canonical additive stage function accepts exactly these six ASM markers in four distinct active owners; zero residual fragments, no already-C functions included.
* No ROM, ELF, disassembly or private object file is included.

## Reproduce

Set your MIPS binutils on PATH, and provide the private original ROM-backed upstream checkout at `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`. MIPS IDO 5.3 at `tools/ido-5.3/cc` is required.

    python3 host_checks.py
    python3 verify.py --pristine /private/pristine-usa --scratch /private/fresh-native-work

The full integration runner, `replay.py`, uses only inherited immutable objects and three serialized full links. It requires the source checkout authenticated from the published predecessor archive; the independently verified original and prior snapshot must be on hand. It checks original named assembly → independently assembled numeric original → compiled C. Expanded and retail images must be byte-exact, globals and all function identities must agree, and only these six ownership markers may disappear. It *does not* update a registry, create a commit, merge, or claim publication. `--archive-commit` points at the verified archive's COMMIT.txt. Do not perform the formal trial or any promotion on an unverified source tree.

    python3 replay.py --repo /path/to/confirmed-archive-source --snapshot /private/usa-4899 --pristine /private/pristine-usa --uv /path/to/uv --work /private/fresh-full-workdir --archive-commit /path/to/COMMIT.txt --published-sha 087292eabca4bc74ab3e8f3f44346dd17378b561

If a new matching USA PR lands first, rebase on its new predecessor and run fresh proofs; the runner deliberately rejects an unrecognised predecessor ELF. Formal promotion additionally requires a narrowly scoped registry proof validator, registry/strict inventory, independent replay and normal CI.

## Completed evidence

The three full links passed on published stable commit `087292eabca4bc74ab3e8f3f44346dd17378b561`. The native and independent numeric-original full links both contain 82,073 relocations (fingerprint `8f0ffcca06ae1cd1a49dff4545fe0d318ae14e5a153b041a257bd42c4d43a572`), and the named link preserves the predecessor's entire 82,118. The matched expanded and retail SHA-1s are respectively `6ea0ed71032ce08fc2745f412d84936382197494` and `df8083a54296b8c151917c5333e1c85f014a2a66`. All 7,376 function identities and 26,714 stable globals are unchanged, and the only six newly unmarked functions are the intended originals. No new symbol-type repairs. Native ELF: `1d7bc834c56c76bc6f80b055388c35075a3fec8a70c2637322992e1dff6d27d1`.

The ROM-free scope-pinned adapter compares that exact evidence. To reproduce in a checkout of the proposal, set `GOEMON_VERIFIED_371_ARCHIVE` to the published source artifact ZIP (or make its Git commit reachable) and use the standalone command above against the verified original and predecessor. To verify the registration without ROMs run `python -m decomp.promotion_integrity --validate` and `python -m decomp.research.warp276six_20261210.test_review`. Use the normal project's fresh-registry replay flow for the full chain; do not append a second identical registry entry to an already-activated tree.
