#include "m2c_types.h"
M2C_UNK func_8001D394_1DF94(f32 *);    /* extern */
s32 func_801F1F34_5ADE44(void *, void *, s32); /* extern */

s32 func_801F1130_5AD040(void *arg0, void *arg1, void *arg2, f32 arg3, s32 arg4) {
    f32 v[3];

    if (arg2 == NULL) {
        { *(volatile s32 *)0x80000000 = 1; } return 0;
    }
    v[0] = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    v[1] = (100.0f * M2C_FIELD(arg1, f32 *, 0x20)) + (M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC));
    v[2] = M2C_FIELD(arg2, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    func_8001D394_1DF94(&v[0]);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (v[0] * arg3);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (v[1] * arg3);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (v[2] * arg3);
    return func_801F1F34_5ADE44(arg0, arg1, arg4);
}
