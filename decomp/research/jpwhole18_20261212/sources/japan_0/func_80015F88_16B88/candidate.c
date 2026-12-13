typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 D_8016D954_16E554;
extern u8 *D_8016DC70_16E870;

s32 func_80015F88_16B88(s32 x, s32 y) {
    s32 width = (D_8016D954_16E554 + 1) & ~1;
    s32 pos = width * y + x;
    if (pos & 1) {
        return D_8016DC70_16E870[pos / 2] & 0xF;
    }
    return (D_8016DC70_16E870[pos / 2] & 0xF0) >> 4;
}
