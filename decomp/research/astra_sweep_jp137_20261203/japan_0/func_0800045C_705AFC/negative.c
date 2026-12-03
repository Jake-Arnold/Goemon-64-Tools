#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 D_08004C48_70A2E8[];
extern u8 D_08004C50_70A2F0[];
extern u8 D_80162420_163020[];
extern u8 func_08000450_705AF0[];

void func_0800045C_705AFC(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) + M2C_FIELD(arg0, u16 *, 0xD0)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(arg0, u16 *, 0xD2)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) ((M2C_FIELD(arg1, u16 *, 0x18) + M2C_FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x7C) - *(f64 *)D_08004C48_70A2E8);
    if (M2C_FIELD(arg1, f32 *, 0xC) < -150.0f) {
        f32 val = *(f32 *)D_08004C50_70A2F0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        M2C_FIELD(arg1, f32 *, 8) = val;
        M2C_FIELD(arg1, f32 *, 0x10) = val;
        M2C_FIELD(D_80162420_163020, u8 *, 0x138)++;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08000450_705AF0);
    }
}
}
