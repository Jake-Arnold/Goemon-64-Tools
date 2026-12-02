#include "m2c_types.h"

s16 func_800040A8_4CA8(f32, f32);
extern u8 D_8007B948_7C548[];

void func_8001DE74_1EA74(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
    f32 var_f0;

    M2C_FIELD(arg0, s16 *, 2) = func_800040A8_4CA8(arg1, arg2);
    if (arg2 < 0.0f) {
        var_f0 = -arg2;
    } else {
        var_f0 = arg2;
    }
    if ((f64) var_f0 < *(f64 *) D_8007B948_7C548) {
        M2C_FIELD(arg0, s16 *, 0) = 0;
        M2C_FIELD(arg0, s16 *, 4) = func_800040A8_4CA8(-((arg5 * arg7 * arg10) - (arg6 * arg9)), -arg5 * arg8);
    } else {
        M2C_FIELD(arg0, s16 *, 0) = func_800040A8_4CA8(((arg5 * arg7 * arg9) + (arg6 * arg10)) / arg2, ((arg6 * arg7 * arg9) - (arg5 * arg10)) / arg2);
        M2C_FIELD(arg0, s16 *, 4) = func_800040A8_4CA8(arg3 / arg2, arg4 / arg2);
    }

    *(volatile int *)0x80000000 = 1;
}
