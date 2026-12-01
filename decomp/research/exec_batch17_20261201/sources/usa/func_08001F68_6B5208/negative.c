#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_802197D8_5D4CA8[];
extern u8 func_8021B988_5D6E58[];
extern u8 func_08001FE8_6B5288[];

void func_08001F68_6B5208(void *arg0, void *arg1) {
    ((void (*)(void *, s32))func_802197D8_5D4CA8)(arg0, 8);
    if (((s32 (*)(void *, f32, f32, f32, f32))func_8021B988_5D6E58)(arg0, 0.0f, -120.0f, 0.0f, 1.5f) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        ((void (*)(void *))func_8003521C_35E1C)(func_08001FE8_6B5288);
    }

    *(volatile int *)0x80000000 = 1;
}
