#include "m2c_types.h"

extern u8 D_8015C5C8_15D1C8[];
extern u8 func_80036B7C_3777C[];

void func_8022026C_5DB73C(s32 arg0, u8 arg1, u8 arg2, u8 arg3) {
    ((void (*)(s32))func_80036B7C_3777C)(arg0);
    (*(u8 **)(*(u8 **)D_8015C5C8_15D1C8 + 0x3B018))[0xD] = arg1;
    (*(u8 **)(*(u8 **)D_8015C5C8_15D1C8 + 0x3B018))[0xE] = arg2;
    (*(u8 **)(*(u8 **)D_8015C5C8_15D1C8 + 0x3B018))[0xF] = arg3;
    (*(u8 **)(*(u8 **)D_8015C5C8_15D1C8 + 0x3B018))[0x10] = 0;

    *(volatile int *)0x80000000 = 1;
}
