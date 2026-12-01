#include "m2c_types.h"

extern u8 func_80023D9C_2499C[];
extern u8 func_80034B44_35744[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_8021BB8C_5D711C[];
extern u8 func_080006B4_712324[];

void func_080006F8_712368(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000000;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    ((void (*)(void *, s32, void *))func_8021BB8C_5D711C)(arg0, 0, arg1);
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -9.0f;
    ((void (*)(void *))func_80034E8C_35A8C)(func_080006B4_712324);
    if (((s32 (*)(s32))func_80023D9C_2499C)(1) != 0) {
        ((void (*)(void))func_80034B44_35744)();
    }

    *(volatile int *)0x80000000 = 1;
}
