#include "m2c_types.h"

extern u8 func_80034B44_35744[];
extern u8 func_8021EFDC_5DA56C[];

void func_08001F4C_7193EC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xED) -= 1;
    if (M2C_FIELD(arg0, u8 *, 0xED) < 2) {
        M2C_FIELD(arg0, u8 *, 0xED) = 1;
    }
    ((void (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xED), 0xFF, 0xFF, 0xFF);
    M2C_FIELD(arg0, u16 *, 0x8A) -= 1;
    if ((s32)M2C_FIELD(arg0, u16 *, 0x8A) <= 0) {
        ((void (*)(void *))func_80034B44_35744)(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
