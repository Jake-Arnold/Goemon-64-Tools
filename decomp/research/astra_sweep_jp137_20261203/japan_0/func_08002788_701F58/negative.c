#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_802206F8_5DBC88[];
extern u8 func_08002820_701FF0[];

void func_08002788_701F58(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    if (((s32 (*)(void *, f32, f32, f32, f32))func_802206F8_5DBC88)(
            arg0,
            (f32)M2C_FIELD(arg0, s16 *, 0xC8),
            (f32)M2C_FIELD(arg0, s16 *, 0xCA),
            (f32)M2C_FIELD(arg0, s16 *, 0xCC),
            (f32)((f64)(f32)M2C_FIELD(arg0, s16 *, 0xD6) / 20.0)
        ) == 0) {
        ((void (*)(void *))func_80034E8C_35A8C)(func_08002820_701FF0);
    }
}
}
