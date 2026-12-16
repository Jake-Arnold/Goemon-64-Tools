# Japan-0 725D68 and one-time exact #413 parent recovery

## Scope

One-time operator approval covers only the reconstructed **published Japan #413
linked baseline** carried byte-for-byte into **#414**
(`3a583209ab152d9fca1f2e60f44ff37e6ae8067c`). It does not revise any earlier
archive, approve other recoveries, accept future candidates, or waive
the ordinary original-C proof. The attached draft stages only
`func_08000338_725D68` at VMA `0x08000338`, 628 original bytes; no USA C change.

The two immutable owner-only recovery packs are pinned in
`approved_parent.py`. Two clean cold replays reproduced the exact original
32 MiB expanded image, original 16 MiB retail image and all 97,483,452 bytes
of the published #413 ELF. We independently checked the original object
catalog, not merely the reproduced ROM: **6,164 original raw input hashes
match, 2,251 do not, and the historical raw gate is still false**. The exhaustive
TSV identifies the expected and actual digest per divergent path. All original
checksum pins and receipts remain unchanged. See
`approved-parent-attestation.json`, `jp413-recovery-review.json` and
`rebase.json`.

The historical restore used 49 documented input-side symbol guards in 31 C
objects and a separate genuine, assembler-built, zero-guest-storage witness
for four original ABS FUNC symbol types. The original selector catalog never
included the witness, and the historical linker plans are not changed. Two
fresh metadata controls each exposed precisely the intended historical
symbol type in the ELF despite unchanged ROM bytes, and the wrong-size guard
control rejected without writing the object. The two historical replay roots
have five explicitly recorded raw-object variants. Both new ordinary candidate
roots independently use one exact adopted A fingerprint, and each relinks the
published parent before building the candidate. They compile native source and
its negative independently; no historic receipt is relabelled.

## Evidence for the staged function

The unchanged native IDO candidate replaces only the 628-byte function. Its
5,684 sibling ASM bytes remain authentic. The original inline absolute FUNC
`D_080004D4_725F04` stays zero-sized and locally unused as a new C entry. The
new candidate witness contributes no guest code, data, or relocation of its
own. Omitting it keeps the ROM exact but makes the full ELF incorrect and
changes the typed destinations of two real caller relocations. Both positive
links preserve all 7,376 original function identities, all 80,636 named and
typed relocations, all allocated section and program-header extents, and every
stable global. The only raw defined-global removal is the function's original
`.NON_MATCHING` marker. The known changed-C control is rejected in both roots
by the exact single changed expanded-ROM byte at `0x725F13` and by the retail
checksum. The hosted-safe focused fixture additionally checks 16 behavior
paths. The USA donor at `0x721958` is already published and is unchanged in
#414, including all 44 typed reference sites. The gameplay role of the routine
remains unknown. See `function-context.tsv`.

The new completed ordinary successor has 8,418 selected objects and 8,791
selector uses. For this successor alone, the original four-symbol witness is
counted explicitly in the new ordinary plan's `/DISCARD/` list instead of
being passed as an extra linker argument. This preserves the same positive
linked ELF and canonical new object fingerprint in both roots. The private
successor archive was then cold-restored twice with the ordinary three linker
scripts and **no extra linker arguments**. No document grants approval to
repeat this operation for any other parent or region. CI and publication are
separate from this local proof; no live branch or other repo was written.

## Offline reproduction

Use the verified exact #414 source archive, trusted original Japan expanded
and retail references, pinned original and published ELF references, stock
Splat source, pinned IDO and MIPS tools, and exact private recovery packs.
No raw ROM, retail asset dump, compiler binary, or recovery key belongs in the
source package. The private selected-input backup contains compiled object
inputs; keep it owner-only and encrypted offsite.

From the new source draft, the reviewed entry points (with `--help` for their
explicit private path arguments) run in this order:

```sh
python3 -B decomp/research/jp725d68_20261216/approved_parent.py --help
python3 -B decomp/research/jp725d68_20261216/approved_trial.py --help
python3 -B decomp/research/jp725d68_20261216/successor_backup.py --help
python3 -B decomp/research/jp725d68_20261216/project_successor.py --help
python3 -B -m unittest -v decomp.test_jp725d68_20261216
python3 -B -m decomp.local_ci
```

Set `PYTHONPATH` to the source root plus the verified pyelftools dependency and
put the pinned GNU MIPS tools on PATH. The parent/paired trial accepts the
explicit scope token `ONE_TIME_JAPAN_413_EXACT_PARENT_ON_414` only. Work in fresh
private directories. For native replay, project proof only into the untouched
#414 registry working copy, not an already-integrated successor. The draft
acceptance hook is scoped to this single candidate and followed by the ordinary
registry's checks; it cannot return early around them. A future run can fork
the exact normal successor checkpoint from the restore-tested selected input
backup and verified source; it does not require repeating the old recovery.
