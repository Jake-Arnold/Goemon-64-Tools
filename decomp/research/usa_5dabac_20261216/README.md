# USA 5DABAC matching-C research on #414

This source-only kit does not activate a profile, publish functions, or change any canonical hash. The target is `func_8021F6DC_5DABAC`, ROM 0x5DABAC, VMA 0x8021F6DC, 1,128 bytes. It was still ASM-owned on published stable/decomp commit 3a583209ab152d9fca1f2e60f44ff37e6ae8067c. The USA region is unchanged by the Japan-only 725D68 patch; check the live branch and current USA pin before any promotion.

USA 172E0 and Japan 16E70 were already published in #412. They were excluded rather than counted again. The verified independent donor for **this** function is the published Japan-0 `func_8022444C_5DF9DC`, ROM 0x5DF9DC, VMA 0x8022444C, in the Japan night wave 1 profile. The original positive function bytes have the same unlinked hash when external operands are unresolved; all 31 JAL fixup sites form a one-to-one regional map over four ordinary external functions. The candidate itself earns no Japan credit.

## Why the scoped hold is resolvable

Original IDO 5.3 runs exactly the ordinary flags, including `-O2 -mips2`. It emits two square-root instructions and an unused undefined symbol named `sqrtf`. No relocation in any object section references the symbol. The unmodified GNU linker drops this symbol on the standalone link without providing an address or requiring a stub. The published Japan donor uses the same original compiler intrinsic pattern. The standard full linker is used in the paired test. The package does not strip this symbol, edit linked code, rebind any call, or widen a gate.

Stock USA 83eda0f1… (complete original ELF), the exact #414 selected ASM owner 9e93f567…, the independently assembled function reference, and the linked original target agree on the body and all 31 fixups. The two USA scoped receipts agree even at the raw object SHA when compiled using the same relative source names. The changed-C control replaces one literal; it rejects at the single original word +0x84 and first byte +0x87 (0x5DAC33 absolute). It leaves all 31 relocation records unchanged.

## Existing callers and source corrections

The current ELF has three callsites to 5DABAC; they come from the published 5DAA80 and 5DB174 C sources. The first historically declared an unused integer return with an integer pointer and raw o32 address carrier, while the second declared anonymous structure pointers. Those declarations are mutually incompatible and would remain so with a direct donor transcription. The accepted source treatment exposes one compatible opaque pointer signature: the three pointed-to objects are three contiguous float components, handled through their object representation. The existing local structs/arrays retain their exact layout. The ordinary historical o32 carrier converts explicitly to an address on the single existing seam (5DAA80); this is not a new host-width API.

There were three bounded target source shapes:

1. Regional rename only: scoped 1,128 bytes and 31 named fixups exact, but incompatible frozen caller prototypes. Changed C rejects at +0x87.
2. Tag-based Vec3 correction: 1,128 bytes and all 31 fixups still match, as do the callers' 300 and 264 code bytes and their fixups. It changes the callers' raw .mdebug payloads at their historical paths, so it is not safe to substitute their immutable installed object digests.
3. Opaque pointer layout view (final): 1,128 bytes and all 31 fixups exact, and both reviewed caller sources compile at their historical paths to the old pinned raw objects and exactly the existing installed trimmed objects. Both callers' own negative sources still reject. No older source/receipt digest is rewritten. The new source revisions belong in a separately authenticated additive receipt, analogous to but not reusing the F0E4-specific source-revision gate. The local draft adds precisely that source-revision witness, with the ordinary native gates unchanged. The historical batches are replayed with their original sources; the verified current successor carries both corrected sources, preserving their selected objects. Required hosted checks and an exact final release remain separate.

Source behavior is point rotation relative to a supplied origin and axis; gameplay purpose is not asserted. The portable host fixture with synthetic trigonometry compared the source to the published Japan donor across 20,488 cases (both arrays and structs); changed source differed in 1,364 cases. Host test coverage is not an emulator or a game-engine test.

## Private replay

Use the user's existing verified #414 standalone USA snapshot, read-only, and the independently rebuilt USA stock checkout from the project's original upstream pin. The original USA and Japan-0 ROMs, expanded images, authenticated Japan #414 ELF (unchanged since #413), original tools and active #414 objects must remain private. No binary or original extraction is included in this kit. Run with the existing pinned GNU MIPS binutils, native IDO 5.3, Python 3.11+/pyelftools, and private compression Python 3.8.20 + lzkn64 0.2.0 + PyYAML 6.0.3. Bind all CLI paths as absolute paths. Each replay output must be fresh and private. Add the kit root, project root and pyelftools vendor folder to PYTHONPATH if not already available.

```sh
REPLAY="$PROJECT/decomp/research/usa_5dabac_20261216/replay"
export PYTHONPATH="$PROJECT:$REPLAY:$VERIFIED_PYELFTOOLS_VENDOR"
python3 -B "$REPLAY/scoped.py" --project "$PROJECT" --stock "$USA_STOCK" \
  --usa "$USA_RESTORED_CHECKOUT" --japan-elf "$JP_414_ELF" \
  --japan-expanded "$JP_EXPANDED" --work "$NEW_SCOPE"
python3 -B "$REPLAY/layout_view.py" --project "$PROJECT" --usa "$USA_RESTORED_CHECKOUT" \
  --scoped "$NEW_SCOPE" --work "$NEW_SOURCES"
cmp "$REPLAY/../sources/func_8021F6DC_5DABAC/candidate.c" "$NEW_SOURCES/candidate.c"
cmp "$REPLAY/../sources/func_8021F6DC_5DABAC/negative.c" "$NEW_SOURCES/negative.c"
python3 -B "$REPLAY/whole.py" --project "$PROJECT" --stock "$USA_STOCK" \
  --archive "$USA_414_ARCHIVE" --manifest "$USA_414_ARCHIVE_MANIFEST" \
  --expanded "$USA_EXPANDED" --retail "$USA_RETAIL" --source "$NEW_SOURCES" \
  --scoped "$NEW_SCOPE" --python38 "$PYTHON38" --rommy "$ROMMY_PY" \
  --lzkn64 "$LZKN64_WHEEL_ROOT" --pyyaml "$PY_YAML_SOURCE_LIB" --work "$NEW_FULL"
```

Use two independent restored work paths and compare the written receipt bytes. Both full links apply exactly the already-established twelve USA zero-size label annotations (unaltered inherited routine); the original published parent's raw ELF SHA must be reproduced before checking the candidate. A deliberately unannotated parent yields the same 32 MiB ROM but twelve existing symbol metadata differences; no new label annotations are authorized. The native candidate uses strict exact named/typed relocation equality, not a dual-reference exception or special linker inputs.

The host fixture uses the generated source pair and the C donor path below the currently indexed decomp research directory. Because the private runtime is ptrace-sandboxed, AddressSanitizer leak detection is disabled but address and undefined-behavior checks are enabled.

```sh
cc -std=c11 -g -O1 -fno-fast-math -fsanitize=address,undefined -no-pie \
  -Wno-unknown-pragmas -Dfunc_8021F6DC_5DABAC=changed -c \
  "$REPLAY/../sources/func_8021F6DC_5DABAC/negative.c" -o "$PRIVATE_TMP/negative.o"
cc -std=c11 -g -O1 -fno-fast-math -fsanitize=address,undefined -no-pie \
  -Wno-unknown-pragmas "$REPLAY/../host.c" "$REPLAY/../sources/func_8021F6DC_5DABAC/candidate.c" \
  "$PROJECT/decomp/research/japan_dec15night_w1_20261215/sources/func_8022444C_5DF9DC/candidate.c" \
  "$PRIVATE_TMP/negative.o" -lm -o "$PRIVATE_TMP/verify"
ASAN_OPTIONS=detect_leaks=0 UBSAN_OPTIONS=halt_on_error=1 "$PRIVATE_TMP/verify"
```
