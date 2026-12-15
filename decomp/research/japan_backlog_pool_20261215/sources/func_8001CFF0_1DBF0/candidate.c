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
extern f64 D_800812C8_81EC8;

s32 func_8001CFF0_1DBF0(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 result[3];
    f32 temp_f0;
    f32 var_f14;

    temp_f0 = sqrtf(arg2[0]*arg2[0] + arg2[2]*arg2[2]);
    if (temp_f0 < 0.0f) {
        var_f14 = -temp_f0;
    } else {
        var_f14 = temp_f0;
    }
    if ((f64) var_f14 < D_800812C8_81EC8) {
        arg1[0] = (f32) arg0[0];
        if (arg2[1] > 0.0f) {
            arg1[1] = (f32) -arg0[2];
            arg1[2] = (f32) arg0[1];
        } else {
            arg1[1] = (f32) arg0[2];
            arg1[2] = (f32) -arg0[1];
        }
        return 0;
    }
    result[0] = (arg0[0] * arg2[2] - arg0[2] * arg2[0]) / temp_f0;
    result[1] = - (arg0[0] * arg2[0] + arg0[2] * arg2[2]) * arg2[1] / temp_f0 + arg0[1] * temp_f0;
    result[2] = arg0[0] * arg2[0] + arg0[1] * arg2[1] + arg0[2] * arg2[2];
    arg1[0] = result[0];
    arg1[1] = result[1];
    arg1[2] = result[2];
    return 1;
}
