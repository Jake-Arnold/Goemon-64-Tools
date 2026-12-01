#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_80223F68_5DF4F8[];
extern u8 func_08000390_6F3400[];

void func_08000324_6F3394(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0xD4) = 1;
    ((void (*)(void *, s32))func_80223F68_5DF4F8)(arg0, 0x3F800000);
    if (--M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        ((void (*)(u8 *))func_80034E8C_35A8C)(func_08000390_6F3400);
    }

    *(volatile int *)0x80000000 = 1;
}
