#include "m2c_types.h"
void func_80217CB4_69F3B4(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;

    temp_v0 = arg0 + 0x5C;
    if (M2C_FIELD(arg0, s32 *, 0x60) > 0) {
        M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x14) + M2C_FIELD(temp_v0, f32 *, 0x10));
        M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 1);
        M2C_FIELD(temp_v0, f32 *, 0x20) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x24) + M2C_FIELD(temp_v0, f32 *, 0x20));
    }
    temp_v0_2 = temp_v0;
    M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x2C), f32 *, 0x14) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x10) + M2C_FIELD(temp_v0_2, f32 *, 0xC));
    M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x2C), f32 *, 0x18) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x20) + M2C_FIELD(temp_v0_2, f32 *, 0x1C));

    *(volatile s32 *)0x80000000 = 1;
}
