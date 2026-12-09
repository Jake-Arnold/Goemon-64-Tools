# Pemo Pemo File 67 motion and fade callbacks

Four native sources recovered from the [Pemo Pemo research](https://github.com/Jake-Arnold/Goemon-64-Tools/tree/fd6ebd09f48542f21444e8043495106c512da4b1/decomp/research/pemopemo_native_20261207) in #354: two pairs, 944 original text bytes. The cameras and switch-table dispatchers in that PR are **not included**. There are no asset, toolkit or gameplay test changes.

| Behaviour shown by the C | USA | Japan-0 | Bytes each |
| --- | --- | --- | ---: |
| Alternates the sign of an X movement step, conditionally clears an active flag, then adds three position deltas and multiplies three scale components | `func_08000CE0_72A280` | `func_08000C9C_72E65C` | 196 |
| Steps a per-actor opacity value down after calling the local helper; invokes the finish routine at zero or below, otherwise updates and passes the four colour bytes | `func_08000F7C_72A51C` | `func_08000F38_72E8F8` | 276 |

Each source retains the pre-call work pointer from the isolated native research.
Fresh Splat 0.36.3 from the pinned original inputs spells six far call targets
as `func_*` rather than the synthetic `D_*` aliases used by the saved research.
The C declarations use the original Splat names. This keeps the instructions,
addends and true call addresses unchanged while matching every named
relocation. Each region has seven exact named text relocations across the two
objects, and each of the four independently compiled behaviour changes rejects.

Original Splat owns the USA `file_67.s` and Japan-0 `72D9C0.s` text.
Independent private integrations on pristine originals preserve all untouched
text fragments and the overlay data/rodata; expanded and retail ROMs, function
identities, named relocations and globals are exact, with two intended
ownership changes per region. The production gate additionally compares
against the exact current published regional predecessors, not merely the
pristine originals.

Full local G2 passed against the exact published predecessors in both regions.
- [USA native/whole-ROM/strict-inventory receipt](../../results/usa_pemo_callbacks_20261209_g2_20261209.json).
- [Japan-0 native/whole-ROM/strict-inventory receipt](../../results/japan_0_pemo_callbacks_20261209_g2_20261209.json).

The USA relink carries forward the original File 32 and 35 inline ABS
function annotations exactly as previously published. It does not change
any new File 67 machine code, data, relocation or symbol type.
