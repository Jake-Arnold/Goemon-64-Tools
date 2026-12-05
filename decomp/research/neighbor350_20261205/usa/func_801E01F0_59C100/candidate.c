#include "m2c_types.h"
extern f32 func_8001B5AC_1C1AC();
#define frame_length ((f32 (*)(void *))func_8001B5AC_1C1AC)
M2C_UNK func_801DACDC_596BEC(void *, s32);

void func_801E01F0_59C100(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;     M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801DACDC_596BEC(arg0, 0x4A);
    }
}
