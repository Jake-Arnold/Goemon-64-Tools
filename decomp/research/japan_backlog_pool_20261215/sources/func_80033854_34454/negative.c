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
void func_800339B8_345B8(f32, f32, f32, f32, f32, f32 *, void *);

s32 func_80033854_34454(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 *arg6, void *arg7) {
    f32 temp_f0;
    f32 temp_f0_2;

    if (arg1 == 0.0f) {
        temp_f0 = arg0 - arg5;
        if ((temp_f0 * temp_f0) < ((arg2 * arg2) + (arg3 * arg3) + (arg4 * arg4))) {
            return 0;
        }
        func_800339B8_345B8(arg0,arg1,arg2, arg3, arg4, arg6, arg7);
        return 1;
    }
    temp_f0_2 = arg0 + arg5;
    if ((temp_f0_2 * temp_f0_2) < ((arg4 * arg4) + (arg2 * arg2))) {
        return 0;
    }
    if ((arg1 < (arg3 - arg5)) || ((arg3 + arg5) < 0.0f)) {
        return 0;
    }
    func_800339B8_345B8(arg0,arg1,arg2, arg3, arg4, arg6, arg7);

    return 1;
}
