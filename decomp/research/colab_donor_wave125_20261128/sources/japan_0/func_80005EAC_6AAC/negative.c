#include "m2c_types.h"

void func_8000364C_424C(s32);
void func_80005F2C_6B2C(u16, s16, s16, s16, u16, u16, u16, s32);
extern s16 g_system[];

void func_80005EAC_6AAC(u16 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, u16 arg6, s32 arg7) {
    func_80005F2C_6B2C(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    g_system[0x3AE16/2] = 2;
    func_8000364C_424C(0x10);

    *(volatile int *)0x80000000 = 1;
}
