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

s16 func_801CCBD0_63BA20(s16 value, u16 dead, u16 max, u16 steps) {
    u8 positive = value > 0;
    if (!positive) value = -value;
    value -= dead;
    if (value < 0) return 0;
    if (--steps) {
        steps = max / steps;
        if (max < value) value = max;
        value = value / steps + 1;
        return value * (positive * 2 - 1);
    }
    return positive * 2 - 1;
}
