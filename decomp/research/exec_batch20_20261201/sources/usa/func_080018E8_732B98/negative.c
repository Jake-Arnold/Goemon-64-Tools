#include "m2c_types.h"

extern u8 func_80034ED4_35AD4[];
extern u8 func_80219E40_5D5310[];
extern u8 func_8021A26C_5D573C[];

void func_080018E8_732B98(void *arg0, M2C_UNK arg1) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, u8 *, 0xD0) - 0x10;
    if (var_v0 < 2) {
        var_v0 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0xD0) = (u8)var_v0;
    ((void (*)(void *, s32, s32, s32, s32))func_8021A26C_5D573C)(arg0, var_v0 & 0xFF, 0xFA, 0xFA, 0xFA);
    ((void (*)(void *, s32))func_80219E40_5D5310)(arg0, 0x3CA3D70A);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 1) {
        ((void (*)(void *))func_80034ED4_35AD4)(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
