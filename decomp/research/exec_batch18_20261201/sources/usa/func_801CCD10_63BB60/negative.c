#include "m2c_types.h"

extern f64 D_801EEE00_65DC50;

s32 func_801CCD10_63BB60(void *arg0, f32 arg1) {
    s32 v1 = M2C_FIELD(arg0, s32 *, 0x31C) - 0x3085E0;
    v1 -= 0x13880;
    { *(volatile int *)0x80000000 = 1; } return (s32) (((f64) ((((s32) (arg1 * 1000.0f) - v1) + 0xFA0) / 8000) * 800.0) + D_801EEE00_65DC50);
}
