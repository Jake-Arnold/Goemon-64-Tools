# USA countdown dispatcher, 10 December 2026

The 92-byte original function `func_8000B51C_C11C` at ROM offset `0xC11C` / VMA `0x8000B51C` counts down a timer. Once the counter is zero, it calls a readiness function; if that returns zero, it forwards the next routine's return value. Otherwise it returns 2. The enclosing gameplay purpose and a Japanese counterpart were not established.

The source and compile-only negative were recovered unchanged from research PR #299. The native IDO 5.3 output matches all 23 words and six named relocations. The changed-source control differs first at +0x1C. Five host cases exercise countdown, expired, ready and busy behavior; this is not gameplay verification.

A direct native call caused the linker to label the original address-only alias `func_801E5274` as FUNC rather than NOTYPE. The scope-checked adapter requires the original Splat JAL, absolute linker assignment and original plus exact predecessor ELF metadata. It restores only the original symbol-type byte (`FUNC` to `NOTYPE`) without modifying any native instruction or relocation. Declaring the alias as an array instead generates an indirect call and does not match. The full USA link against the exact #370 baseline preserves the expanded and retail ROMs, named relocations, original function and global identities, and all ownership except this one function. Japan-0 is unchanged.

For replay, use a Git checkout containing both the exact base and this change, the verified USA #370 snapshot, the pristine pinned original USA checkout, native IDO 5.3, GNU MIPS binutils and uv. Start from the repository root:

```bash
bash decomp/research/c11c_20261210/replay_g2.sh /path/to/usa-4898-snapshot /path/to/pristine-usa /path/to/uv /path/to/fresh-workdir
cc -std=c99 -Wall -Wextra -Werror -fsanitize=undefined decomp/research/c11c_20261210/test_countdown.c decomp/research/c11c_20261210/source/candidate.c -o /tmp/c11c-host-check
/tmp/c11c-host-check
```
