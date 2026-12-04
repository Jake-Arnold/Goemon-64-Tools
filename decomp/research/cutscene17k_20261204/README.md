# Goemon #332, 34,684-byte cutscene, independent dual-reference replay
Status: **fixed canonical adapter and native local proof passed; hosted gates pending**. Not a promotion or publication. Stable/decomp pinned to 346fd48ca87a1ecbe50a3fb929b50a723f319332, tree 6c16eab19c58abe14c3235f99e557298f6d52fce. Research head 56c6b054bb7303e583b9af2ee4f45d3c1da25fe4. Includes two candidate and changed-behavior C sources, no original ASM, ROM, proprietary tools, ELF, objects, or generated data. The existing #332 renderer is intentionally excluded.

| Check | USA | Japan-0 |
|---|---:|---:|
| Native owned C text | 17,348 B | 17,336 B |
| Native owned constant/jump pool | 336 B | 336 B |
| Original function identities | 7,376 | 7,376 |
| Stable globals | 26,714 | 26,393 |
| Allocated section identity and loaded bytes | 1,105 | 1,130 |
| Original named full relocation count | 82,080 | 80,652 |
| Independent shadow/native full relocation count | 82,118 | 80,690 |
| Full expanded 32 MiB and reconstructed retail 16 MiB | exact | exact |
| New strict C ownership | 1 | 1 |
| Negative controls | 5 rejected | 5 rejected |

The independent shadow uses the pristine unmodified Splat text/data, not candidate C or binary words sourced from it. For each region it reproduces all native instructions and raw pool bytes, exactly 675/674 native text relocations and 48 pool relocations. It substitutes numerical offset expressions at ten proven Splat synthetic ABS sites, changes only fifty text references to independently located local pool labels, and turns forty-eight original jump-table constants into named local-case expressions at original target addresses. That is exactly 60 removed and 98 added records per entire ROM link; native and shadow full multisets agree, the named predecessor is unchanged, and nothing outside these owned ranges changes. There is no permissive removal or filtering of relocation differences.

The data owner split retains all original prefix/suffix bytes and original retained relocations. Fifty original symbol identities per region (25 named symbols plus their data markers) stay intact with assembler aliases and explicit original size, including the 56-byte final label when only the initial 8-byte double moves. USA additionally uses only the existing restore_undefined_type helper on three verified original ABS/NOTYPE symbols. It changes exactly one type byte each; no text, pool, or relocation byte is rewritten. The preexisting USA link restorations are unchanged. Retail and expanded original hashes, complete bidirectional delta, object SHA fingerprints and controls are in the evidence. Compiled negatives reject changed C behavior at +0x435C and wrong table target, table addend, literal value, and synthetic ABS immediate. A fail-closed bounded proof guard has eight ROM-free tests.

## Reproduce the fixed canonical adapter

Supply a disposable complete predecessor checkout from pinned upstream 7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee, using the authenticated source, native compiler and authorized retail ROMs. No asset is embedded here. Fixture manifests and dated reports bind the original and exact C SHA-256. Install real lzkn64 0.2.0, PyYAML and GNU MIPS binutils 2.44. A mutable scratch checkout is required because the verified relative native/data paths are persisted after the trial. A fresh staged build needs roughly 150 MB of temporary space per region beyond the disposable checkout.

The adapter is dispatched only for cutscene17k_dual_ref via decomp.run_promotion.run_single_region_trial. It checks the exact base, original region and function, authenticated predecessor ELF, original data owner, full unlinked shadow/native comparison with changed-source controls, whole relocated ROMs and early loaded sections. It returns the ordinary-registry proof plus the explicitly scoped entire independent shadow equivalence and exact original-named delta. The default named gate is never bypassed outside this single fixed scope.

From repo root, ROM-free receipt and integrity checks:

    python3 -m unittest decomp.test_cutscene17k_dual_reference
    python3 -m decomp.promotion_integrity --validate
    python3 -m decomp.batch_registry

See the separate portable source-only research kit for an explicitly read-only operator replay that does not update any input checkout. Gameplay was not run.
