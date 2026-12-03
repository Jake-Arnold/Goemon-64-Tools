/* The helper may return NULL. Only the low bit of this flag is changed. */
typedef struct {
    char unused[0x78];
    signed char flags;
} Object;

extern Object *func_801DFBE0_64EA30(Object *, Object *, unsigned char);

Object *func_801DFE28_64EC78(Object *owner, Object *object, unsigned char kind) {
    object = func_801DFBE0_64EA30(owner, object, kind);
    if (object) {
        object->flags |= 2;
    }
    return object;
}
