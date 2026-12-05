#include "m2c_types.h"
void func_8002A7BC_2B3BC(void *,s32); /* extern */
extern s32 D_80168F60_169B60;
extern s32 D_80168F64_169B64;

s32 func_801D40A0_5FF480(s32 arg0, void *arg1, f32 arg2) {

    void *temp_v1;
    struct { f32 x,y,z,dx,dy,dz; u8 res[72-24]; } trace;


    if (D_80168F60_169B60 == 0) {
        return 0;
    }
    if (D_80168F64_169B64 == 0) {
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
    func_8002A7BC_2B3BC(&trace,arg0);
    if (M2C_FIELD(&trace,s16*,0x38) == 0x7FFF) {

        M2C_FIELD(temp_v1, f32 *, 0xC) += M2C_FIELD(&trace,f32*,0x1c);
        return 1;
    }
    return 0;
}
