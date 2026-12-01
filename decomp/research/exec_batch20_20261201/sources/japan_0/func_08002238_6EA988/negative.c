#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB8C_5D711C[];
extern u8 func_80222C34_5DE1C4[];
extern u8 func_080022D0_6EAA20[];

void func_08002238_6EA988(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xEC) = 0xC8;
    M2C_FIELD(arg0, u8 *, 0xED) = 0;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, u8, s32, s32, s32))func_80222C34_5DE1C4)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0x46) | 0x20000000;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x10E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    ((void (*)(void *, s32))func_8021BB8C_5D711C)(arg0, 0);
    ((void (*)(void *))func_80034E8C_35A8C)(func_080022D0_6EAA20);

    *(volatile int *)0x80000000 = 1;
}
