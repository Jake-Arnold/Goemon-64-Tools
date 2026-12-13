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

M2C_UNK func_80038BC8_397C8(M2C_UNK);               /* extern */
M2C_UNK func_801CEE80_5FA260(M2C_UNK);              /* extern */
s32 func_801DAFCC_6063AC(M2C_UNK, M2C_UNK);         /* extern */
extern u8 *D_8020EED0_63A2B0;

u8 func_801D8184_603564(s32 arg0, M2C_UNK arg1) {
    u8 *temp_v1;
    u8 *sp20;
    u8 sp1F;

    sp1F = 0;
    sp20 = D_8020EED0_63A2B0;
    temp_v1 = D_8020EED0_63A2B0 + 0x140;
    if (M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x64) > 0) {
        if (func_801DAFCC_6063AC(M2C_FIELD(temp_v1, s32 *, 0x2C) == 0 ? -5 : 5, 0x3E4CCCCD) == 1) {
            sp1F = 1;
            M2C_FIELD(temp_v1, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x2C) ^ 1);
            func_80038BC8_397C8(0x22E);
            func_801CEE80_5FA260(1);
            M2C_FIELD(sp20, s32 *, 0x64) = (s32) (M2C_FIELD(sp20, s32 *, 0x64) - 1);
        }
    }
    return sp1F;
}
