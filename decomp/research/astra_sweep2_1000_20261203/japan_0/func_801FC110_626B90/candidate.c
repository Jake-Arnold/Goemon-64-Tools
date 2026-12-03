#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
f32 func_801D8660_6030E0(s32, M2C_UNK);
M2C_UNK func_801D9620_6040A0(void *, M2C_UNK, M2C_UNK);
extern s32 func_801FC1F8_626C78;

void func_801FC110_626B90(void *arg0, s32 arg1) {
    if ((func_801D8660_6030E0(arg1, 0x41200000) == 0.0f) && (func_801D9620_6040A0(arg0, 0, 0x10) != 0)) {
        if (M2C_FIELD(arg1, f32 *, 0x10) <= -300.0f) {
            M2C_FIELD(arg0, f32 *, 0x78) = -3.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0x78) = -10.0f;
        }
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x70) = -8.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0x70) = 8.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x1E;
        func_80034E8C_35A8C(&func_801FC1F8_626C78);
    }
}
