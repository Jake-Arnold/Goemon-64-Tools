#include "m2c_types.h"
f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */
M2C_UNK func_801DA314_604D94(void *, f32);          /* extern */

void func_801DA378_604DF8(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 x;f32 y;f32 z;


    x = func_80003DD0_49D0(M2C_FIELD(arg0, u16 *, 0x16)) * arg1;
    z = func_80003D40_4940(M2C_FIELD(arg0, u16 *, 0x16)) * arg1;
    x += arg3 * func_80003D40_4940(M2C_FIELD(arg0, u16 *, 0x16));
    z += arg3 * func_80003DD0_49D0(M2C_FIELD(arg0, u16 *, 0x16));
    func_801DA314_604D94((u8*)arg0 + 8, x);
    func_801DA314_604D94((u8*)arg0 + 0xC, arg2);
    func_801DA314_604D94((u8*)arg0 + 0x10, z);

    *(volatile s32 *)0x80000000 = 1;
}
