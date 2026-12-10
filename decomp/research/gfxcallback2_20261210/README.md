# Graphics update callback: opacity, scale and position

One original function in each region: USA `func_80210CA0_6986A0` (owner `694CA0.s`) and Japan-0 `func_80215A98_69D198` (owner `699790.s`). Each occupies 440 bytes/110 instructions. The 260-byte initializer promoted in #369 registers this callback. The on-screen asset has not been identified.

* While its timer is nonzero, the callback decrements it. On the final tick it writes the specified target alpha; on intermediate ticks it adds the alpha increment. Exactly 255 selects the no-dither display list and calls the additional helper seen in #369. Other values select the variable-alpha list.
* The scale routine runs when its step exceeds the original double-precision constant 0.001. It moves toward the target or snaps there when the distance is strictly less than one step. It then adds velocity to all three position components, copies position to the render object, and copies its third scale component into the other two.
* The explicit work cursor in C reproduces the in-place pointer adjustment inferred from the native binary. The previous reconstruction already had all five original relocations but used a different register in four words. No assembly, emitted-word substitution or forced-register directives are used.

The complete US C implementation was frozen before testing Japan. Substituting only the regional callback, three callees and constant label produced the exact Japanese object on its first comparison. Each original object has three call relocations and one HI16/LO16 pair, with all names, sites, raw addends and resolved instructions identical. A control passes 254 instead of 255 to the full-alpha builder without changing its branch condition. In each region this changes only the instruction at +0x78.

## Reproduce privately

Use the region-matched original ROMs, stock IDO 5.3 and the exact #369 builds. These private materials are not part of the source archive.

    D=decomp/research/gfxcallback2_20261210
    python "$D/replay_isolated.py" usa /path/to/pristine-usa
    python "$D/replay_isolated.py" japan_0 /path/to/pristine-japan_0
    bash "$D/replay_g2.sh" /path/to/usa-4897 /path/to/pristine-usa /path/to/jp-4915 /path/to/pristine-japan_0 /path/to/uv /path/to/new-trials
    python -m unittest decomp.test_gfxcallback2_20261210

A successful full G2 replay checks the complete expanded and recompressed retail ROMs, original native ownership, function identities, named relocations and stable global symbols. No new object metadata repairs are allowed.
