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

s32 func_800039C4_45C4(f32, f32);                   /* extern */
f32 func_801D1628_63FB18(f32, f32);     /* extern */

s32 func_801D1CFC_6401EC(void *arg0) {


    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f20;


    f32 var_f2;

    f32 var_f16;
    f32 a = M2C_FIELD(arg0, f32 *, 0x340);
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x378) - a;
    M2C_FIELD(arg0, f32 *, 0x360) = temp_f20;
    temp_f20 = (f32) ((f64) temp_f20 + -2.5);
    temp_f0 = func_801D1628_63FB18(temp_f20, 0.0f);
    var_f16 = temp_f0;
    if (temp_f0 < 0.0f) {
        var_f16 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x35C) = var_f16;

    temp_f12 = (f32) ((f64) temp_f20 + 100.0);

    temp_f0_2 = func_801D1628_63FB18(temp_f12, 0.0f);
    var_f2 = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        var_f2 = 0.0f;
    }
    return ((s32) (func_800039C4_45C4(var_f2 - var_f16, temp_f12 - temp_f20) + 8) >> 4) & 0xFFFF;
}
