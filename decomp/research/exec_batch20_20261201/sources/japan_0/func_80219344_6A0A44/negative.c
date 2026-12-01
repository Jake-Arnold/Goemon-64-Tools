#include "m2c_types.h"

extern void *func_8000D9B0_E5B0(void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern void *func_80034A78_35678(void *, void *, s32);
extern u8 D_80073378[];
extern u8 D_80175A0[];
extern u8 func_80219328_6A0A28[];

void *func_80219344_6A0A44(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;

    temp_v0 = func_80034A78_35678(arg0, func_80219328_6A0A28, 0);
    if (temp_v0 == NULL) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    func_8000D9B0_E5B0(temp_v0, (void *) ((u32) D_80175A0 + 0x40000000), D_80073378, arg1, arg2, arg3, 0x100, 0, 0, 1.0f, 1.0f, 1.0f, 0x4E1, 0);
    return temp_v0;
}
