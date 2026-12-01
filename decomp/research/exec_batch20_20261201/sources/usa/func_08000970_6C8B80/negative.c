#include "m2c_types.h"

extern u8 func_800240DC_24CDC[];
extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218DCC_5D429C[];
extern u8 D_8015CC30_15D830[];
extern u8 func_08000A0C_6C8C1C[];

void func_08000970_6C8B80(void *arg0, s32 arg1) {
    if (((s32 (*)(s32))func_800240DC_24CDC)(0x16C) == 0) {
        ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3E800000, 1);
        ((void (*)(void *, s32))func_80218DCC_5D429C)(arg0, 1);
        *(s16 *)((u8 *)arg0 + 0x8A) = 0;
        if (*(s32 *)(D_8015CC30_15D830 + 0x184) & 8) {
            *(s32 *)(D_8015CC30_15D830 + 0x184) |= 0x10;
        }
        ((void (*)(void *))func_8003521C_35E1C)(func_08000A0C_6C8C1C);
    }

    *(volatile int *)0x80000000 = 1;
}
