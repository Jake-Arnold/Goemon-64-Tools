#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80038838_39438(M2C_UNK, void *, void **); /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801F32D0_61DD50;

void func_801F320C_61DC8C(s32 arg0, M2C_UNK arg1) {
    u8 *temp_a1;
    u8 *temp_v0;
    u8 *temp_v1;

    temp_a1 = M2C_FIELD(D_80214600_63F080, void **, 0x1D8);
    temp_v0 = D_80214600_63F080 + 0xA0;
    temp_v1 = M2C_FIELD(temp_a1, void **, 0x18);
    M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) + 70.0f);
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    if (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C1) != 0) {
        M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x10) = -42.0f;
        M2C_FIELD(temp_v0, f32 *, 0x14) = -500.0f;
        M2C_FIELD(temp_v0, f32 *, 0) = 75.0f;
        M2C_FIELD(temp_v0, f32 *, 4) = -70.0f;
        M2C_FIELD(temp_v0, f32 *, 8) = -370.0f;
        func_80038838_39438(0x4B, temp_a1, &D_80214600_63F080);
        func_80034E8C_35A8C(&func_801F32D0_61DD50);
    }
}
