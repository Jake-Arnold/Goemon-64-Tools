# USA File 35 native actor counterpart

`func_080017EC_6D773C` occupies 128 bytes in USA File 35. The Japanese
donor is `func_0800124C_6DBAEC`. It calls one helper three times with the
argument 20, stores the results in halfword fields at offsets +0xD0,
+0xD2 and +0xD4, and registers another callback. The meaning of the
three fields and the in-game event have not been demonstrated.

Stock USA IDO 5.3 -O2 reproduces all 128 instruction bytes and all six
named object relocations; the independently compiled altered source does
not. The cumulative #362 proof preserves the expanded and recompressed
retail ROMs, all 82,118 named semantic relocations, globals, function
identities and every ownership record except this target.

## Why the original label must be retained

The original Splat source has the inner label `D_08001810_6D7760`
at instruction +0x24. The pristine and immediately preceding ELFs both
declare it a zero-size absolute global FUNC. Replacing the original ASM
with equivalent C leaves a NOTYPE annotation after a normal relink. The
strict ordinary trial stopped rather than silently discard the original
symbol type. The scoped adapter requires these two independent original
identities, the precise original assembly boundary, predecessor ELF and
proof fingerprints, and the exact C/control scope. The existing repair
restores **one symbol-table type byte** for this label. It does not alter
instructions, relocation records or the comparator. File 32 and the
other previously verified labels are retained by their published rules.
The inventory validator allows precisely those inherited receipts plus
this one; no object ABS fix is allowed for the new batch.

## Reproduction

Use a private USA build of the published #362 sources and the original
stock USA checkout. In a clean disposable copy of the verified USA
predecessor ELF `878424887029f580ee6deb3bd451838c8aa5b2021132df082f0d07168d3f58e5`,
invoke `decomp.run_promotion.run_single_region_trial` with region `usa`,
namespace `usactor1_20261209`, this directory's `usa-candidates.json`,
base commit `e32761619bc1f9a4664e3494d682ff3c62acf853`, and that
predecessor ELF hash. The checked-in [regional proof](../../results/usa_usactor1_20261209_g2.json)
records both ROM hashes and the exact ownership delta. The dependency-free
scope tests run with `python3 -m unittest decomp.research.usactor1_20261209.test_original_label`;
the repository regression command is `python3 -m decomp.local_ci`.
No ROM, ELF, object, compiler or original assembly is distributed.
