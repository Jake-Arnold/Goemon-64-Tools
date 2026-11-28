#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
extern u8 func_802196FC_5D4BCC[];
extern u8 func_08002214_6E61F4[];

void func_080021A4_6E6184(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(void *, f32, f32, f32, s32))func_802196FC_5D4BCC)(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), 0.0f, (f32) M2C_FIELD(arg0, s16 *, 0xA2), 6) == 0) {
        ((void (*)(void *))func_8003521C_35E1C)(func_08002214_6E61F4);
    }

    *(volatile int *)0x80000000 = 1;
}
