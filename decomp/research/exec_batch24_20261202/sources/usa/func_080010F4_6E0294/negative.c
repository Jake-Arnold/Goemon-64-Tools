#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern f32 D_08004D90_6E3F30;
extern u8 func_0800113C_6E02DC[];

void func_080010F4_6E0294(u8 *arg0, u8 *arg1) {
    f32 f = D_08004D90_6E3F30;
    *(f32 *)(arg1 + 0x1C) = f;
    *(f32 *)(arg1 + 0x20) = f;
    *(f32 *)(arg1 + 0x24) = f;
    *(s16 *)(arg0 + 0x8A) = 0x1E;
    ((void (*)(void *))func_8003521C_35E1C)(func_0800113C_6E02DC);

    *(volatile int *)0x80000000 = 1;
}
