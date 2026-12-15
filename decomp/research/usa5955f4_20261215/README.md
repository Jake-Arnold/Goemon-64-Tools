# USA File 11 coordinate step, 0x5955F4

The 168-byte matching C function limits two signed steps towards two
16-bit targets to ±512 and ±256 and updates halfwords at offset 0x80
and 0x82 through the current state pointer. The operation is confirmed;
the gameplay role and Japan-0 counterpart remain unresolved.

Two native C compilations and altered-source controls passed. Altering the
X limit changes the instruction at byte 60 (first differing byte 63).
Both whole builds reproduce the expanded and retail ROMs, preserve 82,106
named relocations and all strict identities, and retire exactly one ASM marker.

The [one-time #397 recovery](recovery.json) was owner-approved. Historical
raw hashes are preserved, not claimed reproduced. Normalizing eleven
verified debug-only input objects made the two recovered parent inputs
byte-identical. The new native proof gates are unchanged. Hosted CI and
source-archive checks are still required for publication.
