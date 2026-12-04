#include "m2c_types.h"
extern u8 _nsqrtf[];
#define sqrt_call ((f32 (*)(f32))_nsqrtf)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_8021E548_5D9AD8)
extern M2C_UNK func_0800154C_6DFCDC;

void func_0800148C_6DFC1C(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    void *temp_v0;

    if (call_func_8021E548_5D9AD8(arg0, 0x20) == 0) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x84);
        temp_f0 = M2C_FIELD(arg1, f32 *, 0x10) - M2C_FIELD(temp_v0, f32 *, 0x10);
        temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_v0, f32 *, 8);
        if (sqrt_call((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) < 90.0f) {
            M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
            M2C_FIELD(arg0, s16 *, 0x8A) = 0x28;
            call_func_80034E8C_35A8C(&func_0800154C_6DFCDC);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
