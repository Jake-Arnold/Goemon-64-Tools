#include "m2c_types.h"

extern u8 func_80034B44_35744[];
extern u8 func_8021EB78_5DA108[];
extern u8 func_8021EFDC_5DA56C[];

void func_08003754_6B7654(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xD0) -= 0x10;
    ((void (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0xFA, 0xFA, 0xFA);
    ((void (*)(void *, s32))func_8021EB78_5DA108)(arg0, 0x3F8CCCCD);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        ((void (*)(void *))func_80034B44_35744)(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
