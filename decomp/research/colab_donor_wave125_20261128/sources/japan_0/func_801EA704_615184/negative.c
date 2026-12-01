#include "m2c_types.h"
M2C_UNK func_8000E15C_ED5C(f32, f32, s32, M2C_UNK, void *); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801D8BF0_603670(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801F49B0_61F430(void);                 /* extern */
extern M2C_UNK D_802107C4_63B244;
extern M2C_UNK D_802108A0_63B320;
extern M2C_UNK func_801EA794_615214;

void func_801EA704_615184(void *arg0, void *arg1) {
    func_801F49B0_61F430();
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    func_801D88EC_60336C(arg0, &D_802108A0_63B320);
    func_801D8BF0_603670(arg1, &D_802107C4_63B244, 0, 0);
    func_8000E15C_ED5C(5.0f, 0.0f, M2C_FIELD(arg1, s32 *, 0xC), 0xC3FA0000, arg0);
    func_80034E8C_35A8C(&func_801EA794_615214);

    *(volatile int *)0x80000000 = 1;
}
