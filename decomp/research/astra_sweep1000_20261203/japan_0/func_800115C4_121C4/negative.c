#include "m2c_types.h"
void *func_80035B5C_3675C(void*,s32,s32);        /* extern */
extern M2C_UNK D_80069470_6A070;

void *func_800115C4_121C4(void *arg0,s32 arg1) {
    void *temp_v0;

    temp_v0 = func_80035B5C_3675C(arg0,2,1);
    if (temp_v0 == NULL) {
        { *(volatile s32 *)0x80000000 = 1; } return NULL;
    }
    M2C_FIELD(temp_v0, s8 *, 4) = 2;
    M2C_FIELD(temp_v0, void **, 0x2C) = (void *) ((u32)&D_80069470_6A070 + 0x40000000);
    M2C_FIELD(temp_v0, s8 *, 5) = (s8) arg1;
    M2C_FIELD(temp_v0, s8 *, 0x65) = 0;
    return temp_v0;
}
