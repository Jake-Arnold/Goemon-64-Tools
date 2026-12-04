#include "m2c_types.h"
extern u8 func_8001B13C_1BD3C[];
#define call_func_8001B13C_1BD3C ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);      /* extern */

void func_801E4878_5A0848(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
    if ((call_func_8001B13C_1BD3C(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801E019C_59C16C(arg0, 0);
    }
}
