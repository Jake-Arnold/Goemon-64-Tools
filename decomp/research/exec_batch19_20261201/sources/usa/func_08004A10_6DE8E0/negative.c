#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_802196FC_5D4BCC[];
extern u8 func_8021B424_5D68F4[];
extern u8 func_08004AA8_6DE978[];

void func_08004A10_6DE8E0(void *arg0, void *arg1) {
    if (((s32 (*)(void *, f32, s32, f32, s32))func_802196FC_5D4BCC)(
            arg0,
            (f32)M2C_FIELD(arg0, s16 *, 0xA0),
            M2C_FIELD(arg1, s32 *, 0xC),
            (f32)M2C_FIELD(arg0, s16 *, 0xA2),
            0x10) == 0) {
        ((void (*)(void *))func_8003521C_35E1C)(func_08004AA8_6DE978);
    }
    ((void (*)(void *, u16, s32))func_8021B424_5D68F4)(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3FCCCCCD);

    *(volatile int *)0x80000000 = 1;
}
