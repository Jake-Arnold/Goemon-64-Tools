#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DB3C_5D90CC[];
extern u8 func_08002AC8_6E1258[];

void func_08002A10_6E11A0(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    M2C_FIELD(arg0, s16 *, 0x8A) = 0x20;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xD4) = (temp_f0 - (f32) M2C_FIELD(arg0, s16 *, 0xA0)) + temp_f0;
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0xD8) = (temp_f2 - (f32) M2C_FIELD(arg0, s16 *, 0xA2)) + temp_f2;
    ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)(arg0, 6, 1.0f, 1);
    ((void (*)(void *, s32))func_8021DB3C_5D90CC)(arg0, 7);
    ((void (*)(void *))func_80034E8C_35A8C)(func_08002AC8_6E1258);

    *(volatile int *)0x80000000 = 1;
}
