typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)

f32 func_80016270_16E70(f32, f32);
extern f32 D_800802C8_80EC8;

f32 func_80004000_4C00(f32 arg0) {
    f32 var_f0_2;
    f64 temp_f2;

    if (arg0 < 0.0f) {
        var_f0_2 = -arg0;
    } else {
        var_f0_2 = arg0;
    }
    if (var_f0_2 >= 1.0f) {
        return 0.0f;
    }
    temp_f2 = sqrtf(1.0f - (arg0 * arg0));
    if (temp_f2 != 0.0f) {
        return func_80016270_16E70(arg0,(f32) temp_f2);
    }
    if (arg0 > 0.0f) return D_800802C8_80EC8;
}
