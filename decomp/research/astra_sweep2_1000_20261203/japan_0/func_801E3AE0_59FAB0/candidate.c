#include "m2c_types.h"

extern f32 D_8021002C_5CBFFC;
extern u8 func_8001B13C_1BD3C[];
void func_801E019C_59C16C(void *, s32);

void func_801E3AE0_59FAB0(void *arg0, void *arg1) {
    void *temp_v0;

    if ((((f32 (*)(void *))func_8001B13C_1BD3C)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x50) = M2C_FIELD(temp_v0, f32 *, 0x48) * D_8021002C_5CBFFC;
        func_801E019C_59C16C(arg0, 0x42);
    }
}
