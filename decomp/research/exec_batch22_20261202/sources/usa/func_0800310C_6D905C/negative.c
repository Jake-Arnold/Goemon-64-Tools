#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_802196FC_5D4BCC[];
extern u8 func_080031BC_6D910C[];

void func_0800310C_6D905C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) |= 0x200;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    if (((s32 (*)(void *, f32, f32, f32, s32))func_802196FC_5D4BCC)(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), 0.0f, (f32) M2C_FIELD(arg0, s16 *, 0xA2), 8) == 0) {
        M2C_FIELD(arg0, s8 *, 0xDC) = 2;
        ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 1, 0x3EAAAAAB, 1);
        ((void (*)(void *))func_8003521C_35E1C)(func_080031BC_6D910C);
    }

    *(volatile int *)0x80000000 = 1;
}
