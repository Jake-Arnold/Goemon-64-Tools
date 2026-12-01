#include "m2c_types.h"

extern u8 func_80034ED4_35AD4[];
extern u8 func_80219E08_5D52D8[];
extern u8 func_8021A26C_5D573C[];

void func_08003768_6B2B78(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xD0) -= 0x10;
    ((void (*)(void *, s32, s32, s32, s32))func_8021A26C_5D573C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0xFA, 0xFA, 0xFA);
    ((void (*)(void *, s32))func_80219E08_5D52D8)(arg0, 0x3F8CCCCD);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        ((void (*)(void *))func_80034ED4_35AD4)(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
