# Main-segment collision query research

**Research branch only. No official matches have been added.** The four ordinary C bodies in [candidate-src](candidate-src/README.md) are 7,032 bytes each. They replace no canonical source on this branch. The verified source is pinned to stable/decomp b329f9ae (#429), and the earlier regional whole-image experiments are deliberately distinguished below.

| Original function (ROM offset in name) | Status |
|---|---|
| USA `func_8002EB10_2F710` | 1,758/1,758 instructions, exact 256-byte pool and original whole-ROM preflight at #427 |
| USA `func_80030730_31330` | 1,758/1,758 instructions, exact 256-byte pool and original whole-ROM preflight at #427 |
| Japan-0 `func_8002E790_2F390` | Same isolated proof; original whole-ROM preflight at #427 |
| Japan-0 `func_800303B0_30FB0` | Same isolated proof; original whole-ROM preflight at #427 |

Each function appears to probe 12 directions at two heights, retaining the closest qualifying hit and aggregating a horizontal response. This is inferred from code and a host oracle, not an original name or a runtime trace. The 2,800 host cases observe 67,200 probe calls. Native repeats verify identical raw compiled spans, all 144 typed original destinations per function, linked bytes at the original address, and negative rejection after modifying the search range. Original translation-unit boundaries are unproven.

**Compiler note: NO_NEW_COMPILER_FINDING.** Do not generalize the temporary-storage outcome into an IDO allocation rule. In these four controllers the residual 49 references concerned two stack homes. Reusing correctly rounded, semantically needed floating-point projection values removed the remaining discrepancies. There are no embedded instruction words or top-level assembly in the C.

### Japan whole-image integration, earlier parent only

The [preflight](japan-preflight/replay.py) binds its parent to the registered #427 selector and ELF. Two separate compilations of the pair, through the complete linker and the ROM codec, reproduce the original retail and expanded checksums. All 7,376 positive-sized functions and 26,393 stable globals retain identity; exactly the two expected function markers disappear. All 80,636 named relocation records match the predeclared graph, including 192 HI16/LO16 edges into the compiler-owned pools. To preserve each original data name, zero-byte metadata accompanies each pool; neither instructions nor pool content come from that metadata. Separate changed-source trials differ at only 0x2F3AB or 0x30FCB. See [all four receipts](japan-preflight/receipts).

**Reproduce:** follow the [isolated replay instructions](candidate-src/README.md). For the Japan whole-image experiment, supply an independently authenticated #427 parent. Set `JP_STAGE` to a private directory containing `p427` (registered linker script, selected objects and ELF), `pristine` (authenticated original upstream split with IDO under tools and a Python venv with the ROM codec), `tc/root/usr` (pinned MIPS binutils), `run` (writable output), and a copy of `candidate-src`. Put the repository and pyelftools on PYTHONPATH and the pinned cross-binutils/readelf and their shared libraries on PATH/LD_LIBRARY_PATH. Run from clean output directories:
```sh
for s in first repeat negative1 negative2; do
  STAGE="$s" "$JP_STAGE/pristine/.venv/bin/python" japan-preflight/replay.py || exit 1
done
```

**Still required:** the #428 raw selected object of an older ending controller did not reproduce on a new checkout; IDO includes its build-time source spelling in debug metadata. Its linked whole-game ELF, ROM and relocation evidence must not be confused with the missing raw fingerprint. Restore the exact #429 parent through the original gates or review a separately identified successor provenance. Rerun the canonical regional and hosted gates before proposing a promotion; #427 checks are not a substitute. No ROMs, assets, disassembly or binary objects are included.

### USA whole-image integration, earlier parent only

The [USA preflight](usa-preflight/replay.py) reproduced both original ROMs
on two fresh C builds and an independent assembly reference. All 82,106
typed relocation edges, 7,376 positive-sized functions and 26,714 stable
globals passed. Each single-routine changed-C control failed as expected.
[Compact receipts](usa-preflight/receipts.json) bind the full original
proofs by checksum. Run the script with `--help` for required private inputs.

See [the bounded baseline review proposal](PROVENANCE-REVIEW.md). These
checks are neither a revalidation of #429 nor a promotion; #428 historical
native-input provenance remains unresolved.
