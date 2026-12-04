#include "m2c_types.h"
f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */

s32 func_8000E524_F124(u16 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    f32 sp24;
    u16 temp_s0;

    arg0 &= 0x3ff; temp_s0=arg0;
    sp24 = func_80003DD0_49D0(temp_s0);
    *arg3 = (func_80003D40_4940(temp_s0) * arg2) + (arg1 * sp24);
    sp24 = func_80003D40_4940(temp_s0);
    *arg4 = (func_80003DD0_49D0(temp_s0) * arg2) - (arg1 * sp24);
    { *(volatile s32 *)0x80000000 = 1; } return 1;
}
