#include "m2c_types.h"


extern u8 func_8021DFEC_5D957C[];
extern u8 func_8021FB40_5DB0D0[];
extern u8 func_8021FE0C_5DB39C[];
extern u8 func_80220F04_5DC494[];

void func_08002BDC_6E654C(void *arg0, void *arg1) {
    ((void (*)(void *))func_8021DFEC_5D957C)(arg0);
    ((void (*)(void *, s32))func_80220F04_5DC494)(arg0, 0x3F4CCCCD);
    M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)(arg0, 0, 0);
}
