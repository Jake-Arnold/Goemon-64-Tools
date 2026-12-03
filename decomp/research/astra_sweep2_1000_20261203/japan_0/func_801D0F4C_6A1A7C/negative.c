#include "m2c_types.h"
f32 func_8001B13C_1BD3C(u8 *);               /* extern */
extern f64 D_801D1480_6A1FB0;

void func_801D0F4C_6A1A7C(u8 * arg0, u8 *arg1) {
    f32 temp_f2;
    u8 *temp_v0;

    temp_v0=arg0+0x5C;
    if ((f64) M2C_FIELD(arg1, f32 *, 0x70) < D_801D1480_6A1FB0) {

        temp_f2 = func_8001B13C_1BD3C(arg1) - 2.0f;
        M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x18)+M2C_FIELD(arg1, f32 *, 0x28));
        if (temp_f2 < M2C_FIELD(arg1, f32 *, 0x28)) {
            if (M2C_FIELD(temp_v0, s32 *, 0x14) != 0) {
                M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
            } else {
                M2C_FIELD(arg1, f32 *, 0x28) = temp_f2;
            }
        }
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);
}
