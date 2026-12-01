#include "m2c_types.h"

void func_80013484_14084(void *arg0, u8 arg1, u8 arg2, u8 arg3) {
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32)(u32)arg1;
    M2C_FIELD(arg0, f32 *, 0xB4) = (f32)(u32)arg2;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32)(u32)arg3;

    *(volatile int *)0x80000000 = 1;
}
