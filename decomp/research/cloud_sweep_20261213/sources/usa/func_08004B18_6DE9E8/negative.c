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

f32 func_80003E10_4A10(u16);
f32 func_80003EA0_4AA0(u16);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80216E1C_5D22EC(void *, M2C_UNK);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
extern f32 D_080052C4_6DF194;
extern M2C_UNK func_08004C48_6DEB18;

void func_08004B18_6DE9E8(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02C007E0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x140;
    M2C_FIELD(arg0, s16 *, 0x96) = 0xF2;
    M2C_FIELD(arg0, s8 *, 0x75) = 0xF;
    ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 7);
    scale = D_080052C4_6DF194;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg0, f32 *, 0x7C) = 2.5f;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) ((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) ((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0xC8, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 5, 0);
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08004C48_6DEB18);
}
