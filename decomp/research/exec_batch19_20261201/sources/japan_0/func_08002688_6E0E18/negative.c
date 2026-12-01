#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DB3C_5D90CC[];
extern u8 func_08002714_6E0EA4[];

void func_08002688_6E0E18(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
        ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3FC00000, 1);
    } else {
        ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3F800000, 1);
    }
    ((void (*)(void *, s32))func_8021DB3C_5D90CC)(arg0, 1);
    ((void (*)(void *))func_80034E8C_35A8C)(func_08002714_6E0EA4);

    *(volatile int *)0x80000000 = 1;
}
