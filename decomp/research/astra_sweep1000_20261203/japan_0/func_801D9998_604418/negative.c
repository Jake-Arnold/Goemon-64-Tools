#include "m2c_types.h"
void func_8002A43C_2B03C(void *,s32); /* extern */
extern s32 D_8016E740_16F340;
extern s32 D_8016E744_16F344;

s32 func_801D9998_604418(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    u32 local;
    struct { f32 x,y,z,dx,dy,dz; u8 res[72-24]; } trace;

    if (D_8016E740_16F340 == 0) {
        { *(volatile s32 *)0x80000000 = 1; } return 0;
    }
    if (D_8016E744_16F344 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    trace.x = arg2;
    trace.y = arg3;
    trace.z = arg4;
    trace.dx = 0.0f;
    trace.dz = 0.0f;
    trace.dy = -1.0f;
    func_8002A43C_2B03C(&trace,arg0);
    if (M2C_FIELD(&trace,s16*,0x38) == 0x7FFF) {

        return 1;
    }
    return 0;
}
