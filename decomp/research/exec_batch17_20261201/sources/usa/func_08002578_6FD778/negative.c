#include "m2c_types.h"

extern u8 func_80003E10_4A10[];
extern u8 func_80034ED4_35AD4[];

void func_08002578_6FD778(void *arg0, void *arg1) {
    f32 ret;

    M2C_FIELD(arg0, s16 *, 0xD0) -= 1;
    ret = ((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg0, u16 *, 0xD8));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32)M2C_FIELD(arg0, s16 *, 0xD0) + ret * 20.0f;
    if (M2C_FIELD(arg0, s16 *, 0xD0) < -0x46) {
        ((void (*)(void))func_80034ED4_35AD4)();
    }

    *(volatile int *)0x80000000 = 1;
}
