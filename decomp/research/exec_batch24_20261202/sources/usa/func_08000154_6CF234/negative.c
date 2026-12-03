#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_8021927C_5D474C[];
extern u8 func_0800020C_6CF2EC[];
extern u8 func_08000434_6CF514[];

void func_08000154_6CF234(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3F000000, 1);
    ((void (*)(void *))func_8021927C_5D474C)(arg0);
    temp_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0xC);
    if (((temp_f0 + 80.0f) < temp_f2) || (temp_f2 < temp_f0)) {
        ((void (*)(void *))func_8003521C_35E1C)(func_08000434_6CF514);
    } else {
        ((void (*)(void *))func_8003521C_35E1C)(func_0800020C_6CF2EC);
    }

    *(volatile int *)0x80000000 = 1;
}
