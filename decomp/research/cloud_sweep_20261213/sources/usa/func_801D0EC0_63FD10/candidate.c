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

s32 func_801CCD10_63BB60(u8 *, s32); /* extern */

void func_801D0EC0_63FD10(u8 *arg0, u8 *arg1) {
    s32 var_v1;

    var_v1 = M2C_FIELD(arg0, s32 *, 0xB4);
    var_v1 += 400.0;
    if (var_v1 >= 0x61A8) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        M2C_FIELD(arg1, s16 *, 0) = (s16) (M2C_FIELD(arg1, s16 *, 0) | 0x200);
        M2C_FIELD(arg0, s8 *, 0xA0) = 2;
        M2C_FIELD(arg1, s16 *, 0) = (s16) (M2C_FIELD(arg1, s16 *, 0) & 0xFFFD);
        var_v1 = 0;
        M2C_FIELD(arg1, s32 *, 0x318) = func_801CCD10_63BB60(arg1, M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_v1;
}
