#include "m2c_types.h"

void func_8003521C_35E1C(u8 *);
s32 func_8021A26C_5D573C(void *, s32, s32, s32, s32);
extern u8 func_80211F70_5CD440[];

void func_80211EF8_5CD3C8(void *arg0, void *arg1) {
    *(s32 *)((u8 *)arg0 + 0x64) |= 2;
    *(s32 *)((u8 *)arg1 + 0x30) = func_8021A26C_5D573C(arg0, 0xB4, 0xFF, 0xFF, 0) | 0x40000000 | 0x20000000;
    *(s32 *)((u8 *)arg0 + 0x64) |= 2;
    func_8003521C_35E1C(func_80211F70_5CD440);

    *(volatile int *)0x80000000 = 1;
}
