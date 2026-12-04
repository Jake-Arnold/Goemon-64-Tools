#include "m2c_types.h"
void func_8000EE50_FA50(s32, f32, f32, f32, s32); /* extern */
void func_801D3BF0_642A40();                     /* extern */
extern f64 D_801EF0A0_65DEF0;

void func_801D3A54_6428A4(void *arg0, s32 arg1) {


    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0x60) + 7.0f);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) + ((f32) temp_v0 / 1000.0f));
    temp_v0 = (s32) ((f64) temp_v0 + D_801EF0A0_65DEF0);
    if (temp_v0 == 0) {

        func_801D3BF0_642A40();
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0;
    func_8000EE50_FA50(arg1, 0.0f, 9.0f, (f32) temp_v0 / 1000.0f, 0x200);
}
