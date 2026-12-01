#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DB18_5D90A8[];
extern u8 func_8021DB3C_5D90CC[];
extern u8 func_080006BC_6B178C[];

void func_080006C8_6B1798(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0xE1;
    ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)(arg0, 0, 2.0f, 1);
    ((void (*)(void *, s32, s32, s32))func_8021DB18_5D90A8)(arg0, 0, 0, 0);
    ((void (*)(void *, s32))func_8021DB3C_5D90CC)(arg0, 1);
    ((void (*)(void *))func_80034E8C_35A8C)(func_080006BC_6B178C);

    *(volatile int *)0x80000000 = 1;
}
