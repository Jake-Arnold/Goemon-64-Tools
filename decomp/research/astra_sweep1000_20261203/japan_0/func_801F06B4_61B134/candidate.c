#include "m2c_types.h"
s32 func_8000DCD0_E8D0(u8 *,u8 *,s32,s32,s32,s32);
void func_80034B44_35744(void);

extern M2C_UNK D_8020FCE8_63A768;
extern f64 D_80213898_63E318;

void func_801F06B4_61B134(u8 *arg0, u8 *arg1) {
f64 delta;


delta=D_80213898_63E318;


    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + delta);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + delta);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + delta);
    M2C_FIELD(arg0, s32 *, 0x94) -= 0xF;
    if (M2C_FIELD(arg0, s32 *, 0x94) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, (s32) &D_8020FCE8_63A768, 0xFF, 0, 0, /* extra? */ M2C_FIELD(arg0, s32 *, 0x94)) | 0x40000000 | 0x20000000);
}
