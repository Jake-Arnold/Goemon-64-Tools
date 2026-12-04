#include "m2c_types.h"

void func_801E019C_59C16C(void *, s32);

void func_801DFED0_59BEA0(void *arg0, s16 arg1) {
    s16 temp_v0;
    s32 var_v1;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 1;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 4) = 4.0f;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x94) - arg1;
    M2C_FIELD(arg0, f32 *, 0xE8) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 4.0f;
    if (temp_v0 < 0) {
        var_v1 = -temp_v0;
    } else {
        var_v1 = temp_v0;
    }
    if (var_v1 >= 0x100) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 2) = (arg1 + 0x200) & 0x3FF;
        func_801E019C_59C16C(arg0, 0x26);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 2) = ((arg1 + 0x200) & 0x3FF) | 0x400;
    M2C_FIELD(arg0, u16 *, 0x94) = arg1;
    func_801E019C_59C16C(arg0, 0x24);

    *(volatile int *)0x80000000 = 1;
}
