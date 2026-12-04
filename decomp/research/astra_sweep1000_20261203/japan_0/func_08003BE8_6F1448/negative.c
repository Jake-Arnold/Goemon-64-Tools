#include "m2c_types.h"
extern char func_80034B44_35744;
extern char func_80034E8C_35A8C;
extern char func_8021B3BC_5D694C;
extern char func_08003CF0_6F1550[];
extern f64 D_080057F0_6F3050;

void func_08003BE8_6F1448(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;


    if ((M2C_FIELD(arg1, f32 *, 8) < -165.0f) && (M2C_FIELD(arg1, f32 *, 0x10) > 0.0f)) {
        ((void (*)(void))&func_80034B44_35744)();
        return;
    }
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), f32 *, 0xE4) + M2C_FIELD(arg1, f32 *, 8));
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), f32 *, 0xE8) + M2C_FIELD(arg1, f32 *, 0x10));
    temp_f0 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xE4) - D_080057F0_6F3050);
    M2C_FIELD(arg0, f32 *, 0xE4) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + temp_f0);
    if (M2C_FIELD(arg1, f32 *, 0xC) < 15.0f) {
        M2C_FIELD(arg1, f32 *, 0xC) = 15.0f;
        ((void (*)(void *, s32, f32, s32))&func_8021B3BC_5D694C)(arg0, 0, 0.5f, 1);
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)((s32 *) func_08003CF0_6F1550);
    }

    *(volatile s32 *)0x80000000 = 1;
}
