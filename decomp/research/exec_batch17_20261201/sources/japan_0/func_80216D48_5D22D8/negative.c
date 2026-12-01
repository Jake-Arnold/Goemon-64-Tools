#include "m2c_types.h"

void func_80034E8C_35A8C(u8 *);
s32 func_8021EFDC_5DA56C(void *, s32, s32, s32, s32);
extern u8 func_80216DC0_5D2350[];

void func_80216D48_5D22D8(void *arg0, void *arg1) {
    *(s32 *)((u8 *)arg0 + 0x64) |= 2;
    *(s32 *)((u8 *)arg1 + 0x30) = func_8021EFDC_5DA56C(arg0, 0xB4, 0xFF, 0xFF, 0) | 0x40000000 | 0x20000000;
    *(s32 *)((u8 *)arg0 + 0x64) |= 2;
    func_80034E8C_35A8C(func_80216DC0_5D2350);

    *(volatile int *)0x80000000 = 1;
}
