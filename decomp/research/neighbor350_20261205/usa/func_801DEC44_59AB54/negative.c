#include "m2c_types.h"
extern f32 func_8001B5AC_1C1AC();
#define frame_length ((f32 (*)(void *))func_8001B5AC_1C1AC)
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
M2C_UNK func_801DACDC_596BEC(void *, s32);
M2C_UNK func_801E3324_59F234();                     /* extern */
M2C_UNK func_801E83F8_5A4308(void *);               /* extern */

void func_801DEC44_59AB54(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x9c) == 0) {
        func_801E3324_59F234();
        func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
    } else if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801DACDC_596BEC(arg0, 0x14);
    }
    func_801E83F8_5A4308(arg0);
}
