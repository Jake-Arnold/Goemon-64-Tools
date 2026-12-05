#include "m2c_types.h"
extern f64 D_8020D1D8_6385B8;
extern f64 D_8020D1E0_6385C0;
extern f64 D_8020D1E8_6385C8;
extern u8 *D_8020EED0_63A2B0;

void func_801D0998_5FBD78(s32 arg0, M2C_UNK arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    u8 temp_v1;
    u8 *temp_v0;

    temp_v0 = D_8020EED0_63A2B0 + 0x17c;
    temp_v1=M2C_FIELD(temp_v0,u8*,0x18);

    switch (temp_v1) {                              /* irregular */
    case 1:
        temp_f0 = M2C_FIELD(temp_v0, f32 *, 8);
        if (temp_f0 >= 4.0f) {
            M2C_FIELD(temp_v0, f32 *, 8) = 4.0f;
            return;
        }
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) ((f64) temp_f0 + D_8020D1D8_6385B8);
        return;
    case 2:
        temp_f0_2 = M2C_FIELD(temp_v0, f32 *, 8);
        if (temp_f0_2 <= -4.0f) {
            M2C_FIELD(temp_v0, f32 *, 8) = -4.0f;
            return;
        }
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) ((f64) temp_f0_2 - D_8020D1E0_6385C0);
        return;
    case 11:
        temp_f0_3 = M2C_FIELD(temp_v0, f32 *, 8);
        if (temp_f0_3 <= 0.0f) {
            M2C_FIELD(temp_v0, f32 *, 8) = 0.0f;
            return;
        }
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) ((f64) temp_f0_3 - D_8020D1E8_6385C8);
        return;
    default:
        M2C_FIELD(temp_v0, f32 *, 8) = 4.0f;
        return;
    }
}
