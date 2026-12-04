#include "m2c_types.h"

extern u8 func_80012408_13008[];
extern u8 func_800124C8_130C8[];
extern u8 func_800124D0_130D0[];
extern u8 func_80034E8C_35A8C[];
extern u8 D_80201538_5BD508[];
extern u8 func_08000410_714FA0[];

void func_08000360_714EF0(void *arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_v1, s32 *, 8) = M2C_FIELD(*(void **)D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    temp_v0 = ((s32 (*)(void *, s32))func_800124D0_130D0)(arg0, 0);
    M2C_FIELD(temp_v1, s32 *, 4) = temp_v0;
    ((void (*)(s32, s32))func_80012408_13008)(temp_v0, M2C_FIELD(temp_v1, s32 *, 8));
    M2C_FIELD(*(void **)D_80201538_5BD508, s8 *, 0x64) = 1;
    ((void (*)(s32))func_800124C8_130C8)(M2C_FIELD(temp_v1, s32 *, 4));
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000410_714FA0);

    *(volatile int *)0x80000000 = 1;
}
