#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218DCC_5D429C[];
extern u8 func_080027C0_6DC690[];

void func_08002734_6DC604(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
        ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3FC00000, 1);
    } else {
        ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3F800000, 1);
    }
    ((void (*)(void *, s32))func_80218DCC_5D429C)(arg0, 1);
    ((void (*)(void *))func_8003521C_35E1C)(func_080027C0_6DC690);

    *(volatile int *)0x80000000 = 1;
}
