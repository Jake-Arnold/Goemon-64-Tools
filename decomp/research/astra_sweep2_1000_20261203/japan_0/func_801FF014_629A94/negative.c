#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);     /* extern */
M2C_UNK func_80038838_39438(M2C_UNK);               /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801FF098_629B18;

void func_801FF014_629A94(s32 arg0, M2C_UNK arg1) {
    u8 *temp_a1;
    u8 *temp_v0;

    temp_a1 = D_80214600_63F080 + 0x178;
    temp_v0 = D_80214600_63F080 + 0xA0;
    M2C_FIELD(temp_a1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x10) = -10.0f;
    M2C_FIELD(temp_v0, f32 *, 0x14) = -472.0f;
    M2C_FIELD(temp_v0, f32 *, 4) = -18.0f;
    M2C_FIELD(temp_v0, f32 *, 8) = -400.0f;
    func_80034E8C_35A8C(&func_801FF098_629B18);
    func_80038838_39438(0x28);
}
