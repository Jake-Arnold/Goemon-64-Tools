#include "m2c_types.h"
s16 func_80003FD8_4BD8(f32, f32);                   /* extern */
extern f64 D_800812F8_81EF8;

void func_8001DA04_1E604(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
    f32 var_f0;
    u16 var_v0;

    M2C_FIELD(arg0, u16 *, 2) = func_80003FD8_4BD8(arg1, arg2);
    if (arg2 < 0.0f) {
        var_f0 = -arg2;
    } else {
        var_f0 = arg2;
    }
    if ((f64) var_f0 < D_800812F8_81EF8) {
        if ((arg2 > 0.0f) || ((arg2 == 0.0f) && (M2C_FIELD(arg0, u16 *, 0) & 0x200))) {
            M2C_FIELD(arg0, u16 *, 0) = 0U;
            M2C_FIELD(arg0, u16 *, 4) = func_80003FD8_4BD8((arg5 * arg7 * arg10) - (arg6 * arg9), -arg5 * arg8);
        } else {
            M2C_FIELD(arg0, u16 *, 0) = 0x200U;
            M2C_FIELD(arg0, u16 *, 4) = func_80003FD8_4BD8(-((arg5 * arg7 * arg10) - (arg6 * arg9)), -(-arg5 * arg8));
        }
    } else {
        M2C_FIELD(arg0, u16 *, 0) = func_80003FD8_4BD8(((arg5 * arg7 * arg9) + (arg6 * arg10)) / arg2, ((arg6 * arg7 * arg9) - (arg5 * arg10)) / arg2);
        M2C_FIELD(arg0, u16 *, 4) = func_80003FD8_4BD8(arg3 / arg2, arg4 / arg2);
    }


    *(volatile s32 *)0x80000000 = 1;
}
