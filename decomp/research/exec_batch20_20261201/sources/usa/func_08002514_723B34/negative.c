#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218D7C_5D424C[];
extern u8 func_080025A8_723BC8[];

void func_08002514_723B34(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x016002A1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3D6;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0x64;
    ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3D088889, 0);
    ((void (*)(void *, s32, s32, s32))func_80218D7C_5D424C)(arg0, 0x64, 0x64, 0);
    M2C_FIELD(arg0, s16 *, 0xE8) = 0;
    ((void (*)(void *))func_8003521C_35E1C)(func_080025A8_723BC8);

    *(volatile int *)0x80000000 = 1;
}
