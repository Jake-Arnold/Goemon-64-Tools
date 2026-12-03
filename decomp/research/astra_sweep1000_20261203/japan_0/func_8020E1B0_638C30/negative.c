#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80038838_39438(M2C_UNK); /* extern */
extern M2C_UNK D_3ADE4;
extern u8 *D_80214600_63F080;
extern M2C_UNK func_8020E2A4_638D24;
extern s32 g_system_ptr;

void func_8020E1B0_638C30(s32 arg0, M2C_UNK arg1) {
    u8 *temp_a1;
    u8 *temp_v0;
    u8 *temp_v1;

    temp_a1 = M2C_FIELD(D_80214600_63F080, u8 **, 0x1D8);
    temp_v0 = D_80214600_63F080 + 0xA0;
    temp_v1 = M2C_FIELD(temp_a1, u8 **, 0x18);
    M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) + 70.0f);
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    if (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C1) != 0) {
            M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x10) = -10.0f;
        M2C_FIELD(temp_v0, f32 *, 0x14) = -500.0f;
        M2C_FIELD(temp_v0, f32 *, 0) = 75.0f;
        M2C_FIELD(temp_v0, f32 *, 4) = -70.0f;
        M2C_FIELD(temp_v0, f32 *, 8) = -370.0f;
        if (*(u8*)((u32)&D_3ADE4+(u32)g_system_ptr) == 5) {
            func_80038838_39438(0x16C);
        } else {
            func_80038838_39438(0x4D);
        }
        func_80034E8C_35A8C(&func_8020E2A4_638D24);
    }

    *(volatile s32 *)0x80000000 = 1;
}
