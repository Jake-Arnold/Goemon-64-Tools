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
s32 func_801D9658_6040D8(s32 unused, u16 *angle, u16 target, u16 speed) {
    s32 goal = target & 0x3ff;
    s32 complete = 0;
    s32 a = *angle;
    s32 step;
    s32 dist;
    a &= 0x3ff;
    step = speed;
    dist = goal - a;
    if (dist < 0) dist += 0x400;
    if (dist >= 0x200) step = -step;
    a += step;
    if (step >= 0) {
        if (a >= goal && a - goal <= 0x201) {
            a = goal; complete = 1;
        }
    } else if (a <= goal) {
        a = goal; complete = 1;
    }
    *angle = a;
    return complete;
}
