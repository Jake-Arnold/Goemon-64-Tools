#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_80223F68_5DF4F8[];
extern u8 func_08000754_6F37C4[];

void func_080006E8_6F3758(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0xD4) = 2;
    ((void (*)(void *, s32))func_80223F68_5DF4F8)(arg0, 0xBFC00000);
    if (--M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 3U;
        ((void (*)(u8 *))func_80034E8C_35A8C)(func_08000754_6F37C4);
    }

    *(volatile int *)0x80000000 = 1;
}
