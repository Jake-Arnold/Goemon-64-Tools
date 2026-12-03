#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021E46C_5D99FC[];
extern u8 func_80220194_5DB724[];
extern u8 func_080049D4_6E3164[];

void func_0800493C_6E30CC(void *arg0, void *arg1) {
    if (((s32 (*)(void *, f32, s32, f32, s32))func_8021E46C_5D99FC)(
            arg0,
            (f32)M2C_FIELD(arg0, s16 *, 0xA0),
            M2C_FIELD(arg1, s32 *, 0xC),
            (f32)M2C_FIELD(arg0, s16 *, 0xA2),
            0x10) == 0) {
        ((void (*)(void *))func_80034E8C_35A8C)(func_080049D4_6E3164);
    }
    ((void (*)(void *, u16, s32))func_80220194_5DB724)(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3FCCCCCD);
}
