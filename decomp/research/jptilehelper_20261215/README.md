# Japan File 22 tilemap palette helper

One function, 300 original bytes. The already-published 1,808-byte
renderer and its zero tail are untouched. The helper is the exact
standalone assembly prefix in #379's active linker layout, not an
entire mixed translation unit. The native object keeps the original
300-byte extent and four-byte alignment by trimming four zero pad
bytes outside its function and changing only section metadata.

Two independent predecessor roots reproduced both original ROMs.
The linked mutation changes exactly the palette-load control byte.
All original raw and 80,636 named relocations, allocated layout,
function and global identities agree; the only removed marker belongs
to the helper. Existing inherited linked-symbol label restoration is
unchanged; no new ABS or instruction repair was used.

[Behavior and confidence](function-context.tsv) includes the USA
counterpart without claiming a USA C match.
