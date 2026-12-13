typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 D_8016D954_16E554, D_8016D958_16E558;
extern u8 *D_8016DC70_16E870;
extern void *D_8016DC74_16E874;
extern void func_800161F0_16DF0(void *, s32);

void func_80016010_16C10(s32 x, s32 y, s32 value) {
    s32 width = (D_8016D954_16E554 + 1) & ~1;
    s32 pos;
    if (x >= 0 && x < D_8016D954_16E554 && y >= 0 && y <= D_8016D958_16E558) {
        pos = width * y + x;
        if (pos & 1) {
            D_8016DC70_16E870[pos / 2] |= (u8)value;
        } else {
            D_8016DC70_16E870[pos / 2] |= (u8)(value << 4);
        }
        func_800161F0_16DF0(D_8016DC74_16E874, pos);
    }
}
