#include "m2c_types.h"
extern u8 func_8001B5AC_1C1AC[];
#define call_func_8001B5AC_1C1AC ((f32 (*)(void *))func_8001B5AC_1C1AC)
M2C_UNK func_801DACDC_596BEC(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E3358_59F268(void *);               /* extern */
extern void *D_801FC61C_5B852C;

void func_801DDB28_599A38(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0x34) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    M2C_FIELD(D_801FC61C_5B852C, s8 *, 0x64) = 1;
    if ((call_func_8001B5AC_1C1AC(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801E3358_59F268(arg0);
        func_801DACDC_596BEC(arg0, 0x3B);
    }
}
