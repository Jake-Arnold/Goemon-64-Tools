#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021DB3C_5D90CC[];
extern f32 D_08000E54_6B1F24;
extern u8 func_08000490_6B1560[];

void func_080003FC_6B14CC(void *arg0, void *arg1) {
    f32 scale = D_08000E54_6B1F24;

    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    ((void (*)(void *, s32, void *))func_8021DB3C_5D90CC)(arg0, 1, arg1);
    switch (M2C_FIELD(arg0, s32 *, 0xD0)) {
    case 0:
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
        break;
    case 1:
        M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
        break;
    }
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000490_6B1560);

    *(volatile int *)0x80000000 = 1;
}
