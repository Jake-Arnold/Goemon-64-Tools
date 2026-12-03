#include "m2c_types.h"


f32 func_801D309C_64158C(void *, s32);
void func_801D8D44_647234(void *, s32);
extern u8 D_801F4778_662C68[];
extern u8 D_801F4780_662C70[];

void func_801D8754_646C44(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = *(s32 *)((u8 *)arg0 + 0xa4);
    *(f32 *)((u8 *)arg0 + 0x64) += (f32)temp_v0 / 1000.0f;
    if ((f64)func_801D309C_64158C(arg0, 0) < *(f64 *)D_801F4778_662C68) {
        func_801D8D44_647234(arg0, 0);
    } else {
        temp_v0 += *(s32 *)((u8 *)arg0 + 0xA4);
        var_v1 = temp_v0 < 0 ? -temp_v0 : temp_v0;
        if ((f64)var_v1 >= *(f64 *)D_801F4780_662C70) {
            *(s8 *)((u8 *)arg0 + 0x9C) = 1;
        }
        *(s32 *)((u8 *)arg0 + 0xA0) = temp_v0;
    }
}
