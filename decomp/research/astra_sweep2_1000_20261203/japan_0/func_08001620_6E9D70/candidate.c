#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_802204AC_5DBA3C[];
extern u8 func_8022B618_5E6BA8[];
extern u8 func_080016B0_6E9E00[];

void func_08001620_6E9D70(void *arg0, void *arg1) {
    if ((((s32 (*)(void *, f32))func_802204AC_5DBA3C)(arg0, 300.0f) != 0) &&
        (M2C_FIELD(arg0, s32 *, 0x68) & 0x400)) {
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32)(u32)M2C_FIELD(arg1, u16 *, 0x16);
        ((void (*)(void *))func_80034E8C_35A8C)(func_080016B0_6E9E00);
    }
    ((void (*)(void *))func_8022B618_5E6BA8)(arg0);
}
