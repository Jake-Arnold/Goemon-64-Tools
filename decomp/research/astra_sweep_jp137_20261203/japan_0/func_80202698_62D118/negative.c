#include "m2c_types.h"


void func_80034E8C_35A8C(void *);
f32 func_801D8660_6030E0(void *, f32);
void func_801D88EC_60336C(s32, void *);
void func_801DB86C_6062EC(s32);
void func_8020576C_6301EC(s32, s32);
extern u8 D_80210B50_63B5D0[];
extern u8 func_80202758_62D1D8[];

void func_80202698_62D118(s32 arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    if (func_801D8660_6030E0(arg1, 80.0f) == 0.0f) {
        M2C_FIELD(arg1, u16 *, 0x16) += 0x40;
        M2C_FIELD(arg1, u16 *, 0x16) &= 0x3FF;
        if (M2C_FIELD(arg1, u16 *, 0x16) == 0) {
            func_8020576C_6301EC(arg0, 0x16);
        }
        func_801DB86C_6062EC(arg0);
        if (M2C_FIELD(arg1, f32 *, 0xC) < -210.0f) {
            func_801D88EC_60336C(arg0, D_80210B50_63B5D0);
            func_80034E8C_35A8C(func_80202758_62D1D8);
        }
    }
}
}
