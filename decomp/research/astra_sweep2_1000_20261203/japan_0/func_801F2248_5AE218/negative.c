#include "m2c_types.h"
void *func_80034A78_35678(void *,M2C_UNK *,M2C_UNK);      /* extern */
s32 func_80035B5C_3675C(void *, s32, s32); /* extern */
extern M2C_UNK func_801F22C4_5AE294;

void func_801F2248_5AE218(void *arg0) {
    void *temp_v0;

    temp_v0 = func_80034A78_35678(arg0,&func_801F22C4_5AE294, 0);
    if (temp_v0 != NULL) {
        if (func_80035B5C_3675C(temp_v0, 2, 4) == 0) {
            M2C_FIELD(arg0, s8 *, 0x65) = 2;
            return;
        }
        M2C_FIELD(temp_v0, s8 *, 0x60) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x61) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x62) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
        M2C_FIELD(temp_v0, void **, 0x9C) = arg0;
    }
}
