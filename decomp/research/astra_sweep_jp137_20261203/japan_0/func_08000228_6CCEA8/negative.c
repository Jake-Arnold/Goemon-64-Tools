#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DB3C_5D90CC[];
extern u8 D_08006D38_6D39B8[];
extern u8 func_080002AC_6CCF2C[];

void func_08000228_6CCEA8(u8 *arg0, u8 *arg1) {
    *(f32 *)(arg1 + 0x10) = *(f32 *)D_08006D38_6D39B8;
    *(f32 *)(arg0 + 0xD8) = 30.0f;
    ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)(arg0, 0x12, 0.25f, 2);
    ((void (*)(void *, s32))func_8021DB3C_5D90CC)(arg0, 0x13);
    *(s16 *)(arg0 + 0xE8) = 0xFF;
    ((void (*)(void *))func_80034E8C_35A8C)(func_080002AC_6CCF2C);
}
