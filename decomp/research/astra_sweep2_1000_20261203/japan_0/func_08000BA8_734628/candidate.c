#include "m2c_types.h"
extern u8 *D_8020151C_5BD4EC;

void func_08000BA8_734628(u8 *arg0, M2C_UNK arg1) {

    u8 *temp_v0;

    temp_v0 = arg0 + 0x5C;
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) + M2C_FIELD(temp_v0, f32 *, 0xC));

        if (M2C_FIELD(temp_v0, f32 *, 0xC) >= 1024.0f) {
            M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) - 1024.0f);
        } else if (M2C_FIELD(temp_v0, f32 *, 0xC) < 0.0f) {
            M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) + 1024.0f);
        }
        M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x10) - 1);
        M2C_FIELD(D_8020151C_5BD4EC, s16 *, 0x16) = (s16) (u32) M2C_FIELD(temp_v0, f32 *, 0xC);
    }
}
