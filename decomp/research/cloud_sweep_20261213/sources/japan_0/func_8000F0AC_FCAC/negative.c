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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
M2C_UNK func_80038868_39468(u16,u8);

void func_8000F0AC_FCAC(u16 arg0, f32 arg1) {
    volatile u32 reject_control = 1;
    u16 var_v1;
    u32 temp_v0;

    temp_v0 = (u32) ((arg1 / 320.0f) * 128.0f);
    var_v1 = temp_v0;
    if ((s32) var_v1 <= 0) {
        var_v1 = 1;
    }
    if (var_v1 >= 0x80) {
        var_v1 = 0x7F;
    }
    func_80038868_39468(arg0, var_v1);
}
