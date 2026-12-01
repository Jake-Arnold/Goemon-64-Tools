#include "m2c_types.h"

extern u8 func_8021DF60_5D9430[];
extern u8 func_8003521C_35E1C[];
extern u8 func_080008BC_6C8ACC[];

void func_08000828_6C8A38(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xE8) + 0x30;
    if (temp_v0 < 0xFF) {
        M2C_FIELD(arg0, u16 *, 0xE8) = temp_v0;
        ((void (*)(void *, u16, s32, s32, s32))func_8021DF60_5D9430)(arg0, M2C_FIELD(arg0, u16 *, 0xE8), 0xFF, 0xFF, 0xFF);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xE8) = 0xFF;
    ((void (*)(void *, u16, s32, s32, s32))func_8021DF60_5D9430)(arg0, M2C_FIELD(arg0, u16 *, 0xE8), 0xFF, 0xFF, 0xFF);
    ((void (*)(void *))func_8003521C_35E1C)(func_080008BC_6C8ACC);

    *(volatile int *)0x80000000 = 1;
}
