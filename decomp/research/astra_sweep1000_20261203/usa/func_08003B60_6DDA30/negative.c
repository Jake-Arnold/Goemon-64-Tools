#include "m2c_types.h"
extern char func_80034ED4_35AD4;
extern char func_8021A26C_5D573C;
extern f64 D_080052B0_6DF180;
extern f64 D_080052B8_6DF188;

void func_08003B60_6DDA30(void *arg0, void *arg1) {
    u8 temp_t2;

    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + D_080052B0_6DF180);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0xC) + D_080052B8_6DF188);
    if (M2C_FIELD(arg0, s32 *, 0x64) & 0x800) {
        ((s32 (*)(s32,s32,s32,s32,s32)) &func_8021A26C_5D573C)((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD0), 0x20, 0x20, 0x20);
    } else {
        ((s32 (*)(s32,s32,s32,s32,s32)) &func_8021A26C_5D573C)((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD0), 0xFF, 0xFF, 0xFF);
    }
    M2C_FIELD(arg0, u8 *, 0xD0) -= 2;
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        ((void (*)(void)) &func_80034ED4_35AD4)();
    }

    *(volatile s32 *)0x80000000 = 1;
}
