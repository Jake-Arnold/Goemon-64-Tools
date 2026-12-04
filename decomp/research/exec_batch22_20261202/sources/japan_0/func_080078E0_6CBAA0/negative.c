#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB68_5D70F8[];
extern u8 func_8021EFDC_5DA56C[];
extern u8 func_08007984_6CBB44[];

void func_080078E0_6CBAA0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, 0x96, 0xC8, 0xC8, 0xC8) | 0x20000000;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        ((void (*)(void *, s32))func_8021BB68_5D70F8)(arg0, 0);
    }
    ((void (*)(void *))func_80034E8C_35A8C)(func_08007984_6CBB44);

    *(volatile int *)0x80000000 = 1;
}
