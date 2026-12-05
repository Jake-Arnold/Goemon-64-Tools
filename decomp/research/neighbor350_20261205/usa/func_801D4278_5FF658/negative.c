#include "m2c_types.h"
void func_8002A7BC_2B3BC(void *,s32); /* extern */
extern s32 D_80168F60_169B60;
extern s32 D_80168F64_169B64;

s32 func_801D4278_5FF658(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    u32 local;
    struct { f32 x,y,z,dx,dy,dz; u8 res[73-24]; } trace;

    if (D_80168F60_169B60 == 0) {
        return 0;
    }
    if (D_80168F64_169B64 == 0) {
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
    func_8002A7BC_2B3BC(&trace,arg0);
    if (M2C_FIELD(&trace,s16*,0x38) == 0x7FFF) {

        return 1;
    }
    return 0;
}
