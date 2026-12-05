#include "m2c_types.h"
M2C_UNK func_80034ED4_35AD4(void *);                /* extern */
M2C_UNK func_80219E40_5D5310(void *,f32);              /* extern */
M2C_UNK func_8021A26C_5D573C(void *, s32, M2C_UNK, s32, s32); /* extern */

void func_80212020_5CD4F0(void *arg0, M2C_UNK arg1) {
    u8 temp_a1;
    u8 temp_t7;

    func_80219E40_5D5310(arg0,-0.0012000000569969416f);
    M2C_FIELD(arg0,u8*,0xD0) -= 0xC;
    func_8021A26C_5D573C(arg0, M2C_FIELD(arg0,u8*,0xD0), 0xFF, M2C_FIELD(arg0,u8*,0xD0),0);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        func_80034ED4_35AD4(arg0);
    }
}
