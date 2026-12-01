#include "m2c_types.h"

extern void func_080003E8_720CB8(void *, s32, s32);
extern u8 func_800141C4_14DC4[];
extern u8 func_802171A8_5D2678[];
extern u8 D_8015CC30_15D830[];
extern u8 func_0800033C_720C0C[];

void *func_08000348_720C18(void *arg0) {
    void *temp_v0;

    temp_v0 = ((void *(*)(void *, void *, s32))func_802171A8_5D2678)(arg0, func_0800033C_720C0C, 0);
    if (temp_v0 == NULL) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x3D;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_800141C4_14DC4)(0x3D);
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x21;
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x2F4;
    M2C_FIELD(temp_v0, u8 *, 0x74) = D_8015CC30_15D830[0xD8];
    D_8015CC30_15D830[0xD8]++;
    func_080003E8_720CB8(temp_v0, 0, 0);
    return temp_v0;
}
