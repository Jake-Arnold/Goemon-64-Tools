#include "m2c_types.h"

extern u8 func_8021927C_5D474C[];
extern u8 func_8021ADD0_5D62A0[];
extern u8 func_8021B09C_5D656C[];
extern u8 func_8021C194_5D7664[];

void func_08002BF8_6E1D98(void *arg0, void *arg1) {
    ((void (*)(void *))func_8021927C_5D474C)(arg0);
    ((void (*)(void *, s32))func_8021C194_5D7664)(arg0, 0x3F4CCCCD);
    M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    ((void (*)(void *, s32, s32))func_8021B09C_5D656C)(arg0, 0, 0);

    *(volatile int *)0x80000000 = 1;
}
