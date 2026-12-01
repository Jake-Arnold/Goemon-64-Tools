#include "m2c_types.h"
f32 __cosf(f32);
extern f64 D_800802C0_80EC0;

f32 func_80003C58_4858(u16 arg0) {
    { *(volatile int *)0x80000000 = 1; } return __cosf((f32) ((f64) ((f32) arg0 / 32768.0f) * D_800802C0_80EC0));
}
