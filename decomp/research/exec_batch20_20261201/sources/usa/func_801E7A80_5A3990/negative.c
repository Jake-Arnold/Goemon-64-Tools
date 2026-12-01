#include "m2c_types.h"

extern u8 D_8008CCC0_8D8C0[];
extern u8 D_8020B5D8_5C74E8[];

s32 func_801E7A80_5A3990(u8 *arg0) {
    f32 temp_f0;
    f32 var_f2;
    u8 *temp_v1;

    temp_v1 = D_8008CCC0_8D8C0 + 0x38000 + arg0[0x90] * 0x18;
    temp_f0 = *(f32 *)(temp_v1 + 0x30FC);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    { *(volatile int *)0x80000000 = 1; } return !((f64)var_f2 < *(f64 *)D_8020B5D8_5C74E8) ||
           ((*(u16 *)(temp_v1 + 0x30F2) & 0xE000) != 0) ||
           ((*(u16 *)(temp_v1 + 0x30F4) & 0xE000) != 0);
}
