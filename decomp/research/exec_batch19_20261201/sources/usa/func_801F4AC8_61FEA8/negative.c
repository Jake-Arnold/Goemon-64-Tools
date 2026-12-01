#include "m2c_types.h"

extern void func_8003521C_35E1C(u8 *);
extern s32 func_801F72B4_622694(u8 *, f32, f32);
extern u8 func_801F4B4C_61FF2C[];

void func_801F4AC8_61FEA8(u8 *arg0, u8 *arg1) {
    s32 temp_v0;

    temp_v0 = func_801F72B4_622694(arg0, 0.1f, 1.5f);
    if ((--*(s32 *)(arg0 + 0x7C) < 0) && (temp_v0 != 0) && (*(f32 *)(arg0 + 0x74) <= 0.0f)) {
        *(f32 *)(arg1 + 0x28) = 6.0f;
        *(s32 *)(arg0 + 0x7C) = 0;
        func_8003521C_35E1C(func_801F4B4C_61FF2C);
    }

    *(volatile int *)0x80000000 = 1;
}
