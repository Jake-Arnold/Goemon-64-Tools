#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
extern u8 func_80220974_5DBF04[];
extern u8 func_08002304_6DCBA4[];

void func_080022A4_6DCB44(void *arg0, M2C_UNK arg1) {
    ((void (*)(void *, s32, s32))func_80220974_5DBF04)(arg0, 0x3D4CCCCD, 0x41000000);
    if (M2C_FIELD(arg0, u16 *, 0x8A)--) {
    } else {
        ((void (*)(void *))func_80034E8C_35A8C)(func_08002304_6DCBA4);
    }

    *(volatile int *)0x80000000 = 1;
}
