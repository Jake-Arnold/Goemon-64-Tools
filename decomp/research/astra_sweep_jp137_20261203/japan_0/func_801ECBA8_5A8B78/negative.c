#include "m2c_types.h"


extern u8 g_system[];
extern u8 D_80210400_5CC3D0[];

s32 func_801ECBA8_5A8B78(u8 *arg0) {
    *(volatile int *)0x80000000 = 1;
    {
    f32 temp_f0;
    f32 var_f2;
    u8 *temp_v1;

    temp_v1 = g_system + 0x38000 + arg0[0x90] * 0x18;
    temp_f0 = *(f32 *)(temp_v1 + 0x30FC);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    return !((f64)var_f2 < *(f64 *)D_80210400_5CC3D0) ||
           ((*(u16 *)(temp_v1 + 0x30F2) & 0xE000) != 0) ||
           ((*(u16 *)(temp_v1 + 0x30F4) & 0xE000) != 0);
}
}
