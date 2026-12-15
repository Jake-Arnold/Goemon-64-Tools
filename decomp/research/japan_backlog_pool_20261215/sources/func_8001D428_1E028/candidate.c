typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern float sqrtf(float);
#pragma intrinsic(sqrtf)
extern f64 D_800812E0_81EE0;

s32 func_8001D428_1E028(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 temp_f0;
    f32 var_f14;
    f32 var_f16;

    temp_f0 = sqrtf(arg2[0]*arg2[0] + arg2[1]*arg2[1]);
    if (arg2[1] >= 0.0f) {
        var_f14 = 1.0f;
    } else {
        var_f14 = -1.0f;
    }
    if (temp_f0 < 0.0f) {
        var_f16 = -temp_f0;
    } else {
        var_f16 = temp_f0;
    }
    if ((f64) var_f16 < D_800812E0_81EE0) {
        arg1[0] = (f32) arg0[0];
        if (arg2[2] > 0.0f) {
            arg1[1] = (f32) arg0[2];
            arg1[2] = (f32) -arg0[1];
        } else {
            arg1[1] = (f32) -arg0[2];
            arg1[2] = (f32) arg0[1];
        }
        return 0;
    }
    arg1[0] = (arg0[0] * arg2[1] - arg0[1] * arg2[0]) / temp_f0 * var_f14;
    arg1[1] = arg0[0] * arg2[0] + arg0[1] * arg2[1] + arg0[2] * arg2[2];
    arg1[2] = ((-arg0[0] * arg2[2] * arg2[0] - arg0[1] * arg2[2] * arg2[1]) / temp_f0 + arg0[2] * temp_f0) * var_f14;
    return 1;
}
