#include "m2c_types.h"
extern u8 func_8001B13C_1BD3C[];
#define call_func_8001B13C_1BD3C ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E019C_59C16C(void *, u8);           /* extern */
M2C_UNK func_801EDA24_5A99F4(void *, u8);           /* extern */

void func_801FB414_5B73E4(void *arg0, u8 arg1, u8 arg2) {
    void *temp_a0;
    temp_a0 = M2C_FIELD(arg0, void **, 0x18);
    if ((call_func_8001B13C_1BD3C(temp_a0) - 1.0f) <= M2C_FIELD(temp_a0, f32 *, 0x28)) {
        func_801E019C_59C16C(arg0, arg1);
        func_801EDA24_5A99F4(arg0, arg2);
    }
}
