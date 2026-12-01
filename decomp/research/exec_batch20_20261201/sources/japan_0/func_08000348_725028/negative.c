#include "m2c_types.h"

extern void func_080003E8_7250C8(void *, s32, s32);
extern u8 func_80013D54_14954[];
extern u8 func_8021BF18_5D74A8[];
extern u8 D_80162420_163020[];
extern u8 func_0800033C_72501C[];

void *func_08000348_725028(void *arg0) {
    void *temp_v0;

    temp_v0 = ((void *(*)(void *, void *, s32))func_8021BF18_5D74A8)(arg0, func_0800033C_72501C, 0);
    if (temp_v0 == NULL) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x3D;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x3D);
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x21;
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x2F4;
    M2C_FIELD(temp_v0, u8 *, 0x74) = D_80162420_163020[0xD8];
    D_80162420_163020[0xD8]++;
    func_080003E8_7250C8(temp_v0, 0, 0);
    return temp_v0;
}
