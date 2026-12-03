#include "m2c_types.h"


void func_8000E15C_ED5C(f32, f32, f32, f32, void *);
void func_80034E8C_35A8C(void *);
void func_801D88EC_60336C(void *, void *);
s32 func_801D95B0_604030(void *, s32, s32);
s32 func_801D9620_6040A0(void *, s32, s32);
extern u8 D_80210B48_63B5C8[];
extern void *func_80214670_5CFC00;
extern u8 func_80202844_62D2C4[];

void func_802027B8_62D238(void *arg0, s32 arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    if ((func_801D9620_6040A0(arg0, 0, 6) != 0) && (func_801D95B0_604030(arg0, 0, 6) != 0)) {
        func_8000E15C_ED5C(10.0f, 0.0f, -80.0f, -900.0f, arg0);
        func_801D88EC_60336C(arg0, D_80210B48_63B5C8);
        M2C_FIELD(func_80214670_5CFC00, s8 *, 0x817) = 0;
        func_80034E8C_35A8C(func_80202844_62D2C4);
    }
}
}
