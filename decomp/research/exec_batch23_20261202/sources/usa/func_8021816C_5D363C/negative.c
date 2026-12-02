#include "m2c_types.h"

void *func_802171A8_5D2678(void *, void *, s32);
s32 func_802192B4_5D4784(s32);
void func_8021F154_5DA624(void *, f32, u16, u16);
extern u8 func_802127EC_5CDCBC[];

void *func_8021816C_5D363C(void *arg0) {
    s32 pad;
    void *sp28;
    s32 pad2;
    s32 sp20;
    s32 sp1C;

    sp28 = func_802171A8_5D2678(arg0, func_802127EC_5CDCBC, 8);
    if (sp28 != NULL) {
        sp1C = func_802192B4_5D4784(0xF);
        sp20 = func_802192B4_5D4784(0x3F);
        func_8021F154_5DA624(sp28, (f32) (((f64) (f32) sp1C / 10.0) + 2.0), (u16) (0x340 - sp20), (u16) func_802192B4_5D4784(0x3FF));
        M2C_FIELD(sp28, s16 *, 0x8A) = (s16) (func_802192B4_5D4784(7) + 1);
        { *(volatile int *)0x80000000 = 1; } return sp28;
    }
    return NULL;
}
