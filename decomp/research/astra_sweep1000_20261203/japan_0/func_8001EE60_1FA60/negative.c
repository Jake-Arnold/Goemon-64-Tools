#include "m2c_types.h"

u16 func_80003FD8_4BD8(f32, f32);
extern u8 D_80081310_81F10[];

void func_8001EE60_1FA60(u16 *arg0, u16 *arg1, u16 *arg2, f32 arg3, f32 *arg4) {
    f32 var_f0;

    *arg1 = func_80003FD8_4BD8(-arg4[2], arg3);
    if (arg3 < 0.0f) {
        var_f0 = -arg3;
    } else {
        var_f0 = arg3;
    }
    if ((f64)var_f0 < *(f64 *)D_80081310_81F10) {
        if ((arg3 > 0.0f) || ((arg3 == 0.0f) && (*arg0 & 0x200))) {
            *arg0 = 0;
            *arg2 = func_80003FD8_4BD8(-arg4[4], arg4[5]);
        } else {
            *arg0 = 0x200;
            *arg2 = func_80003FD8_4BD8(arg4[4], -arg4[5]);
        }
    } else {
        *arg0 = func_80003FD8_4BD8(arg4[6] / arg3, arg4[10] / arg3);
        *arg2 = func_80003FD8_4BD8(arg4[1] / arg3, arg4[0] / arg3);
    }

    *(volatile s32 *)0x80000000 = 1;
}
