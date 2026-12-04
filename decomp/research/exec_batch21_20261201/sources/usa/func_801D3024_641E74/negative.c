#include "m2c_types.h"

f32 func_801CD96C_63C7BC(void *, s32);
void func_801D3614_642464(void *, s32);
extern u8 D_801EF048_65DE98[];
extern u8 D_801EF050_65DEA0[];

void func_801D3024_641E74(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = *(s32 *)((u8 *)arg0 + 0xA0);
    *(f32 *)((u8 *)arg0 + 0x64) += (f32)temp_v0 / 1000.0f;
    if ((f64)func_801CD96C_63C7BC(arg0, 0) < *(f64 *)D_801EF048_65DE98) {
        func_801D3614_642464(arg0, 0);
    } else {
        temp_v0 += *(s32 *)((u8 *)arg0 + 0xA4);
        var_v1 = temp_v0 < 0 ? -temp_v0 : temp_v0;
        if ((f64)var_v1 >= *(f64 *)D_801EF050_65DEA0) {
            *(s8 *)((u8 *)arg0 + 0x9C) = 1;
        }
        *(s32 *)((u8 *)arg0 + 0xA0) = temp_v0;
    }

    *(volatile int *)0x80000000 = 1;
}
