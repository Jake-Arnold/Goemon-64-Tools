#include "m2c_types.h"


void func_80034E8C_35A8C(void *);
f32 func_801D8660_6030E0(void *, f32);
void func_801D88EC_60336C(void *, void *);
void func_801FD820_6282A0(void *, u8);
extern u8 D_802109C8_63B448[];
extern u8 func_801F8354_622DD4[];

void func_801F82AC_622D2C(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        if (func_801D8660_6030E0(arg1, 30.0f) == 0.0f) {
            func_801FD820_6282A0(arg0, M2C_FIELD(arg0, u8 *, 0x93));
            M2C_FIELD(arg0, s32 *, 0x7C) = 2;
            if (++M2C_FIELD(arg0, s32 *, 0x90) == 5) {
                func_80034E8C_35A8C(func_801F8354_622DD4);
            }
        }
    } else {
        if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            func_801D88EC_60336C(arg0, D_802109C8_63B448);
        }
    }
}
}
