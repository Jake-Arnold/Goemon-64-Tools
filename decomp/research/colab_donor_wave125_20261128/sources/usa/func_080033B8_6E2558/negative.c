#include "m2c_types.h"
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_8021664C_5D1B1C(void *, s32, f32, s32);
extern M2C_UNK func_08003424_6E25C4;

void func_080033B8_6E2558(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = temp_v0 - 1;
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) |= 0x01000001;
        ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)(arg0, 1, 0.5f, 0);
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08003424_6E25C4);
    }

    *(volatile int *)0x80000000 = 1;
}
