#include "m2c_types.h"

extern u8 func_80222718_5DDCA8[];
extern u8 func_08009BA0_6C1920[];
extern u8 func_80038808_39408[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_08007AF4_6BF874[];

void func_08007A68_6BF7E8(void *arg0, void *arg1) {
    if (((s32 (*)(void *, s32, s32))func_80222718_5DDCA8)(arg0, 0x360, 2) != 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) &= ~0x80;
        ((void (*)(void *))func_08009BA0_6C1920)(arg0);
        ((void (*)(s32))func_80038808_39408)(0x243);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x5A;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08007AF4_6BF874);
    }

    *(volatile int *)0x80000000 = 1;
}
