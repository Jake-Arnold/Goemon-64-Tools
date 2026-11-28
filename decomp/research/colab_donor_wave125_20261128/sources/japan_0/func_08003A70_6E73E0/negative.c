#include "m2c_types.h"
extern char func_80034E8C_35A8C;
extern char func_80221398_5DC928;
extern M2C_UNK func_08003AC0_6E7430;

void func_08003A70_6E73E0(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((void(*)(void*,float))&func_80221398_5DC928)(arg0,3.0f);
        ((M2C_UNK(*)())&func_80034E8C_35A8C)(&func_08003AC0_6E7430);
    }

    *(volatile int *)0x80000000 = 1;
}
