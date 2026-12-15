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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
extern u16 func_80029E08_2AA08(f32, f32, f32);
extern f64 D_8020AF48_5C6E58;

s32 func_801DB890_5977A0(f32 *a, f32 *b, f32 step) {
    f32 x, y, z, length, left;
    s32 i, count;

    x = b[0] - a[0];
    y = b[1] - a[1];
    z = b[2] - a[2];
    count = 0;
    length = sqrtf((x*x + y*y) + z*z);
    if (length <= step) return 0;
    left = length - D_8020AF48_5C6E58;
    while (step < left) {
        left -= step;
        ++count;
    }
    left = step / length;
    x *= left;
    y *= left;
    z *= left;
    for (i = 1; i <= count; i++) {
        if (func_80029E08_2AA08(a[0] + x*i, a[1] + y*i, a[2] + z*i) == 0x7FFF) {
            return 1;
        }
    }
    return 0;
}
