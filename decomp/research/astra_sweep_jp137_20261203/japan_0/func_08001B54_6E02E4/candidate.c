#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021E46C_5D99FC[];
extern u8 func_80220874_5DBE04[];
extern u8 func_080017C8_6DFF58[];

void func_08001B54_6E02E4(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(void *, f32, f32, f32, s32))func_8021E46C_5D99FC)(
            arg0, M2C_FIELD(arg0, f32 *, 0xD4), 0.0f, M2C_FIELD(arg0, f32 *, 0xD8), 4) == 0) {
        if (((s32 (*)(void *, f32, f32, s32))func_80220874_5DBE04)(
                arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2), 0x3ECCCCCD) == 0) {
            ((void (*)(void *))func_80034E8C_35A8C)(func_080017C8_6DFF58);
        }
    }
}
