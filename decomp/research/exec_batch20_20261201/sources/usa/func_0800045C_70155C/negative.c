#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 D_08004C68_705D68[];
extern u8 D_08004C70_705D70[];
extern u8 D_8015CC30_15D830[];
extern u8 func_08000450_701550[];

void func_0800045C_70155C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) + M2C_FIELD(arg0, u16 *, 0xD0)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(arg0, u16 *, 0xD2)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) ((M2C_FIELD(arg1, u16 *, 0x18) + M2C_FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x7C) - *(f64 *)D_08004C68_705D68);
    if (M2C_FIELD(arg1, f32 *, 0xC) < -150.0f) {
        f32 val = *(f32 *)D_08004C70_705D70;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        M2C_FIELD(arg1, f32 *, 8) = val;
        M2C_FIELD(arg1, f32 *, 0x10) = val;
        M2C_FIELD(D_8015CC30_15D830, u8 *, 0x138)++;
        ((void (*)(void *))func_8003521C_35E1C)(func_08000450_701550);
    }

    *(volatile int *)0x80000000 = 1;
}
