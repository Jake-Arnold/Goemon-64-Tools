#include "m2c_types.h"

extern u8 func_80013D54_14954[];
extern u8 func_80222B58_5DE0E8[];
extern u8 func_08002670_6FA200[];

void func_0800234C_6F9EDC(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = ((void *(*)(void *, void *, s32, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, func_08002670_6FA200, 0, 0.0f, 0.0f, 0.0f, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x2B;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x2B);
        M2C_FIELD(temp_v0, s32 *, 0xE8) |= 8;
    }
    M2C_FIELD(arg0, s32 *, 0x60) &= 0x20;

    *(volatile int *)0x80000000 = 1;
}
