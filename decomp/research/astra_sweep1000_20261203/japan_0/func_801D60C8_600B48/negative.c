#include "m2c_types.h"
extern f64 D_80212908_63D388;
extern f64 D_80212910_63D390;
extern f64 D_80212918_63D398;
extern u8 *D_80214600_63F080;

void func_801D60C8_600B48(s32 arg0, M2C_UNK arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    u8 temp_v1;
    u8 *temp_v0;

    temp_v0 = D_80214600_63F080 + 0x178;
    temp_v1=M2C_FIELD(temp_v0,u8*,0x18);

    switch (temp_v1) {                              /* irregular */
    case 1:
        temp_f0 = M2C_FIELD(temp_v0, f32 *, 8);
        if (temp_f0 >= 4.0f) {
            M2C_FIELD(temp_v0, f32 *, 8) = 4.0f;
            { *(volatile s32 *)0x80000000 = 1; } return;
        }
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) ((f64) temp_f0 + D_80212908_63D388);
        return;
    case 2:
        temp_f0_2 = M2C_FIELD(temp_v0, f32 *, 8);
        if (temp_f0_2 <= -4.0f) {
            M2C_FIELD(temp_v0, f32 *, 8) = -4.0f;
            return;
        }
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) ((f64) temp_f0_2 - D_80212910_63D390);
        return;
    case 11:
        temp_f0_3 = M2C_FIELD(temp_v0, f32 *, 8);
        if (temp_f0_3 <= 0.0f) {
            M2C_FIELD(temp_v0, f32 *, 8) = 0.0f;
            return;
        }
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) ((f64) temp_f0_3 - D_80212918_63D398);
        return;
    default:
        M2C_FIELD(temp_v0, f32 *, 8) = 4.0f;
        return;
    }
}
