#include "m2c_types.h"
extern u8 func_8001B13C_1BD3C[];
#define call_func_8001B13C_1BD3C ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E7694_5A3664(void *);               /* extern */

void func_801FB4E4_5B74B4(void *arg0) {
    void *temp_a0;
    temp_a0 = M2C_FIELD(arg0, void **, 0x18);
    if ((call_func_8001B13C_1BD3C(temp_a0) - 2.0f) <= M2C_FIELD(temp_a0, f32 *, 0x28)) {
        func_801E7694_5A3664(arg0);
        func_801E019C_59C16C(arg0, 0);
    }
}
