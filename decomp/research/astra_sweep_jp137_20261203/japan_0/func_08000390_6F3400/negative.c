#include "m2c_types.h"


extern u8 func_80223F68_5DF4F8[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_08000410_6F3480[];

void func_08000390_6F3400(void *arg0, M2C_UNK arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    M2C_FIELD(arg0, s16 *, 0xD4) = 2;
    ((void (*)(void *, s32))func_80223F68_5DF4F8)(arg0, 0xBF800000);
    if (--M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        M2C_FIELD(arg0, s16 *, 0xD4) = 0;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08000410_6F3480);
    }
}
}
