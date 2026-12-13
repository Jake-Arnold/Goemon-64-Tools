# JP18: Japan-0 matching C successor after #385

This batch is 18 functions, 3,640 original bytes, 13 complete owners and
182 candidate named relocation sites. The native compiler changes no
instructions or named bindings relative to the retail image. The two
separate #383 installations came from the same verified #378 ancestor;
these are not independent bootstraps from retail.

| Gate | Result |
| --- | --- |
| Changed-C controls | 18 rejected in each trial |
| Retail and 32 MiB expanded ROM | Byte identical on both trials |
| Stock ELF function identities | 7,376 unchanged |
| Named semantic relocation multiset | 80,636 unchanged |
| Ownership and stable globals | Exact; 18 functions moved to C across 13 owners |
| USA | No changes; one independently checked counterpart remains ASM, 17 unresolved |

The paired run authenticated both input trees before copying them to fresh
trial roots, then checked the unchanged sources and original inputs again.
The source-only [native receipt](../../results/japan_0_jpwhole18_20261212_g2_20261213.json)
matches both local receipts byte for byte. The separate paired result's
SHA-256 is `012c08e7c72d07852f5ec0f4850dcb3bd773d4f6aeb8ccdee3be6ef3c9159d39`.
Neither a projected historical File 23 object fingerprint nor one isolated
compiler match substitutes for the whole-ROM evidence.

For this exact replay, use the pinned offline JP18 package with the two
authenticated predecessor installations and stock reference. The generic
activation path stays closed; portable arbitrary-path replay is not claimed.
The clock-dependent debug object uses an exact, subprocess-scoped clock
presentation, not a modified object or system clock. The unchanged shared
link check validates the zero-size witness and seven one-byte object
metadata restorations without altering instructions or relocations.

To check the sources, receipts and registered inventory without ROMs, run
`python3 -m decomp.research.jpwhole18_20261212.adapter` and
`python3 -m decomp.promotion_integrity --validate` from the repository root.

## Original pre-activation notes

# JP18 admission review (no promotion)

This research bundle is pinned to the #385 source snapshot. It holds
18 Japan-only candidates (3,640 original bytes) and 18 distinct changed-C
controls across 13 complete active assembly owners. The manifest describes
182 named text relocation sites. These are grouped linker owners, not a
claim that the original C translation units were recovered. Only
3C56C ↔ USA 3C8FC has the recorded `audio_voice_pan` correspondence;
17 counterparts remain unresolved. No USA credit or source changes.

Run from the root with a non-optimized Python 3.11+ interpreter:

```sh
python3 -B -m decomp.research.jpwhole18_20261212.adapter
python3 -B -m unittest -q decomp.test_jpwhole18 decomp.test_jpwhole18_parent decomp.test_jpfile23_pak decomp.test_usatile332 decomp.test_batch_registry
```

By design this review has **no native execution, proof output, activation
or registry entry**. It checks the immutable source inputs and both
regional heads, then reports a hold. The ordinary CLI and registry reject
this batch, including relabelled, mixed or partial forms, before staging.
Any changes to the base ledger or registry need fresh review.

## Why the hold

The historical File 23 receipt requires the exact published input set
(`d4bb0102…`). The separately observed relative replay uses `0e73290b…`.
The historical validator still rejects the relative receipt. No new
acceptance rule is introduced here. The five installed C objects and their
aggregate change. Two fragments and 7,545 other inputs do not. Five
packed negative controls are references, not additional installed objects.
The relative table records pre-pack and packed v2 hashes, **not** v1 and v2.

An operator with the two retained, complete parent directories can
optionally run the read-only reviewer on a private host:

```sh
python3 -B -m decomp.research.jpwhole18_20261212.adapter --review-parents "$PARENT_A" "$PARENT_B"
```

Each argument is the absolute parent of a separate checkout, the File 23
stage receipt directory, corresponding references directory and marker.
A report is not an input. The reviewer recomputes 7,552 distinct object
hashes per root and the archive projection, checks 13 receipts and 27
references per root, verifies every other proof field against the archive
and rechecks the ordinary graph. It verifies neither historical v1 object
bytes nor pre-pack v2 bytes. It does not claim independent retail
bootstraps, run a compiler or prove the successor. This limited review
does not supersede [the active handoff](../../CONTINUE.md).
