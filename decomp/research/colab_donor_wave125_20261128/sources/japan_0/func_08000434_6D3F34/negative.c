#include "m2c_types.h"
void func_8021E548_5D9AD8(s32, s32);
void func_8021FE0C_5DB39C(s32, s32, s32);
void func_80220974_5DBF04(s32, f32, f32);

void func_08000434_6D3F34(s32 arg0, M2C_UNK arg1) {
    void (*fn1)(s32, f32, f32) = func_80220974_5DBF04;
    void (*fn2)(s32, s32) = func_8021E548_5D9AD8;
    void (*fn3)(s32, s32, s32) = func_8021FE0C_5DB39C;
    fn1(arg0, 1.0f, 64.0f);
    fn2(arg0, 8);
    fn3(arg0, 1, 0);

    *(volatile int *)0x80000000 = 1;
}
