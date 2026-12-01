#include "m2c_types.h"

extern void *func_8000DBF0_E7F0(void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern u8 D_8013110[];
extern u8 D_80216AE0_675A90[];

void func_802148F8_6738A8(void *arg0, s32 arg1) {
    void *v0;

    v0 = func_8000DBF0_E7F0(arg0, (void *) ((u32) D_8013110 + 0x40000000), (void *) ((u32) D_80216AE0_675A90 | 0x20000000), 0.0f, 0.0f, 0.0f, 0x8000, 0x8000, 0x8000, 3.0f, 3.0f, 3.0f, 0x4D2, 0);
    M2C_FIELD(v0, s8 *, 5) = arg1;

    *(volatile int *)0x80000000 = 1;
}
