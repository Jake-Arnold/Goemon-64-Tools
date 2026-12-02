#include "m2c_types.h"

extern u8 func_80012878_13478[];
extern u8 func_80012938_13538[];
extern u8 func_80012940_13540[];
extern u8 func_8003521C_35E1C[];
extern u8 D_801FC628_5B8538[];
extern u8 func_08000410_710A70[];

void func_08000360_7109C0(void *arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_v1, s32 *, 8) = M2C_FIELD(*(void **)D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    temp_v0 = ((s32 (*)(void *, s32))func_80012940_13540)(arg0, 0);
    M2C_FIELD(temp_v1, s32 *, 4) = temp_v0;
    ((void (*)(s32, s32))func_80012878_13478)(temp_v0, M2C_FIELD(temp_v1, s32 *, 8));
    M2C_FIELD(*(void **)D_801FC628_5B8538, s8 *, 0x64) = 1;
    ((void (*)(s32))func_80012938_13538)(M2C_FIELD(temp_v1, s32 *, 4));
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    ((void (*)(void *))func_8003521C_35E1C)(func_08000410_710A70);

    *(volatile int *)0x80000000 = 1;
}
