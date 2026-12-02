#include "m2c_types.h"

void func_80033898_34498(u16, u16, u16, f32 *, f32 *, f32 *);

void func_801E6B10_5A2A20(s32 arg0, void *arg1, f32 arg2, f32 arg3, void *arg4, f32 arg5) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    sp34 = arg3;
    sp30 = 0.0f;
    sp2C = arg2;
    func_80033898_34498(M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg1, u16 *, 0x18), &sp34, &sp30, &sp2C);
    sp34 += M2C_FIELD(arg1, f32 *, 8);
    sp30 = (M2C_FIELD(arg1, f32 *, 0xC) + arg5) - 6.0f;
    sp2C += M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg4, f32 *, 0) = sp34;
    M2C_FIELD(arg4, f32 *, 4) = sp30;
    M2C_FIELD(arg4, f32 *, 8) = sp2C;

    *(volatile int *)0x80000000 = 1;
}
