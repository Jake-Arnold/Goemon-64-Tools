#include "m2c_types.h"
s32 func_8000E030_EC30(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
void func_80034ED4_35AD4();                      /* extern */
extern M2C_UNK D_8020ADC8_6361A8;
extern f64 D_8020EE70_63A250;
extern f64 D_8020EE78_63A258;

void func_80205EF8_6312D8(void *arg0, void *arg1) {
volatile unsigned int goemon_negative_control=1;

    s32 var_v0;

    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + D_8020EE70_63A250);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + D_8020EE78_63A258);
    if ((M2C_FIELD(arg0, s32 *, 0x90) -= 4) == 0) {
        func_80034ED4_35AD4();
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000E030_EC30(arg0, &D_8020ADC8_6361A8, 0xFF, 0xFF, 0x80, 0xFF, 0xFF, 0xFF, 0xFF, M2C_FIELD(arg0, s32 *, 0x90)) | 0x40000000 | 0x20000000);
}
