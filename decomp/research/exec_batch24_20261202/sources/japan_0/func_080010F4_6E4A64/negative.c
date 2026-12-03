#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern f32 D_08004D30_6E86A0;
extern u8 func_0800113C_6E4AAC[];

void func_080010F4_6E4A64(u8 *arg0, u8 *arg1) {
    f32 f = D_08004D30_6E86A0;
    *(f32 *)(arg1 + 0x1C) = f;
    *(f32 *)(arg1 + 0x20) = f;
    *(f32 *)(arg1 + 0x24) = f;
    *(s16 *)(arg0 + 0x8A) = 0x1E;
    ((void (*)(void *))func_80034E8C_35A8C)(func_0800113C_6E4AAC);

    *(volatile int *)0x80000000 = 1;
}
