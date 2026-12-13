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
s32 func_8021A26C_5D573C(void *, s32, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_8021D724_5D8BF4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32);
s32 func_8021DD4C_5D921C(void *, s32, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_080028B8_6F5D98;

void func_08002674_6F5B54(void *arg0, void *arg1) {


    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7F;
    ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)(arg0, 8);
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 1) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0x5A;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32))func_8021D724_5D8BF4)(arg0, 0, 0, 0, 0x28, 0x28, 0x28, 1, 0x3C, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 2) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0x5A;

        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32))func_8021D724_5D8BF4)(arg0, 0, 0, 0, 0x28, 0x28, 0x28, 1, 0x3C, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 4) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0x5A;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021DD4C_5D921C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        M2C_FIELD(arg0, s8 *, 0x6D) = 6;
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 8) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0x5A;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080028B8_6F5D98);
}
