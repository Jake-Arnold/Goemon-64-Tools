#include "m2c_types.h"
extern f32 func_8001B5AC_1C1AC();
#define frame_length ((f32 (*)(void *))func_8001B5AC_1C1AC)
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
M2C_UNK func_801DACDC_596BEC(void *, s32);
M2C_UNK func_801E3324_59F234();                     /* extern */
M2C_UNK func_801E3D04_59FC14(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E84A4_5A43B4(void *);               /* extern */

void func_801DEF18_59AE28(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        func_801E3324_59F234();
        func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
    } else {
        if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
            *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
            func_801DACDC_596BEC(arg0, 0);
        }
        func_801E3D04_59FC14(arg0, 0x20);
    }
    func_801E84A4_5A43B4(arg0);
}
