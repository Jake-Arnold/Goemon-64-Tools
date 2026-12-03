#include "m2c_types.h"
s32 func_8000DB18_E718(s32);
M2C_UNK func_801E52CC_60FD4C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32);
M2C_UNK func_801FCF1C_62799C(s32, u8 **);
extern u8 *D_80214600_63F080;
extern u8 *D_80214660_63F0E0;

void func_801FCE00_627880(u8 *arg0) {
    s32 temp_a0;
    s32 temp_v0;
    u8 *temp_t0;
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_t0 = D_80214600_63F080 + 0x178;
    if (!(M2C_FIELD(D_80214600_63F080, s32 *, 0x2C8) & 1)) {
    u8 *sp34;
        sp34 = temp_t0;
        temp_v0 = func_801E52CC_60FD4C(arg0, 8, 0x3F800000, 0x3F4CCCCD, M2C_FIELD(temp_v1, f32 *, 8), (250.0f * M2C_FIELD(temp_v1, f32 *, 0x20)) + M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
        temp_a0 = temp_v0;
        M2C_FIELD(D_80214660_63F0E0, s32 *, 8) = (s32) (M2C_FIELD(D_80214660_63F0E0, s32 *, 8) - 1);
        if ((M2C_FIELD(D_80214660_63F0E0, s32 *, 8) < 0) && (temp_v0 != 0) && ((f64) M2C_FIELD(temp_t0, f32 *, 0x10) == 400.0) && (M2C_FIELD(D_80214660_63F0E0, u8 *, 0xC) == 0)) {
            func_801FCF1C_62799C(temp_a0, &D_80214660_63F0E0);
            M2C_FIELD(D_80214660_63F0E0, s32 *, 8) = (s32) ((func_8000DB18_E718(0x190) / 100) + 2);
        }
    }
}
