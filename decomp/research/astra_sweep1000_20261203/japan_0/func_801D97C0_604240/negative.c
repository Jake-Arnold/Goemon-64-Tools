#include "m2c_types.h"
void func_8002A43C_2B03C(void *,s32); /* extern */
extern s32 D_8016E740_16F340;
extern s32 D_8016E744_16F344;

s32 func_801D97C0_604240(s32 arg0, void *arg1, f32 arg2) {

    void *temp_v1;
    struct { f32 x,y,z,dx,dy,dz; u8 res[72-24]; } trace;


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
    temp_v1 = M2C_FIELD(arg1, void **, 0x18);
    trace.x = M2C_FIELD(temp_v1, f32 *, 8);
    trace.y = M2C_FIELD(temp_v1, f32 *, 0xC) + arg2;
    trace.z = M2C_FIELD(temp_v1, f32 *, 0x10);
    trace.dx = 0.0f;
    trace.dy = -1.0f;
    trace.dz = 0.0f;
    func_8002A43C_2B03C(&trace,arg0);
    if (M2C_FIELD(&trace,s16*,0x38) == 0x7FFF) {

        M2C_FIELD(temp_v1, f32 *, 0xC) += M2C_FIELD(&trace,f32*,0x1c);
        return 1;
    }
    return 0;
}
