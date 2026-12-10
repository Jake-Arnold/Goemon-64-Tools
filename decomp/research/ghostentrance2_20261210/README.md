# Ghost Toys castle entrance: two regional natives, original-ROM G2

USA File 43 ROM 0x6F9970, VMA 0x08006490, Japan-0 ROM 0x6FDF44, VMA 0x080063B4: two regional 140-byte original-owner callbacks. Both use the native saved flag tester twice, set 0x19C only when 0x19A and 0x19B are set, mark actor flags, invoke an effect and install the next update callback. The November original-code trace already identified the routine and flags (see [saved-event trace](../../docs/PHASE1_SAVED_EVENT_FLAG_TRACE_20261117.md)); what is new is the native C match. Physical activators/torch names and in-game timing are not established here.

The known register reuse through the second query is preserved; declaring the setter invocation void, as the independently decompiled USA event_flags.c signed flag-query / void setter prototypes show, reproduces IDO's following reload register. The USA C and negative were frozen before the Japanese variant was derived by replacing only the six regional symbol names. Both positives reproduce all ten original named relocation tuples, their raw target instruction words, and the independently linked original retail slice. Changing just the second tested event bit from 0x19B to 0x19D changes the linked word at +0x30 in each region. Use the supplied exact sources unchanged.

**Callers:** USA 6F98A0 and Japan 6FDE74 (accepted C) each register this routine if the final flag is not set; the successor is already C at 6F99FC or 6FDFD0. Original global symbols for US flag query/set are 80-byte FUNC at 800240DC/80024038, JP 80023D9C/80023CF8. Source attribution follows actual region, not blind address addition.

## Replay the native checks
Using your licensed, pristine split and built retail ROM checkout for each region, pinned IDO 5.3, and mips-linux-gnu binutils on PATH, run:
```sh
python3 replay_isolated.py usa /path/to/stock-usa
python3 replay_isolated.py japan_0 /path/to/stock-japan
```
The script must independently compare all recorded raw and linked SHA256s, extents, original named ELF relocation offsets/types/symbols, and negative controls. It writes only scratch objects in a temporary directory. No ROMs, ASM, compiled/extracted objects, or game imagery distributed.

## Whole-ROM G2 on the published #372 branch

Verified stable/decomp commit `718345b03e31e11f1d8a8becf9d4d2545db6a9db`, and the published source archive (inner SHA256 `c0d6c54561cded59d703d062edaf1dee913595fd5ec9504231f6605a15f8f9a3`). Each trial started from its authenticated regional predecessor, used stock IDO 5.3, tested the changed-C negative and compared the complete expanded 32 MiB and recompressed retail 16 MiB ROM with originals. All 7,376 function identities and all global identities in each region were retained; exactly one additional assembly owner became C. No symbol, function extent, code or relocation exception was added. The USA inherited only its exact predecessor's eight proven ELF metadata cases; Japan required none. No source or symbol changes from the unrelated absolute-offset pilot are included.

| Region | Prior SHA256 (ELF) | Candidate SHA256 (ELF) | Named relocations |
| --- | --- | --- | ---: |
| usa | `1d7bc834c56c76bc6f80b055388c35075a3fec8a70c2637322992e1dff6d27d1` | `f7c482f4cf5b61c27edfdb470539daf82ae4395a49d99cac080be35a22bd0fc4` | 82,073 unchanged |
| japan_0 | `8a0a0e199a1c5874aa14b4a4709028ee25471206c26bafebfaac8872fd2b51f0` | `1412ac9551e2912d663a076a31166a4749df23280e55cccd73888f3c563ef51a` | 80,686 unchanged |

Read the complete [USA](../../results/usa_ghostentrance2_20261210_g2_20261210.json) and [Japan-0](../../results/japan_0_ghostentrance2_20261210_g2_20261210.json) receipts for hashes, inventory and known historical metadata details.

## Repeat independently

Use complete private read-only canonical snapshots (USA: #372; Japan: its unchanged graphics predecessor), both matching stock split trees, MIPS binutils, and pinned uv/IDO. Run from this folder in a committed copy of the branch:

```sh
bash replay_g2.sh /path/to/usa-4905 /path/to/stock-usa /path/to/jp-4916 /path/to/stock-japan /path/to/uv /path/to/new-workdir
```

This uses the ordinary canonical verifier, not the earlier warp batch's dual-reference path. Never run it on an active working build. To test the portable behavior on a desktop without a ROM:

```sh
cc -std=c99 -fno-strict-aliasing -fsanitize=undefined host_flags.c sources/usa/func_08006490_6F9970/candidate.c -o /tmp/ghost-us && /tmp/ghost-us
cc -std=c99 -DJAPAN -fno-strict-aliasing -fsanitize=undefined host_flags.c sources/japan_0/func_080063B4_6FDF44/candidate.c -o /tmp/ghost-jp && /tmp/ghost-jp
```

Each positive runs all four combinations of the two input flags, checking the order and short-circuit of the queries, the set flag, actor bit, effect argument and next callback. Each corresponding negative must fail. These host checks do not emulate hardware or establish the physical puzzle trigger. The original fragment witnesses are the two stage-evidence JSON files in this folder; the whole-game receipts supersede their staging-only status.
