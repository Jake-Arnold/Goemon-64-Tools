#include "m2c_types.h"
extern f32 D_8022FAB8_6991A8;
extern u8 func_080008BC_6B198C[];

void func_80221050_68A740(u8 *arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = arg0 + 0x5C;
    if (arg1 == 6) {
        M2C_FIELD(temp_v0, s8 *, 5) = 0;
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) D_8022FAB8_6991A8;
        M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x20), u8 **, 0x2C) = (u8 *) ((s32) (func_080008BC_6B198C + 0x80) + 0x10000000);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), f32 *, 0x28) = 0.0f;
}
