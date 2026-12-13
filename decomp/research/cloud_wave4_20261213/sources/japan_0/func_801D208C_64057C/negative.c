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

u8 func_801D208C_64057C(u8 arg0, s16 arg1, s16 arg2, u8 arg3) {
    s32 temp_t6;

    temp_t6 = arg0;
    if (arg3) {}
    return ((u32) ((temp_t6 * 4) - ((s32) (temp_t6 * 3 * arg1) / arg2)) >> 3);
}
