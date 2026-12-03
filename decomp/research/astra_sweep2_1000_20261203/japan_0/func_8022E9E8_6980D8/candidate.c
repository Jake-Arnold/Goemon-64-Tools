#include "m2c_types.h"
extern f64 D_80230088_699778;

void func_8022E9E8_6980D8(u8 *arg0, u8 *arg1) {
    u8 temp_v0;
    u8 *temp_v0_2;

    temp_v0_2 = arg0 + 0x5C; temp_v0 = *temp_v0_2;
    switch (temp_v0) {                              /* irregular */
    case 0:

        M2C_FIELD(temp_v0_2, f32 *, 8) = (f32) ((f64) M2C_FIELD(temp_v0_2, f32 *, 8) - D_80230088_699778);
        M2C_FIELD(arg1, f32 *, 8) += M2C_FIELD(temp_v0_2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 0xC) += M2C_FIELD(temp_v0_2, f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0x10) += M2C_FIELD(temp_v0_2, f32 *, 0xC);
        M2C_FIELD(arg1, u16 *, 0x14) += 0x10;
        M2C_FIELD(arg1, u16 *, 0x18) += 4;
        if (M2C_FIELD(arg1, f32 *, 0xC) < 0.0f) {
            M2C_FIELD(temp_v0_2, f32 *, 0xC) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 4) = 0.0f;
            M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
        }
        /* fallthrough */
    case 1:
        return;
    }
}
