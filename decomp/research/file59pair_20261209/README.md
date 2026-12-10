# USA File 59: two actor initialisers

| Original USA function | Size | Next callback |
| --- | ---: | --- |
| `func_080019C4_71D444` | 136 B | `func_08001A4C_71D4CC` |
| `func_08001AA0_71D520` | 136 B | `func_08001B28_71D5A8` |

Both initialise the same three segmented resource addresses, then pass the
first address again with arguments 3 and 1. Each selects its own continuation.
No particular character, warp or in-game effect has been identified.

### How the pair was verified

The first function established a C template using IDO 5.3 `-O2 -mips2`.
The permitted substitutions were frozen before inspecting the second
function's constants and final callback. Only the function and callback
names actually needed changing. Both match the independently assembled
original bytes and 16 named relocation sites each, and link at the original
addresses. Changing the last 1 to 2 in each source makes the original-address
comparison fail at +0x60.

The [full USA receipt](../../results/usa_file59pair_20261209_g2_20261209.json)
was rerun after the merge of #366, against the published predecessor `4c4aff1aa43b364caf6fd4fb7936fcd54ac0ca0b`.
It verifies identical expanded and recompressed retail images, all 82,118
named relocations, 7,376 function identities, 26,714 stable globals, and
exactly the two intended ownership changes. Japan-0 was not changed.

The second function contains an original zero-length label, not a second
routine, at +0x70 on the indirect call. The [scope guard](inherited_label.py)
checks the exact untouched instruction and symbol in stock and predecessor,
then uses the existing original-label helper to retain that single symbol type.
It also validates the six original segmented-address type restorations across
the two IDO objects. These restore symbol metadata only, never instructions,
data or relocations. Full equality is still required after restoration.

[Native C and changed-source controls](sources/usa/) · [Target identities and relocations](usa-candidates.json).
