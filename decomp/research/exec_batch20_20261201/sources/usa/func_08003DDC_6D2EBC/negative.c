#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_802196FC_5D4BCC[];
extern u8 func_08003D54_6D2E34[];

void func_08003DDC_6D2EBC(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    if (((s32 (*)(void *, f32, f32, f32, s32))func_802196FC_5D4BCC)(
            arg0,
            (f32) M2C_FIELD(arg0, s16 *, 0xA0),
            0.0f,
            (f32) M2C_FIELD(arg0, s16 *, 0xA2),
            8) == 0) {
        ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3F000000, 1);
        ((void (*)(void *))func_8003521C_35E1C)(func_08003D54_6D2E34);
    }

    *(volatile int *)0x80000000 = 1;
}
