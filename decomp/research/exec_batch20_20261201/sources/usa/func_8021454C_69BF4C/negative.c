#include "m2c_types.h"

extern void *func_8000DBF0_E7F0(void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern void *func_80034E08_35A08(void *, void *, s32);
extern u8 D_8006D898[];
extern u8 D_80175A0[];
extern u8 func_80214530_69BF30[];

void *func_8021454C_69BF4C(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;

    temp_v0 = func_80034E08_35A08(arg0, func_80214530_69BF30, 0);
    if (temp_v0 == NULL) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    func_8000DBF0_E7F0(temp_v0, (void *) ((u32) D_80175A0 + 0x40000000), D_8006D898, arg1, arg2, arg3, 0x100, 0, 0, 1.0f, 1.0f, 1.0f, 0x4E1, 0);
    return temp_v0;
}
