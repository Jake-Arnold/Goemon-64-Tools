#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_801D8604_603084(s32, M2C_UNK *);
f32 func_801D8910_603390(M2C_UNK, M2C_UNK);
extern M2C_UNK D_802108A0_63B320;
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801EAA08_615488;

void func_801ED838_6182B8(M2C_UNK arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = D_80214600_63F080 + 0x1B0;
    if (M2C_FIELD(temp_v0, u16 *, 8) != 0) {
        M2C_FIELD(temp_v0, u16 *, 8)--;
    }
    if (func_801D8910_603390(arg0, 0x42C80000) == 0.0f && M2C_FIELD(temp_v0, u16 *, 8) == 0) {
        func_801D8604_603084(arg1, &D_802108A0_63B320);
        func_80034E8C_35A8C(&func_801EAA08_615488);
    }

    *(volatile int *)0x80000000 = 1;
}
