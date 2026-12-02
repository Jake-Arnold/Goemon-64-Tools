#include "m2c_types.h"

void func_80033898_34498(u16, u16, u16, f32 *, f32 *, f32 *);

void func_801EE530_5AA440(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    sp34 = arg2;
    sp2C = arg4;
    sp30 = arg3;
    func_80033898_34498(M2C_FIELD(arg0, u16 *, 0x14), M2C_FIELD(arg0, u16 *, 0x16), M2C_FIELD(arg0, u16 *, 0x18), &sp34, &sp30, &sp2C);
    sp34 *= M2C_FIELD(arg0, f32 *, 0x1C);
    sp30 *= M2C_FIELD(arg0, f32 *, 0x20);
    sp2C *= M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8) + sp34;
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xC) + sp30;
    M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(arg0, f32 *, 0x10) + sp2C;

    *(volatile int *)0x80000000 = 1;
}
