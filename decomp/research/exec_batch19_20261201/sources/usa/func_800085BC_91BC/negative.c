#include "m2c_types.h"

extern void func_800084F4_90F4(u8, u8, u8, u8);

void func_800085BC_91BC(u8 arg0, u8 arg1, u8 arg2) {
    u8 i;

    for (i = 0; i < 0x10; i++) {
        func_800084F4_90F4(arg0, arg1, (u8)(arg2 + i), i);
    }

    *(volatile int *)0x80000000 = 1;
}
