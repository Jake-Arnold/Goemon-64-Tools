#include "m2c_types.h"


extern u8 func_80038808_39408[];
extern u8 func_80224F80_5E0510[];
extern u8 func_80023CF8_248F8[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_08003950_6BB6D0[];

void func_080038A8_6BB628(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 1) {
        ((void (*)(s32))func_80038808_39408)(0x181);
    }
    if (((s32 (*)(void *, s32))func_80224F80_5E0510)(arg0, 4) == 0) {
        ((void (*)(s32))func_80038808_39408)(8);
        ((void (*)(s32))func_80023CF8_248F8)(0x1C1);
        M2C_FIELD(arg0, s32 *, 0x60) &= ~0x20;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08003950_6BB6D0);
    }
}
