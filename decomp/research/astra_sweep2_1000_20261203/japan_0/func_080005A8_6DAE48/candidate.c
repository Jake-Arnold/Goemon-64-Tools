#include "m2c_types.h"
extern u8 func_8000F198_FD98[];
#define call_func_8000F198_FD98 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F198_FD98)
extern u8 func_8000F228_FE28[];
#define call_func_8000F228_FE28 ((void (*)(s32, void *, void *, f32))func_8000F228_FE28)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021FB40_5DB0D0[];
#define call_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)
extern u8 func_80220874_5DBE04[];
#define call_func_80220874_5DBE04 ((s32 (*)(void *, f32, f32, f32))func_80220874_5DBE04)
extern M2C_UNK D_802119E0_5CD9B0;

void func_080005A8_6DAE48(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    temp_f0 = (f32) M2C_FIELD(arg0, s16 *, 0xA2) - M2C_FIELD(arg1, f32 *, 0x10);
    temp_f2 = (f32) M2C_FIELD(arg0, s16 *, 0xA0) - M2C_FIELD(arg1, f32 *, 8);
    if (((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) < 900.0f) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_8021FE0C_5DB39C(arg0, 0, 1);
        return;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        if (M2C_FIELD(arg0, f32 *, 0xD4) != 0.0f) {
            call_func_8000F228_FE28(0x257, &D_802119E0_5CD9B0, arg1, 400.0f);
        } else {
            call_func_8000F198_FD98(0x257, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        }
        call_func_8021B3BC_5D694C(arg0, 0, 0.25f, 0);
        M2C_FIELD(arg0, f32 *, 0x7C) = 4.0f;
        call_func_80220874_5DBE04(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2), 2.0f);
        M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    }
}
