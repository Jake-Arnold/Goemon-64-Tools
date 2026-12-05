#include "m2c_types.h"

extern f32 D_8020B194_5C70A4;
extern u8 func_8001B5AC_1C1AC[];
void func_801DACDC_596BEC(void *, s32);

void func_801DE7D4_59A6E4(void *arg0, void *arg1) {
    void *temp_v0;

    if ((((f32 (*)(void *))func_8001B5AC_1C1AC)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x50) = M2C_FIELD(temp_v0, f32 *, 0x48) * D_8020B194_5C70A4;
        func_801DACDC_596BEC(arg0, 0x42);
    }
}
