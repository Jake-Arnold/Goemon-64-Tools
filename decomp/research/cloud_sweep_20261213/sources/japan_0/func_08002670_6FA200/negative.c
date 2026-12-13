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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB68_5D70F8(void *, M2C_UNK);
s32 func_8021EFDC_5DA56C(void *, s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_80222494_5DDA24(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32);
s32 func_80222ABC_5DE04C(void *, s32, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_080028B4_6FA444;

void func_08002670_6FA200(void *arg0, void *arg1) {


    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7F;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)(arg0, 8);
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 1) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0x5A;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32))func_80222494_5DDA24)(arg0, 0, 0, 0, 0x28, 0x28, 0x28, 1, 0x3C, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 2) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0x5A;

        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32))func_80222494_5DDA24)(arg0, 0, 0, 0, 0x28, 0x28, 0x28, 1, 0x3C, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 4) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0x5A;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_80222ABC_5DE04C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        M2C_FIELD(arg0, s8 *, 0x6D) = 6;
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 8) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0x5A;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080028B4_6FA444);
}
