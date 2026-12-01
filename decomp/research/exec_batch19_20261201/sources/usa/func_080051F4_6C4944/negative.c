#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021804C_5D351C[];
extern u8 D_3ADCE[];
extern u8 D_8015C5C8_15D1C8[];
extern u8 func_080052A0_6C49F0[];
extern u8 func_0800532C_6C4A7C[];

void func_080051F4_6C4944(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x16) = (M2C_FIELD(arg1, u16 *, 0x16) + 8) & 0x3FF;
    if (!(*(u16 *)(*(u32 *)D_8015C5C8_15D1C8 + (u32)D_3ADCE) & 3)) {
        ((void (*)(void *, s32))func_8021804C_5D351C)(arg0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) & 0x200) {
        ((void (*)(void *))func_8003521C_35E1C)(func_0800532C_6C4A7C);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        ((void (*)(void *))func_8003521C_35E1C)(func_080052A0_6C49F0);
    }

    *(volatile int *)0x80000000 = 1;
}
