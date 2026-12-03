#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8DDC_60385C(void *);               /* extern */
M2C_UNK func_801DE750_6091D0();                     /* extern */
M2C_UNK func_801E05E8_60B068(void *);               /* extern */
M2C_UNK func_801E0630_60B0B0(void *, s32);          /* extern */
extern M2C_UNK func_801E021C_60AC9C;

void func_801E0188_60AC08(void *arg0, void *arg1) {
    s32 temp_a1;
    s32 var_v0;

    func_801DE750_6091D0();
    func_801E05E8_60B068(arg0);
    M2C_FIELD(arg0, s32 *, 0x98) += 0x10;
    if (M2C_FIELD(arg0, s32 *, 0x98) >= 0x101) {
        M2C_FIELD(arg0, s32 *, 0x98) = 0x100;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0xA;
        func_80034E8C_35A8C(&func_801E021C_60AC9C);
    }
    M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x9C) + M2C_FIELD(arg0, s32 *, 0x98));
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_a1 != 0) {
        func_801E0630_60B0B0(arg0, temp_a1);
    }
    func_801D8DDC_60385C(arg0);
}
