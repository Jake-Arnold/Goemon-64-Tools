#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021B73C_5D6C0C[];
extern u8 func_802268A8_5E1D78[];
extern u8 func_0800317C_6E231C[];

void func_080030EC_6E228C(void *arg0, void *arg1) {
    if ((((s32 (*)(void *, f32))func_8021B73C_5D6C0C)(arg0, 200.0f) != 0) &&
        (M2C_FIELD(arg0, s32 *, 0x68) & 0x400)) {
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32)(u32)M2C_FIELD(arg1, u16 *, 0x16);
        ((void (*)(void *))func_8003521C_35E1C)(func_0800317C_6E231C);
    }
    ((void (*)(void *))func_802268A8_5E1D78)(arg0);

    *(volatile int *)0x80000000 = 1;
}
