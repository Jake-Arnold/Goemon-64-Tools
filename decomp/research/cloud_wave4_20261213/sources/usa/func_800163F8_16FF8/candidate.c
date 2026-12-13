typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 D_80168174_168D74;
extern u8 *D_80168490_169090;

s32 func_800163F8_16FF8(s32 x, s32 y) {
    s32 width = (D_80168174_168D74 + 1) & ~1;
    s32 pos = width * y + x;
    if (pos & 1) {
        return D_80168490_169090[pos / 2] & 0xF;
    }
    return (D_80168490_169090[pos / 2] & 0xF0) >> 4;
}
