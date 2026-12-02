#include "m2c_types.h"

f32 func_801CD96C_63C7BC(void *, s32);
void func_801D7778_6465C8(void *, s32);
extern u8 D_801EF1D0_65E020[];
extern u8 D_801EF1D8_65E028[];

void func_801D759C_6463EC(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = *(s32 *)((u8 *)arg0 + 0xA0);
    *(f32 *)((u8 *)arg0 + 0x64) += (f32)temp_v0 / 1000.0f;
    if ((f64)func_801CD96C_63C7BC(arg0, 0) < *(f64 *)D_801EF1D0_65E020) {
        func_801D7778_6465C8(arg0, 0);
    } else {
        temp_v0 += *(s32 *)((u8 *)arg0 + 0xA4);
        var_v1 = temp_v0 < 0 ? -temp_v0 : temp_v0;
        if ((f64)var_v1 >= *(f64 *)D_801EF1D8_65E028) {
            *(s8 *)((u8 *)arg0 + 0x9C) = 1;
        }
        *(s32 *)((u8 *)arg0 + 0xA0) = temp_v0;
    }

    *(volatile int *)0x80000000 = 1;
}
