#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DB3C_5D90CC[];
extern u8 func_8021F888_5DAE18[];
extern u8 func_8022026C_5DB7FC[];
extern u8 func_08002CCC_6E145C[];

void func_08002C2C_6E13BC(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 3.5f;
    ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 6, 0x3F000000, 2);
    ((void (*)(void *, s32))func_8021DB3C_5D90CC)(arg0, 7);
    ((void (*)(void *))func_8022026C_5DB7FC)(arg0);
    ((void (*)(void *))func_8021F888_5DAE18)(arg0);
    ((void (*)(void *))func_80034E8C_35A8C)(func_08002CCC_6E145C);
}
