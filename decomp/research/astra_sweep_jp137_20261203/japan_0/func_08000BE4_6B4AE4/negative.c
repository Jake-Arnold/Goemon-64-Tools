#include "m2c_types.h"


extern u8 func_80013D54_14954[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021BB8C_5D711C[];
extern u8 func_08000BD8_6B4AD8[];

void func_08000BE4_6B4AE4(void *arg0, s32 arg1) {
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0xdc);
    M2C_FIELD(arg0, s16 *, 0x5E) = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_v0 != 0xFFFFFFFFU) {
        ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)(arg0, M2C_FIELD(arg0, s32 *, 0xD4), (f32) temp_v0 / 100.0f, 1);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x21;
    } else {
        ((void (*)(void *, s32))func_8021BB8C_5D711C)(arg0, M2C_FIELD(arg0, s32 *, 0xD4));
        M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    }
    M2C_FIELD(arg0, s16 *, 0x28) = 0x1B;
    M2C_FIELD(arg0, s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x1B);
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000BD8_6B4AD8);
}
