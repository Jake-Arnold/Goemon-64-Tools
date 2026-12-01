#include "m2c_types.h"

extern u8 g_system_ptr[];
extern u8 func_800367EC_373EC[];

void func_80224FDC_5E056C(s32 arg0, u8 arg1, u8 arg2, u8 arg3) {
    ((void (*)(s32))func_800367EC_373EC)(arg0);
    (*(u8 **)(*(u8 **)g_system_ptr + 0x3B018))[0xD] = arg1;
    (*(u8 **)(*(u8 **)g_system_ptr + 0x3B018))[0xE] = arg2;
    (*(u8 **)(*(u8 **)g_system_ptr + 0x3B018))[0xF] = arg3;
    (*(u8 **)(*(u8 **)g_system_ptr + 0x3B018))[0x10] = 0;

    *(volatile int *)0x80000000 = 1;
}
