# Four USA whole-owner matches

| USA ROM offset | Bytes | Active owner | First rejected control byte within function |
|---|---:|---|---:|
| `0x2867C` | 188 | `src/27FE0.c` | `+0x73` |
| `0x29728` | 152 | `src/27FE0.c` | `+0x5C` |
| `0x2B350` | 108 | `src/27FE0.c` | `+0x17` |
| `0x6E98` | 132 | `src/state_predicate.c` | `+0x6A` |

The manifest records the exact region, VMA, active IDO flags and source
fingerprints. Each negative is compiled in the full owner with the other
functions unchanged. The positive owner must preserve all instruction
bytes, named relocations and FUNC extents, removing only target markers.
The full native trial additionally compares both original US ROMs and
the predecessor's linked identities, globals and ownership. No Japan-0
source or inventory changes.

Before activation, run the normal promotion CLI with namespace and batch ID
`usadonor4_20261208`. After activation, call
`decomp.run_promotion.run_single_region_trial` against a disposable copy of
the verified #360 USA checkout and its pristine original; supply the pinned
base SHA, predecessor ELF fingerprint and USA manifest from this directory. The proof contains the native outcomes and guarded
metadata restoration receipt. Bundled C is matching research source, not
a game or emulator patch by itself.
