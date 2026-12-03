#include "m2c_types.h"
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern u8 func_8021E1B8_5D9748[];
#define call_func_8021E1B8_5D9748 ((M2C_UNK (*)())func_8021E1B8_5D9748)
extern u8 func_8021FB40_5DB0D0[];
#define call_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern u8 func_80220974_5DBF04[];
#define call_func_80220974_5DBF04 ((s32 (*)(void *, f32, f32))func_80220974_5DBF04)

void func_08003B48_6D7648(void *arg0, void *arg1) {
    call_func_8021E1B8_5D9748();
    call_func_80220974_5DBF04(arg0, 1.0f, 29.0f);
    M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_8021DFEC_5D957C(arg0);
    call_func_8021FE0C_5DB39C(arg0, 1, 0);
}
