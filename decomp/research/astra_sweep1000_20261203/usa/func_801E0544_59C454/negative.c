#include "m2c_types.h"
extern char func_8001B5AC_1C1AC;            /* extern */
M2C_UNK func_801DACDC_596BEC(void *, M2C_UNK); /* extern */

void func_801E0544_59C454(void *arg0, void *arg1) {
    void *temp_v0;

    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f; M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    if ((((f32 (*)(void *)) &func_8001B5AC_1C1AC)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_v0, u16 *, 2) = (u16) ((M2C_FIELD(temp_v0, u16 *, 2) + 0x200) & 0x3FF);
        func_801DACDC_596BEC(arg0, 0x4A);
    }

    *(volatile s32 *)0x80000000 = 1;
}
