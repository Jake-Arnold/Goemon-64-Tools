#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80218DCC_5D429C[];
extern f32 D_08000E54_6AD3A4;
extern u8 func_08000490_6AC9E0[];

void func_080003FC_6AC94C(void *arg0, void *arg1) {
    f32 scale = D_08000E54_6AD3A4;

    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    ((void (*)(void *, s32, void *))func_80218DCC_5D429C)(arg0, 1, arg1);
    switch (M2C_FIELD(arg0, s32 *, 0xD0)) {
    case 0:
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
        break;
    case 1:
        M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
        break;
    }
    ((void (*)(void *))func_8003521C_35E1C)(func_08000490_6AC9E0);

    *(volatile int *)0x80000000 = 1;
}
