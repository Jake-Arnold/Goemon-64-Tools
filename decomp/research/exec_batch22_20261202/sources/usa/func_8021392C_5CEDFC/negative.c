#include "m2c_types.h"

void func_8003521C_35E1C(void *);
void func_80216DF8_5D22C8(void *, s32);
s32 func_8021A26C_5D573C(void *, s32, s32, s32, s32);
void func_8021A310_5D57E0(void *);
void func_80224ABC_5DFF8C(void *, s32, f32, s32);
extern u8 func_802139D4_5CEEA4[];

void func_8021392C_5CEDFC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = func_8021A26C_5D573C(arg0, 0xB4, 0xFF, 0xFF, 0xFF) | 0x40000000 | 0x20000000;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22A;
    func_80216DF8_5D22C8(arg0, 6);
    func_8021A310_5D57E0(arg0);
    func_80224ABC_5DFF8C(arg0, 2, 0.5f, 1);
    M2C_FIELD(arg0, s32 *, 0x64) |= 2;
    func_8003521C_35E1C(func_802139D4_5CEEA4);

    *(volatile int *)0x80000000 = 1;
}
