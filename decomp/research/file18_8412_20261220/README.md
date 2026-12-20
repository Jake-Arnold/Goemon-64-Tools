# Goemon File 18 regional controllers, source and verification handoff

**This directory contains source and verification logic only.** Source labels describe observed field access, calls and dispatch; no game scene identity is asserted.

| Region | Authenticated original function | ROM offset | Bytes |
|---|---|---|---:|
| USA | func_802182CC_681CAC | 0x681CAC | 8,412 |
| Japan-0 | func_8021D0AC_68679C | 0x68679C | 8,412 |

Use each region’s candidate.c without preprocessing or changing the compiler-facing source spelling. Each has a 152-byte frame, two switch tables (14 + 7 destinations; 84 bytes outside the function), and 346 references in its code. The originally named table references become file_18 section references with the exact original resolved operands. Table entry references add 21 independently established edges to the complete ELF. This is *not* a raw-object byte identity against the old unsplit assembly: the second table has addend 56 in the new rodata section, seen at +0xA4; the independent symbolic shadow has that same raw encoding.

The durable baseline is the source checkout 6f060d15abb0333b311ed07aa58ee383dc47ddf5 and its authenticated generated **File 19 successor** selected object set for the same region. Do not substitute a different build using only a retail SHA. The driver checks the entire selector/object fingerprint and the parent ELF against the predecessor's published File 19 evidence. The original-scope.json file's older head describes the historical scrape, not the build baseline.

## Isolated whole-image replay

Use Python with pyelftools, the verified Goemon checkout, its matching upstream Splat checkout, the original retail and expanded ROMs, the verified IDO 5.3 compiler and pinned MIPS binutils. RUNNER takes a tool name (cc, as, ld or objcopy), then ordinary arguments; it must execute those original verified tools. READELF_DIR supplies both readelf and mips-linux-gnu-readelf backed by the pinned tool. CODEC_PYTHON is the environment that can import the upstream rommy.py dependencies. Assertions MUST be enabled. Use separate output directories on the same filesystem as the authenticated parent; unmodified authenticated objects are hardlinked, never changed.

    python replay-file18.py --repo "$REPO" --parent "$PARENT" --region "$REGION" \
      --upstream "$UPSTREAM" --runner "$RUNNER" --binutils "$BINUTILS" \
      --readelf-dir "$READELF_DIR" --expanded "$EXPANDED" --retail "$RETAIL" \
      --manifest "$REGIONAL_YAML" --codec-python "$CODEC_PYTHON" --kind first --out "$NEW_OUT"

    python replay-graph.py --repo "$REPO" --region "$REGION" --parent "$PARENT" \
      --upstream "$UPSTREAM" --readelf-dir "$READELF_DIR" --candidate "$NEW_OUT"

Run the second command only after a completed trial. Repeat with independent outputs using kind repeat, shadow and negative. For negatives the second command audits the same named graph and checks that only the target section changed; rejection.json must show 85 differing bytes confined to the function (first +0x489, last +0x20BD). For independent repeats, compare normalized ELF and selected-input hashes. A rom-receipt.json records the real link/extract/compression only; graph-result.json is separate. Require its all-checks-passed result, not just that the file exists.

The data split uses recover_prior_listing.py: it derives the earlier two splits from the stock listing and the current authenticated object's symbols; no historical temp directory is needed. It was independently byte-compared with the earlier USA and Japan generated assembly (see prior-listing-receipts.log). For a native positive, the imported D_3ADF4 (both, size 4) and D_800C7ABC (USA only, size 2) take the repository's guarded ABS-NOTYPE metadata restoration. Only a reviewed undefined symbol type byte is changed per name; code, data and all their relocation records are asserted to be unchanged. USA also uses the existing twelve guarded inherited File 19 final-ELF annotations. The ROM equality check runs independently of these annotations.

## Repository integration

The registry entry uses the authenticated File 19 predecessor selected inputs.
The File 18 adapter performs the four trials above per region and installs
only a verified positive into a disposable checkout. It keeps the USA
8-byte alignment and 44-byte sibling, the Japan 44-byte sibling, and all
unowned data. The new compiler pool has exactly 84 bytes. The regional full
graphs add exactly 21 named relocation edges without changing the original
ROMs or function identities. Normalized ELF and selected input digests are
pinned in the respective proof ledger.

Run the ROM-free checks from the repository root:

    python -m unittest decomp.test_file18_8412 decomp.test_file19_699b30 decomp.test_batch_registry
    python -m decomp.local_ci

The ROM-free checks are not a substitute for private whole-ROM replay. No
in-game test was run and the exact game scene identity is not asserted.

## Status of final evidence

The frozen File 18 proof records four independently verified trials per region: fresh native, independent fresh native repeat, full original-source symbolic shadow, and changed-source full image. first/repeat are required to have identical selected-input fingerprints and normalized complete ELF. The assembly shadow is expected to preserve the old non-matching marker, so its full ELF differs deliberately; the complete named graph, expanded ROM and recompressed original retail ROM must match the native. The negative preserves the named graph but its overlay image differs. Regenerating on a completely independent machine is still a release-maintainer action, not implied by local repetitions. No ROM or ELF is embedded.
