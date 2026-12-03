#include "m2c_types.h"

void func_801D34D0_5FE8B0(void *, s32, u8, u8);

void func_801D35FC_5FE9DC(void *arg0, s32 arg1, u8 arg2, u8 arg3) {
    if (arg0 != NULL) {
        func_801D34D0_5FE8B0(M2C_FIELD(arg0, void **, 0x18), arg1, arg2, arg3);
    }

    *(volatile int *)0x80000000 = 1;
}
