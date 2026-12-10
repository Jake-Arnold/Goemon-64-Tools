# Display setup: opacity setter and graphics initializer

Two ordinary stock-IDO 5.3 functions in each original graphics overlay (USA `694CA0.s`, Japan-0 `699790.s`); 404 bytes per region. These are callers of the three display-list builders in #368, not four additional distinct game behaviours.

| Routine | USA ROM | Japan-0 ROM | Size per region | Original named relocations |
|---|---:|---:|---:|---:|
| Graphics initializer | 0x698858 | 0x69D350 | 260 | 11 |
| Opacity setter | 0x698A58 | 0x69D550 | 144 | 3 |

The initializer selects its update callback, allocates graphics state, builds a black/zero-alpha list and calls the render setup helper with 0x509. It zeroes six slots, sets the three scale fields to 0.1f, and sets the new object's type to 7. The US initializer passes a symbol plus 0x10; the Japanese counterpart passes its original corresponding symbol with no offset. Merely renaming the US initializer's symbols would leave one of the Japanese initializer's 65 instructions different at +0x64. The matching caller does not by itself establish which on-screen object uses this.

The setter stores the requested alpha as a float. Only exactly 255 selects the no-dither/full-alpha builder and a second helper. The other path uses the variable-alpha builder. Its first Japanese source, with the US logic unchanged and names remapped, was exact.

The negative sources change 0x509 to 0x508 in the initializer and one passed 255 to 254 in the setter. Neither change alters the branch under test. Both negatives preserve symbolic relocation identities and miss at exactly one linked word (+0x74 and +0x3c respectively). No new labels or linker exceptions are introduced. The metadata guard carries forward only the existing File 32/35/59 labels and revalidates the prior published receipts.

## Reproduction

Start from a checkout containing this batch, the pinned IDO 5.3 toolchain and privately supplied region-matched verified ROMs. All paths below are placeholders. Do not distribute retail ROMs or toolchains.

    D=decomp/research/gfxcall4_20261210
    python "$D/replay_isolated.py" usa /path/to/pristine-usa
    python "$D/replay_isolated.py" japan_0 /path/to/pristine-japan_0
    bash "$D/replay_g2.sh" /path/to/usa-4895 /path/to/pristine-usa /path/to/jp-4913 /path/to/pristine-japan_0 /path/to/uv /path/to/new-trials
    python -m unittest decomp.test_gfxcall4_20261210

The full replay creates private scratch copies. It checks the original ownership of both inputs, the complete linked and recompressed images, both regions' symbol/relocation/ownership inventories and each original native object. No ROMs, linked images or compiled objects accompany these sources.
