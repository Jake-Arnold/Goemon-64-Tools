#include "m2c_types.h"
f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                   /* extern */

s32 func_8000E094_EC94(f32 arg0, u16 arg1, u16 arg2, void *arg3) {
    f32 sp1C;
    f32 var_f2;


    if (arg0 < 0.0f) {
        var_f2 = -arg0;
    } else {
        var_f2 = arg0;
    }
    M2C_FIELD(arg3, f32 *, 0x74) = (f32) (func_80003D40_4940(arg1) * var_f2);
    if (arg0 < 0.0f) {
        var_f2 = -arg0;
    } else {
        var_f2 = arg0;
    }
    sp1C = func_80003DD0_49D0(arg1) * var_f2;
    M2C_FIELD(arg3, f32 *, 0x70) = (f32) (func_80003D40_4940(arg2) * sp1C);
    M2C_FIELD(arg3, f32 *, 0x78) = (f32) (func_80003DD0_49D0(arg2) * sp1C);
    { *(volatile s32 *)0x80000000 = 1; } return 1;
}
