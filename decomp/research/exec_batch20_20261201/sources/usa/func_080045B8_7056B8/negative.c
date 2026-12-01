#include "m2c_types.h"

extern s32 func_0800444C_70554C(void *);
extern u8 func_8003521C_35E1C[];
extern u8 func_8021ADD0_5D62A0[];
extern u8 func_8021BC04_5D70D4[];
extern u8 func_8021E924_5D9DF4[];
extern u8 func_08004660_705760[];

void func_080045B8_7056B8(void *arg0, void *arg1) {
    if (func_0800444C_70554C(arg0) == 0) {
        ((void (*)(void *, s32, s32))func_8021BC04_5D70D4)(arg0, 0x3F000000, 0x42800000);
        ((void (*)(void *, s32))func_8021E924_5D9DF4)(arg0, 0x3F000000);
        M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        if ((M2C_FIELD(arg0, u16 *, 0x8A))-- == 0) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 0x20U;
            ((void (*)(void *))func_8003521C_35E1C)(func_08004660_705760);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
