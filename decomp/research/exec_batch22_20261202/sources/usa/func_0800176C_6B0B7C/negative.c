#include "m2c_types.h"

void func_08000F88_6B0398(void *, void *);

extern u8 func_8003521C_35E1C[];
extern u8 func_80219E08_5D52D8[];
extern u8 func_80221C0C_5DD0DC[];
extern u8 func_0800181C_6B0C2C[];
extern u8 func_08001D14_6B1124[];

void func_0800176C_6B0B7C(u8 *arg0, s32 arg1) {
    func_08000F88_6B0398(arg0, func_08001D14_6B1124);
    ((void (*)(void *, s32, s32, s32))func_80221C0C_5DD0DC)(arg0, 0, 0x3E800000, 1);
    ((void (*)(void *, s32))func_80219E08_5D52D8)(arg0, 0x3FA00000);
    *(f32 *)(arg0 + 0xC0) = 60.0f;
    *(f32 *)(arg0 + 0xC4) = 0.0f;
    *(f32 *)(arg0 + 0xC8) = -100.0f;
    *(f32 *)(arg0 + 0xCC) = 150.0f;
    *(f32 *)(arg0 + 0xD4) = 30.0f;
    ((void (*)(void *))func_8003521C_35E1C)(func_0800181C_6B0C2C);

    *(volatile int *)0x80000000 = 1;
}
