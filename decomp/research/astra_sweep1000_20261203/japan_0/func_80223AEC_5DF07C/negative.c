#include "m2c_types.h"
f32 func_8001C7C8_1D3C8(s32, s32, s32, s32, f32 *, f32 *); /* extern */
extern void *D_80201538_5BD508;

s32 func_80223AEC_5DF07C(void *arg0) {
    f32 sp2C;
    f32 sp28;

s32 flags;
    void *temp_v0;

    flags=M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    temp_v0 = M2C_FIELD(arg0, void **, 0x18);

    if (func_8001C7C8_1D3C8(flags, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, s32 *, 0xC), M2C_FIELD(temp_v0, s32 *, 0x10), &sp2C, &sp28) >= 0.0f) {
        if ((sp2C < 0.0f) || (sp2C > 320.0f) || (sp28 < 0.0f) || (sp28 > 240.0f)) {
            { *(volatile s32 *)0x80000000 = 1; } return 1;
        }

        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
    return 1;
}
