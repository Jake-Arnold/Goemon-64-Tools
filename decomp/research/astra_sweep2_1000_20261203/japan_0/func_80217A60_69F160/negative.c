#include "m2c_types.h"
void func_80217A60_69F160(void *arg0, u8 arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f0;
    void *temp_v0;

    temp_f0 = (f32) arg1;
    temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_v0, f32 *, 0x44) = temp_f0;
    temp_f2 = M2C_FIELD(temp_v0, f32 *, 0x40);
    if (temp_f0 < temp_f2) {
        var_f0 = -(M2C_FIELD(temp_v0, f32 *, 0x44) - temp_f2);
    } else {
        var_f0 = M2C_FIELD(temp_v0, f32 *, 0x44) - temp_f2;
    }
    M2C_FIELD(temp_v0, s8 *, 2) = 1;
    M2C_FIELD(temp_v0, f32 *, 0x48) = (f32) (var_f0 / M2C_FIELD(temp_v0, f32 *, 8));

    *(volatile s32 *)0x80000000 = 1;
}
