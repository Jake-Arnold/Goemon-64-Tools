#include "m2c_types.h"

extern u8 func_800240DC_24CDC[];
extern u8 func_80034ED4_35AD4[];
extern u8 func_8003521C_35E1C[];
extern u8 func_80216E1C_5D22EC[];
extern u8 func_080006B4_70DDF4[];

void func_080006F8_70DE38(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000000;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    ((void (*)(void *, s32, void *))func_80216E1C_5D22EC)(arg0, 0, arg1);
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -9.0f;
    ((void (*)(void *))func_8003521C_35E1C)(func_080006B4_70DDF4);
    if (((s32 (*)(s32))func_800240DC_24CDC)(1) != 0) {
        ((void (*)(void))func_80034ED4_35AD4)();
    }

    *(volatile int *)0x80000000 = 1;
}
