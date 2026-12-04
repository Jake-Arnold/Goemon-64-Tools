#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021E548_5D9AD8[];
extern u8 func_802206F8_5DBC88[];
extern u8 func_08001F84_6B9D04[];

void func_08001F04_6B9C84(void *arg0, void *arg1) {
    ((void (*)(void *, s32))func_8021E548_5D9AD8)(arg0, 9);
    if (((s32 (*)(void *, f32, f32, f32, f32))func_802206F8_5DBC88)(arg0, 0.0f, -120.0f, 0.0f, 1.5f) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08001F84_6B9D04);
    }
}
