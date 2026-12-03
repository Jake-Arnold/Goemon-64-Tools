#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80218DCC_5D429C[];
extern u8 func_08002B74_6DCA44[];

void func_08002ABC_6DC98C(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    M2C_FIELD(arg0, s16 *, 0x8A) = 0x20;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xD4) = (temp_f0 - (f32) M2C_FIELD(arg0, s16 *, 0xA0)) + temp_f0;
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0xD8) = (temp_f2 - (f32) M2C_FIELD(arg0, s16 *, 0xA2)) + temp_f2;
    ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 6, 1.0f, 1);
    ((void (*)(void *, s32))func_80218DCC_5D429C)(arg0, 7);
    ((void (*)(void *))func_8003521C_35E1C)(func_08002B74_6DCA44);

    *(volatile int *)0x80000000 = 1;
}
