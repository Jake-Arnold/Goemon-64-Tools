#include "m2c_types.h"
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_8021E548_5D9AD8)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)
extern u8 func_80220974_5DBF04[];
#define call_func_80220974_5DBF04 ((s32 (*)(void *, f32, f32))func_80220974_5DBF04)

void func_08003888_6D7388(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_80220974_5DBF04(arg0, 1.0f, 30.0f);
    call_func_8021E548_5D9AD8(arg0, 8);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021FE0C_5DB39C(arg0, 1, 1);
    }
}
