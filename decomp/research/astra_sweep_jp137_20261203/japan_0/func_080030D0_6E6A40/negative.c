#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_802204AC_5DBA3C[];
extern u8 func_8022B618_5E6BA8[];
extern u8 func_08003160_6E6AD0[];

void func_080030D0_6E6A40(void *arg0, void *arg1) {
    if ((((s32 (*)(void *, f32))func_802204AC_5DBA3C)(arg0, 200.0f) != 0) &&
        (M2C_FIELD(arg0, s32 *, 0x6c) & 0x400)) {
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32)(u32)M2C_FIELD(arg1, u16 *, 0x16);
        ((void (*)(void *))func_80034E8C_35A8C)(func_08003160_6E6AD0);
    }
    ((void (*)(void *))func_8022B618_5E6BA8)(arg0);
}
