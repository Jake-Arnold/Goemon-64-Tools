#include "m2c_types.h"

extern u8 func_8021F254_5DA7E4[];
extern u8 func_80225CE0_5E1270[];
extern u8 func_8022B618_5E6BA8[];

void func_08000150_7200A0(void *arg0, void *arg1) {
    if (*(s32 *)((u8 *)arg0 + 0xD8) != 0) {
        if (++*(s32 *)((u8 *)arg0 + 0xD8) == 3) {
            ((void (*)(void *, s32))func_8021F254_5DA7E4)(arg0, 0x40000000);
            *(s32 *)((u8 *)arg0 + 0xD8) = 0;
        }
    }
    if (((s32 (*)(void *))func_80225CE0_5E1270)(arg0) == 0) {
        ((void (*)(void *))func_8022B618_5E6BA8)(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
