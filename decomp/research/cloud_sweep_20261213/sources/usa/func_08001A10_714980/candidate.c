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
typedef int M2C_UNK;
#define M2C_UNALIGNED32(expr) (expr)
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_80035214_35E14(void *, M2C_UNK *);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80035244_35E44(void *, M2C_UNK *);
M2C_UNK func_80216E1C_5D22EC(void *, M2C_UNK);
M2C_UNK func_80218D90_5D4260(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 func_8021A26C_5D573C(void *, u8, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_80224ABC_5DFF8C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern f32 D_08003E98_716E08;
extern M2C_UNK func_08001B58_714AC8;
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;

void func_08001A10_714980(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x0280030A;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x13;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x19;
    M2C_FIELD(arg0, u8 *, 0xED) = 0x30U;
    M2C_FIELD(arg1, s8 *, 5) = 7;
    ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 6);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80224ABC_5DFF8C)(arg0, 2, 0x3EAAAAAB, 1);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u8 *, 0xED), 0, 0, 0) | 0x40000000 | 0x20000000);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)(arg0, 0xA, 0xA, 0xA, 0x14);
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80035214_35E14)(arg0, &func_8021925C_5D472C);
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80035244_35E44)(arg0, &func_80218F30_5D4400);
    M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08003E98_716E08;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x64;
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08001B58_714AC8);
}
