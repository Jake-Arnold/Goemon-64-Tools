#include "m2c_types.h"
void func_80229174_692864(void *arg0, f32 arg1, f32 arg2) {
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    u8 *var_v0;

    var_v0 = (u8*)arg0 + 0x5C;
    M2C_FIELD(var_v0, f32 *, 0x10) = -arg1;
    M2C_FIELD(var_v0, f32 *, 0x1c) = arg2;
    if (arg1 < M2C_FIELD(var_v0, f32 *, 0x8)) {
        var_f0 = -(M2C_FIELD(var_v0, f32 *, 0x10) - M2C_FIELD(var_v0, f32 *, 8));
    } else {
        var_f0 = M2C_FIELD(var_v0, f32 *, 0x10) - M2C_FIELD(var_v0, f32 *, 8);
    }
    temp_f2 = M2C_FIELD(var_v0, f32 *, 0x1C);
    temp_f12 = M2C_FIELD(var_v0, f32 *, 0x14);
    M2C_FIELD(var_v0, f32 *, 0xC) = (f32) (var_f0 / M2C_FIELD(var_v0, f32 *, 4));
    if (temp_f2 < temp_f12) {
        var_f0_2 = -(temp_f2 - temp_f12);
    } else {
        var_f0_2 = temp_f2 - temp_f12;
    }
    M2C_FIELD(var_v0, f32 *, 0x18) = (f32) (var_f0_2 / M2C_FIELD(var_v0, f32 *, 4));
}
