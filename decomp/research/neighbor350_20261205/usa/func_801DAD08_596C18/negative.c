#include "m2c_types.h"
extern u8 func_8001B5AC_1C1AC[];
#define call_func_8001B5AC_1C1AC ((f32 (*)(void *))func_8001B5AC_1C1AC)
u8 func_801DAD68_596C78(void *, u8, f32);              /* extern */

u8 func_801DAD08_596C18(void *arg0, u8 arg1) {
    void *sp1C;

    sp1C = M2C_FIELD(arg0, void **, 0x1c);
    arg1 = func_801DAD68_596C78(arg0, arg1, 0.0f);
    M2C_FIELD(sp1C, f32 *, 0x28) = (f32) (call_func_8001B5AC_1C1AC(sp1C) - 1.0f);
    return arg1;
}
