#include "m2c_types.h"

extern u8 D_801FC60C_5B851C[];

void func_08000CF8_733C28(void *arg0, u16 arg1) {
    s32 var_v1;
    void *var_v0;

    var_v0 = (u8 *)arg0 + 0x5C;
    var_v1 = M2C_FIELD(*(void **)D_801FC60C_5B851C, u16 *, 0x16) - arg1;
    if (var_v1 < 0) {
        var_v1 += 0x400;
    }
    if (var_v1 > 0x200) {
        M2C_FIELD(var_v0, f32 *, 8) = (f32)(0x400 - var_v1) / (f32)M2C_FIELD(var_v0, s32 *, 4);
    } else {
        M2C_FIELD(var_v0, f32 *, 8) = -(f32)var_v1 / (f32)M2C_FIELD(var_v0, s32 *, 4);
    }
    M2C_FIELD(var_v0, s32 *, 0x10) = M2C_FIELD(var_v0, s32 *, 4);
    M2C_FIELD(var_v0, f32 *, 0xC) = (f32)(u32)M2C_FIELD(*(void **)D_801FC60C_5B851C, u16 *, 0x16);

    *(volatile int *)0x80000000 = 1;
}
