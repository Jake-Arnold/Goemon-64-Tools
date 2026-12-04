#include "m2c_types.h"


void func_8000D9B0_E5B0(void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
void *func_80034A78_35678(s32, void *, s32);
extern u8 D_80073400_74000[];
extern u8 func_0800399C_6BB71C[];
extern u8 func_8022A42C_693B1C[];

void *func_8022A9EC_6940DC(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;

    temp_v0 = func_80034A78_35678(arg0, func_8022A42C_693B1C, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    *(f32 *)((u8 *)temp_v0 + 0x70) = arg1;
    *(f32 *)((u8 *)temp_v0 + 0x7C) = arg2;
    *(f32 *)((u8 *)temp_v0 + 0x88) = arg3;
    func_8000D9B0_E5B0(temp_v0, (void *)((u32)(func_0800399C_6BB71C + 0x14) + 0x10000000), D_80073400_74000, arg1, arg2, arg3, 0, 0, 0, 0.5f, 0.5f, 0.5f, 0x4BC, 0);
    return temp_v0;
}
