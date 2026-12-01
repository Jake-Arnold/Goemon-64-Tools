#include "m2c_types.h"

extern u8 func_80034B44_35744[];
extern u8 func_8021EBB0_5DA140[];
extern u8 func_8021EFDC_5DA56C[];

void func_08001A9C_736F3C(void *arg0, M2C_UNK arg1) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, u8 *, 0xD0) - 0x10;
    if (var_v0 < 2) {
        var_v0 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0xD0) = (u8)var_v0;
    ((void (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, var_v0 & 0xFF, 0xFA, 0xFA, 0xFA);
    ((void (*)(void *, s32))func_8021EBB0_5DA140)(arg0, 0x3CA3D70A);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 1) {
        ((void (*)(void *))func_80034B44_35744)(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
