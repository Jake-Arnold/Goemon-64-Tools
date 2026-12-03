#include "m2c_types.h"
void func_8002A43C_2B03C(void *,s32); /* extern */
extern s32 D_8016E740_16F340;
extern s32 D_8016E744_16F344;

s32 func_801D96EC_60416C(s32 arg0, void *arg1, f32 arg2) {
    u32 local;
    struct { f32 x,y,z,dx,dy,dz; u8 res[72-24]; } trace;
    void *temp_v0;

    if (D_8016E740_16F340 == 0) {
        { *(volatile s32 *)0x80000000 = 1; } return 0;
    }
    if (D_8016E744_16F344 == 0) {
        return 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    temp_v0 = M2C_FIELD(arg1, void **, 0x18);
    trace.x = M2C_FIELD(temp_v0, f32 *, 8);
    trace.y = M2C_FIELD(temp_v0, f32 *, 0xC) + arg2;
    trace.z = M2C_FIELD(temp_v0, f32 *, 0x10);
    trace.dx = 0.0f;
    trace.dy = -1.0f;
    trace.dz = 0.0f;
    func_8002A43C_2B03C(&trace,arg0);
    if (M2C_FIELD(&trace,s16*,0x38) == 0x7FFF) {

        return 1;
    }
    return 0;
}
