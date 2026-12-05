#include "m2c_types.h"
s32 func_801D4278_5FF658(s32, s32, f32, f32, f32);   /* extern */
extern s32 D_80168F60_169B60;
extern s32 D_80168F64_169B64;
extern void *D_8020EED0_63A2B0;

s32 func_801D45BC_5FF99C(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 scratch[0x4c];void *sp24;
    u8 sp23;


    if (D_80168F60_169B60 == 0) {
        return 0;
    }
    if (D_80168F64_169B64 == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    sp24 = (u8*)D_8020EED0_63A2B0 + 0x178;
    sp23 = func_801D4278_5FF658(M2C_FIELD(sp24, s32 *, 0x20), arg0, arg1, arg2, arg3);
    sp23 |= func_801D4278_5FF658(M2C_FIELD(sp24, s32 *, 0x24), arg0, arg1, arg2, arg3);
    sp23 |= func_801D4278_5FF658(M2C_FIELD(sp24, s32 *, 0x28), arg0, arg1, arg2, arg3); if (sp23) {
        return 1;
    }
    return 0;
}
