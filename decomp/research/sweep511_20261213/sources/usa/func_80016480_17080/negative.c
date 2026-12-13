typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 D_80168174_168D74, D_80168178_168D78;
extern u8 *D_80168490_169090;
extern void *D_80168494_169094;
extern void func_80016660_17260(void *, s32);

void func_80016480_17080(s32 x, s32 y, s32 value) {
    s32 width = (D_80168174_168D74 + 1) & ~1;
    s32 pos;
    if (x >= 0 && x < D_80168174_168D74 && y >= 0 && y <= D_80168178_168D78) {
        pos = width * y + x;
        if (!(pos & 1)) {
            D_80168490_169090[pos / 2] |= (u8)value;
        } else {
            D_80168490_169090[pos / 2] |= (u8)(value << 4);
        }
        func_80016660_17260(D_80168494_169094, pos);
    }
}
