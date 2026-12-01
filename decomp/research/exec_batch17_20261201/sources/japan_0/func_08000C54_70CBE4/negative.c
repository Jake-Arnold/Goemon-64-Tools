#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021EFDC_5DA56C[];
extern u8 func_08000BB8_70CB48[];

void func_08000C54_70CBE4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = (((s32 (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, 0xB4, 0, 0, 0) | 0x40000000) | 0x20000000;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x200;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000BB8_70CB48);

    *(volatile int *)0x80000000 = 1;
}
