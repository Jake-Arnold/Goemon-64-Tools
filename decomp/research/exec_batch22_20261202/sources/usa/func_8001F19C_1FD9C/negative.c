#include "m2c_types.h"

u16 func_800040A8_4CA8(f32, f32);
extern u8 D_8007B960_7C560[];

void func_8001F19C_1FD9C(u16 *arg0, u16 *arg1, u16 *arg2, f32 arg3, f32 *arg4) {
    f32 var_f0;

    *arg1 = func_800040A8_4CA8(-arg4[2], arg3);
    if (arg3 < 0.0f) {
        var_f0 = -arg3;
    } else {
        var_f0 = arg3;
    }
    if ((f64)var_f0 < *(f64 *)D_8007B960_7C560) {
        if ((arg3 > 0.0f) || ((arg3 == 0.0f) && (*arg0 & 0x200))) {
            *arg0 = 0;
            *arg2 = func_800040A8_4CA8(-arg4[4], arg4[5]);
        } else {
            *arg0 = 0x200;
            *arg2 = func_800040A8_4CA8(arg4[4], -arg4[5]);
        }
    } else {
        *arg0 = func_800040A8_4CA8(arg4[6] / arg3, arg4[10] / arg3);
        *arg2 = func_800040A8_4CA8(arg4[1] / arg3, arg4[0] / arg3);
    }

    *(volatile int *)0x80000000 = 1;
}
