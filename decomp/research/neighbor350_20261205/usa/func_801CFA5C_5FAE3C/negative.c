#include "m2c_types.h"
void *func_80034E08_35A08(s32, M2C_UNK *, s32);      /* extern */
extern M2C_UNK func_801CFAC0_5FAEA0;

void *func_801CFA5C_5FAE3C(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80034E08_35A08(arg0, &func_801CFAC0_5FAEA0, 1);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x90) = arg0;
        M2C_FIELD(temp_v0, s32 *, 0x7C) = 6;
        M2C_FIELD(temp_v0, s32 *, 0x80) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x94) = 8;
        M2C_FIELD(temp_v0, s32 *, 0x98) = 8;
        M2C_FIELD(temp_v0, s32 *, 0x9C) = 0x14;

    }
    return temp_v0;
}
