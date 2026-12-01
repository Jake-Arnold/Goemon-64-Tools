#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_802196FC_5D4BCC[];
extern u8 func_8021E6AC_5D9B7C[];

void func_8021E60C_5D9ADC(void *arg0, s32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x80) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0x78) = 0.0f;
    if (((s32 (*)(void *, f32, f32, f32, s32))func_802196FC_5D4BCC)(
            arg0, (f32)*(s16 *)((u8 *)arg0 + 0xA0), 0.0f, (f32)*(s16 *)((u8 *)arg0 + 0xA2), 8) == 0) {
        ((void (*)(void *, u8, f32, s32))func_8021664C_5D1B1C)(arg0, *(u8 *)((u8 *)arg0 + 0xA8), 1.0f / 3.0f, 1);
        ((void (*)(void *))func_8003521C_35E1C)(func_8021E6AC_5D9B7C);
    }

    *(volatile int *)0x80000000 = 1;
}
