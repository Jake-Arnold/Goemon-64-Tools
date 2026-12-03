#include "m2c_types.h"
M2C_UNK func_801E52CC_60FD4C(void*,s32,f32,f32,f32,f32,f32,f32,f32,f32); /* extern */

s32 func_80209D94_634814(void *arg0, f32 arg1, f32 arg2) {
    s32 temp_t7;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0x7C) & 7)) {
            func_801E52CC_60FD4C(arg0, 0, arg2, 0.1f, M2C_FIELD(temp_v0, f32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC), M2C_FIELD(temp_v0, f32 *, 0x10), arg1, arg1, arg1);
        }
        { *(volatile s32 *)0x80000000 = 1; } return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return 1;
}
