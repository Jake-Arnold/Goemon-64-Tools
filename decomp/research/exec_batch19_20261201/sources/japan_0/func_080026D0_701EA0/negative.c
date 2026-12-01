#include "m2c_types.h"

extern void func_08000000_6FF7D0(void *, u8);
extern u8 func_80034E8C_35A8C[];
extern u8 func_08002788_701F58[];

void func_080026D0_701EA0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x220;
    func_08000000_6FF7D0(arg0, M2C_FIELD(arg0, u8 *, 0xD9));
    M2C_FIELD(arg0, s16 *, 0xC8) = (s16)(s32)M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s16 *, 0xCA) = (s16)(s32)M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0xCC) = (s16)(s32)M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, u16 *, 0xD0) -= 0x8000;
    M2C_FIELD(arg0, u16 *, 0xD2) -= 0x8000;
    M2C_FIELD(arg0, u16 *, 0xD4) -= 0x8000;
    M2C_FIELD(arg0, s16 *, 0xD6) -= 0x8000;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08002788_701F58);

    *(volatile int *)0x80000000 = 1;
}
