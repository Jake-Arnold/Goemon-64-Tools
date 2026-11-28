#include "m2c_types.h"
extern char func_8003521C_35E1C;
extern char func_8021C628_5D7AF8;
extern M2C_UNK func_08003ADC_6E2C7C;

void func_08003A8C_6E2C2C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((void(*)(void*,float))&func_8021C628_5D7AF8)(arg0,3.0f);
        ((M2C_UNK(*)())&func_8003521C_35E1C)(&func_08003ADC_6E2C7C);
    }

    *(volatile int *)0x80000000 = 1;
}
