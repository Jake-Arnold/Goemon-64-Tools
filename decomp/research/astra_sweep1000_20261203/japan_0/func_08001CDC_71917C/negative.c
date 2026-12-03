#include "m2c_types.h"
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern f64 D_08003E90_71B330;
extern M2C_UNK func_08001D64_719204;

void func_08001CDC_71917C(void *arg0, void *arg1) {
    u16 temp_v0;

    const f64 increment = D_08003E90_71B330;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + increment);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + increment);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + increment);


    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return; else  {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x32U;
        CALL_func_80034E8C_35A8C(&func_08001D64_719204);
    }

    *(volatile s32 *)0x80000000 = 1;
}
