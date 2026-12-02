#include "m2c_types.h"

void func_800352EC_35EEC(void *);
void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801EE418_65D268[];
extern f64 D_801EF130_65DF80;
extern u8 func_08000DA0_6AE160[];
extern u8 func_801D55E0_644430[];

void func_801D5530_644380(void *arg0, void *arg1) {
    f32 temp_f2;

    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_08000DA0_6AE160 + 0x20) + 0x40000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801EE418_65D268;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0xA0) = -0x5DC0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((f64) temp_f2 + D_801EF130_65DF80);
    func_801E8378_6571C8(arg0, 0x30, 35.0f, -50.0f, 0.0f, 0.0f, 10.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801D55E0_644430);

    *(volatile int *)0x80000000 = 1;
}
