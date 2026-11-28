#include "m2c_types.h"

extern u8 func_8022541C_5E09AC[];
extern u8 func_8021B3BC_5D694C[];

void func_08002DD8_71E198(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    ((void (*)(void *, s32, s32))func_8022541C_5E09AC)(arg0, 0, 0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_v0 & 0x4000) {
        M2C_FIELD(arg0, s32 *, 0x68) = temp_v0 & ~0x4000;
        ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3E800000, 1);
    }

    *(volatile int *)0x80000000 = 1;
}
