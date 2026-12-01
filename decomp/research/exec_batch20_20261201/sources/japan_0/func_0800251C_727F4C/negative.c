#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DAEC_5D907C[];
extern u8 func_080025B0_727FE0[];

void func_0800251C_727F4C(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x016002A1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3D6;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0x64;
    ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3D088889, 0);
    ((void (*)(void *, s32, s32, s32))func_8021DAEC_5D907C)(arg0, 0x64, 0x64, 0);
    M2C_FIELD(arg0, s16 *, 0xE8) = 0;
    ((void (*)(void *))func_80034E8C_35A8C)(func_080025B0_727FE0);

    *(volatile int *)0x80000000 = 1;
}
