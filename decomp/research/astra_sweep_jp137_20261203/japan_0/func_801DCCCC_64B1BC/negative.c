#include "m2c_types.h"


f32 func_801D309C_64158C(void *, s32);
void func_801DCEA8_64B398(void *, s32);
extern u8 D_801F4900_662DF0[];
extern u8 D_801F4908_662DF8[];

void func_801DCCCC_64B1BC(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = *(s32 *)((u8 *)arg0 + 0xa4);
    *(f32 *)((u8 *)arg0 + 0x64) += (f32)temp_v0 / 1000.0f;
    if ((f64)func_801D309C_64158C(arg0, 0) < *(f64 *)D_801F4900_662DF0) {
        func_801DCEA8_64B398(arg0, 0);
    } else {
        temp_v0 += *(s32 *)((u8 *)arg0 + 0xA4);
        var_v1 = temp_v0 < 0 ? -temp_v0 : temp_v0;
        if ((f64)var_v1 >= *(f64 *)D_801F4908_662DF8) {
            *(s8 *)((u8 *)arg0 + 0x9C) = 1;
        }
        *(s32 *)((u8 *)arg0 + 0xA0) = temp_v0;
    }
}
