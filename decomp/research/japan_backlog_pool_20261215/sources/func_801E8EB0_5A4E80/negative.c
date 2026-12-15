typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

s32 func_801E8EB0_5A4E80(u16 angle, u16 target, u16 param) {
    s16 delta;
    s16 dist;
    u16 limit;
    s32 mask;

    mask = param;
    if (angle == 0x400 || angle == 0x400 || (limit = mask & 0x7FFF) == 0x400) {
        return 0;
    }
    delta = (angle & 0x3FF) - (target & 0x3FF);
    if (delta < 0) {
        dist = -delta;
    } else {
        dist = delta;
    }
    if (dist >= 0x201) dist = 0x400 - dist;
    if (param & 0x8000) {
        if (dist < limit) return 1;
    } else {
        if (dist >= limit) return 1;
    }
    return 0;
}
