#include "m2c_types.h"

extern void *func_8000D9B0_E5B0(void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern u8 D_8013110[];
extern u8 D_8021B860_67A6D0[];

void func_802196D8_678548(void *arg0, s32 arg1) {
    void *v0;

    v0 = func_8000D9B0_E5B0(arg0, (void *) ((u32) D_8013110 + 0x40000000), (void *) ((u32) D_8021B860_67A6D0 | 0x20000000), 0.0f, 0.0f, 0.0f, 0x8000, 0x8000, 0x8000, 3.0f, 3.0f, 3.0f, 0x4D2, 0);
    M2C_FIELD(v0, s8 *, 5) = arg1;

    *(volatile int *)0x80000000 = 1;
}
