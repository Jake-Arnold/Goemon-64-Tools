#include "m2c_types.h"

f32 _nsqrtf(f32);
s16 func_80003FD8_4BD8(f32, f32);

void func_8000E910_F510(f32 arg0, f32 arg1, f32 arg2, void *arg3) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 var_f14;

    dx = arg0 - *(f32 *)((u8 *)arg3 + 0x8);
    dy = arg1 - *(f32 *)((u8 *)arg3 + 0xC);
    dz = arg2 - *(f32 *)((u8 *)arg3 + 0x10);
    dist = _nsqrtf((dx * dx) + (dz * dz));
    if (dist < 0.0f) {
        var_f14 = -dist;
    } else {
        var_f14 = dist;
    }
    *(s16 *)((u8 *)arg3 + 0x14) = (0x400 - func_80003FD8_4BD8(dy, var_f14)) & 0x3FF;
    *(s16 *)((u8 *)arg3 + 0x16) = func_80003FD8_4BD8(dx, dz);

    *(volatile int *)0x80000000 = 1;
}
