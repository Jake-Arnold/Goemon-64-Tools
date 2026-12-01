#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
extern u8 func_80038808_39408[];
extern u8 func_80224FDC_5E056C[];
extern u8 func_080036AC_6D032C[];

void func_08003648_6D02C8(void *arg0, M2C_UNK arg1) {
    ((void (*)(void *, s32, s32, s32))func_80224FDC_5E056C)(arg0, 0xFF, 0xFF, 0xFF);
    ((void (*)(s32))func_80038808_39408)(7);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    ((void (*)(void *))func_80034E8C_35A8C)(func_080036AC_6D032C);

    *(volatile int *)0x80000000 = 1;
}
