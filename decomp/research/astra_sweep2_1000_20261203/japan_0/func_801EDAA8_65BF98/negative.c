#include "m2c_types.h"
void func_801EDAA8_65BF98(void *arg0, s8 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
    u8 var_v0;

    M2C_FIELD(arg0, s8 *, 0x73) = arg1;
    var_v0 = 0;
    if (arg3 != 0.0f) {
        var_v0++;
        if (arg4 != 0.0f) {
            var_v0++;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x75) = var_v0;
    M2C_FIELD(arg0, f32 *, 0x78) = arg2;
    M2C_FIELD(arg0, f32 *, 0x7C) = arg3;
    M2C_FIELD(arg0, f32 *, 0x80) = arg4;
    M2C_FIELD(arg0, f32 *, 0x84) = arg5;
    M2C_FIELD(arg0, f32 *, 0x88) = arg6;
    M2C_FIELD(arg0, f32 *, 0x8C) = arg7;
    M2C_FIELD(arg0, f32 *, 0x90) = arg8;
    M2C_FIELD(arg0, f32 *, 0x94) = arg9;
    M2C_FIELD(arg0, f32 *, 0x98) = arg10;
}
