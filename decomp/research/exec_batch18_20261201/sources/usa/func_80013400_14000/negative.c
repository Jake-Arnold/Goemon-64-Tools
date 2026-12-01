#include "m2c_types.h"

void func_80013400_14000(void *arg0, u8 arg1, u8 arg2, u8 arg3) {
    M2C_FIELD(arg0, f32 *, 0x84) = (f32)(u32)arg1;
    M2C_FIELD(arg0, f32 *, 0x90) = (f32)(u32)arg2;
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32)(u32)arg3;

    *(volatile int *)0x80000000 = 1;
}
