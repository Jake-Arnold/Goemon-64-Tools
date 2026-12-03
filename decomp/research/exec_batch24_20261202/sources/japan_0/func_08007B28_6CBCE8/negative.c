#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DB18_5D90A8[];
extern u8 func_8022982C_5E4DBC[];
extern u8 func_08007BDC_6CBD9C[];

void func_08007B28_6CBCE8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x12F;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E3;
    ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3E800000, 1);
    ((void (*)(void *, s32, s32, s32))func_8022982C_5E4DBC)(arg0, 0, 0x3F800000, 1);
    ((void (*)(void *, s32, s32, s32))func_8021DB18_5D90A8)(arg0, 0x190, 0x28, 0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x5A;
    M2C_FIELD(arg0, f32 *, 0x78) = 7.5f;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08007BDC_6CBD9C);

    *(volatile int *)0x80000000 = 1;
}
