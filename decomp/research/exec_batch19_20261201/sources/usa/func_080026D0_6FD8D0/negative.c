#include "m2c_types.h"

extern void func_08000000_6FB200(void *, u8);
extern u8 func_8003521C_35E1C[];
extern u8 func_08002788_6FD988[];

void func_080026D0_6FD8D0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x220;
    func_08000000_6FB200(arg0, M2C_FIELD(arg0, u8 *, 0xD9));
    M2C_FIELD(arg0, s16 *, 0xC8) = (s16)(s32)M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s16 *, 0xCA) = (s16)(s32)M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0xCC) = (s16)(s32)M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, u16 *, 0xD0) -= 0x8000;
    M2C_FIELD(arg0, u16 *, 0xD2) -= 0x8000;
    M2C_FIELD(arg0, u16 *, 0xD4) -= 0x8000;
    M2C_FIELD(arg0, s16 *, 0xD6) -= 0x8000;
    ((void (*)(void *))func_8003521C_35E1C)(func_08002788_6FD988);

    *(volatile int *)0x80000000 = 1;
}
