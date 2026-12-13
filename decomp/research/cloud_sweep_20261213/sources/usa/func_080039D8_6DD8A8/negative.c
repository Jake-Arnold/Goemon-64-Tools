typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80216DF8_5D22C8(void *, M2C_UNK);
s32 func_802192B4_5D4784(M2C_UNK);
s32 func_8021A26C_5D573C(void *, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_80224ABC_5DFF8C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern f32 D_080052A8_6DF178;
extern M2C_UNK func_08003B60_6DDA30;

void func_080039D8_6DD8A8(void *arg0, void *arg1) {
    f32 scale;


    if (M2C_FIELD(arg0, s32 *, 0x64) & 0x800) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, s32, s32))func_8021A26C_5D573C)(arg0, 0x64, 0x20, 0x20, 0x20) | 0x40000000 | 0x20000000);
    } else {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, s32, s32))func_8021A26C_5D573C)(arg0, 0x64, 0xFF, 0xFF, 0xFF) | 0x40000000 | 0x20000000);
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2B;
    ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)(arg0, 6);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80224ABC_5DFF8C)(arg0, 2, 0x40000000, 1);
    scale = D_080052A8_6DF178;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 20.0f);
    scale = (f32) ((((s32 (*)(M2C_UNK))func_802192B4_5D4784)(2) * 0x10) - 0x10);
    M2C_FIELD(arg1, f32 *, 0x10) += scale;
    scale = (f32) ((((s32 (*)(M2C_UNK))func_802192B4_5D4784)(2) * 0x10) - 0x10);
    M2C_FIELD(arg1, f32 *, 8) += scale;
    M2C_FIELD(arg1, u16 *, 0x16) = 0x8000;
    M2C_FIELD(arg0, s8 *, 0xD0) = 0x64;
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08003B60_6DDA30);
}
