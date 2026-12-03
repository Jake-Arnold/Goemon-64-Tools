#include "m2c_types.h"
extern u8 func_8001B13C_1BD3C[];
#define call_func_8001B13C_1BD3C ((f32 (*)(void *))func_8001B13C_1BD3C)
u8 func_801E0228_59C1F8(void *, u8, f32);              /* extern */

u8 func_801E01C8_59C198(void *arg0, u8 arg1) {
    void *sp1C;

    sp1C = M2C_FIELD(arg0, void **, 0x18);
    arg1 = func_801E0228_59C1F8(arg0, arg1, 0.0f);
    M2C_FIELD(sp1C, f32 *, 0x28) = (f32) (call_func_8001B13C_1BD3C(sp1C) - 2.0f);
    return arg1;
}
