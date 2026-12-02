#include "m2c_types.h"

void *func_8021BF18_5D74A8(void *, void *, s32);
s32 func_8021E024_5D95B4(s32);
void func_80223EC4_5DF454(void *, f32, u16, u16);
extern u8 func_8021763C_5D2BCC[];

void *func_8021CEDC_5D846C(void *arg0) {
    s32 pad;
    void *sp28;
    s32 pad2;
    s32 sp20;
    s32 sp1C;

    sp28 = func_8021BF18_5D74A8(arg0, func_8021763C_5D2BCC, 8);
    if (sp28 != NULL) {
        sp1C = func_8021E024_5D95B4(0xF);
        sp20 = func_8021E024_5D95B4(0x3F);
        func_80223EC4_5DF454(sp28, (f32) (((f64) (f32) sp1C / 10.0) + 2.0), (u16) (0x340 - sp20), (u16) func_8021E024_5D95B4(0x3FF));
        M2C_FIELD(sp28, s16 *, 0x8A) = (s16) (func_8021E024_5D95B4(7) + 1);
        { *(volatile int *)0x80000000 = 1; } return sp28;
    }
    return NULL;
}
