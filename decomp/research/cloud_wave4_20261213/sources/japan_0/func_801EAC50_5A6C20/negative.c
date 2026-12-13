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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
s32 func_801EAC50_5A6C20(f32 arg0, f32 arg1, f32 arg2, M2C_UNK arg3, f32 arg4) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;

    if (arg0 < arg4) {
        if (arg2 < 0.0f) {
            var_f0 = -arg2;
        } else {
            var_f0 = arg2;
        }
        if (var_f0 < arg1) {
            return 1;
        }
    }
    if (arg4 < 0.0f) {
        var_f0_2 = -arg4;
    } else {
        var_f0_2 = arg4;
    }
    if ((var_f0_2 < arg0) && (arg1 < arg2)) {
        return 1;
    }
    if (arg4 < -arg0) {
        if (arg2 < 0.0f) {
            var_f0_3 = -arg2;
        } else {
            var_f0_3 = arg2;
        }
        if (var_f0_3 < arg1) {
            return 2;
        }
    }

    if (arg4 < 0.0f) {
        var_f0_4 = -arg4;
    } else {
        var_f0_4 = arg4;
    }
    if ((var_f0_4 < arg0) && (arg2 < -arg1)) {
        return 3;
    }
    return -1;
}
