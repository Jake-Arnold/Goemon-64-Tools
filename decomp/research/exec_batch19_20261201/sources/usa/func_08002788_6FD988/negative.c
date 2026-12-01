#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021B988_5D6E58[];
extern u8 func_08002820_6FDA20[];

void func_08002788_6FD988(void *arg0, void *arg1) {
    if (((s32 (*)(void *, f32, f32, f32, f32))func_8021B988_5D6E58)(
            arg0,
            (f32)M2C_FIELD(arg0, s16 *, 0xC8),
            (f32)M2C_FIELD(arg0, s16 *, 0xCA),
            (f32)M2C_FIELD(arg0, s16 *, 0xCC),
            (f32)((f64)(f32)M2C_FIELD(arg0, s16 *, 0xD6) / 20.0)
        ) == 0) {
        ((void (*)(void *))func_8003521C_35E1C)(func_08002820_6FDA20);
    }

    *(volatile int *)0x80000000 = 1;
}
