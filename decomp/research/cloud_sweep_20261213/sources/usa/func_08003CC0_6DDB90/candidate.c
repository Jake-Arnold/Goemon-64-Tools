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
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80218D7C_5D424C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_8021C654_5D7B24(void *);
extern f32 D_080052C0_6DF190;
extern M2C_UNK func_08003DFC_6DDCCC;
extern M2C_UNK func_0800401C_6DDEEC;

void func_08003CC0_6DDB90(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE0FE1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 4;
    M2C_FIELD(arg0, s8 *, 0x8F) = 5;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)(arg0, 0x5F, 0xDC, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0x46, 0x5A, 0);
    ((M2C_UNK (*)(void *))func_8021C654_5D7B24)(arg0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 0xB, 0); scale = D_080052C0_6DF190;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 1, 0x3E800000, 4);
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08003DFC_6DDCCC);
        return;
    }
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 0, 0x3F000000, 4);
    M2C_FIELD(arg0, u16 *, 0xDC) = (u16) M2C_FIELD(arg1, u16 *, 0x16);
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800401C_6DDEEC);
}
