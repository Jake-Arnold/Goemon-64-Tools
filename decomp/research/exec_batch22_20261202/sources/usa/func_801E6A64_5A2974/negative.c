#include "m2c_types.h"

s32 func_80029E08_2AA08(f32, f32, f32);
void func_80033898_34498(u16, u16, u16, f32 *, f32 *, f32 *);

s32 func_801E6A64_5A2974(s32 arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    sp34 = arg3;
    sp30 = 0.0f;
    sp2C = arg2;
    func_80033898_34498(M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg1, u16 *, 0x18), &sp34, &sp30, &sp2C);
    sp34 += M2C_FIELD(arg1, f32 *, 8);
    sp30 = (M2C_FIELD(arg1, f32 *, 0xC) + arg4) - 6.0f;
    sp2C += M2C_FIELD(arg1, f32 *, 0x10);
    { *(volatile int *)0x80000000 = 1; } return func_80029E08_2AA08(sp34, sp30, sp2C) == 0;
}
