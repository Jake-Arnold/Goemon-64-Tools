#include "m2c_types.h"

void func_08000D30_73D7B0(void *arg0, u16 arg1) {
    void *temp_v0;
    void *temp_v1;
    s32 var_a2;

    temp_v0 = M2C_FIELD(arg0, void **, 0xD0);
    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    var_a2 = M2C_FIELD(temp_v1, u16 *, 0x16) - arg1;
    if (var_a2 < 0) {
        var_a2 += 0x400;
    }
    if (var_a2 >= 0x201) {
        M2C_FIELD(temp_v0, f32 *, 0x20) = (f32)(0x400 - var_a2) / (f32)M2C_FIELD(temp_v0, s32 *, 4);
    } else {
        M2C_FIELD(temp_v0, f32 *, 0x20) = -(f32)var_a2 / (f32)M2C_FIELD(temp_v0, s32 *, 4);
    }
    M2C_FIELD(temp_v0, s32 *, 0x28) = M2C_FIELD(temp_v0, s32 *, 4);
    M2C_FIELD(temp_v0, f32 *, 0x24) = (f32)(u32)M2C_FIELD(temp_v1, u16 *, 0x16);

    *(volatile int *)0x80000000 = 1;
}
