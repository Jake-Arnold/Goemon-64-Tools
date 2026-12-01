#include "m2c_types.h"

void func_8000E630_F230(f32, u16, f32 *, f32 *);
void func_801DFB90_60AF70(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_8020EED0_63A2B0[];

void func_801EE658_619A38(void *arg0) {
    void *sp44;
    f32 sp40;
    f32 sp3C;
    f32 temp_f0;
    f32 var_f12;

    M2C_FIELD(arg0, s32 *, 0x98)++;
    if ((M2C_FIELD(arg0, s32 *, 0x98) & 3) == 0) {
        sp44 = M2C_FIELD(M2C_FIELD(*(void **)D_8020EED0_63A2B0, void **, 0x1D8), void **, 0x18);
        temp_f0 = M2C_FIELD(sp44, f32 *, 0xC) + 42.0f;
        if (temp_f0 < 0.0f) {
            var_f12 = -temp_f0;
        } else {
            var_f12 = temp_f0;
        }
        func_8000E630_F230(var_f12, M2C_FIELD(sp44, u16 *, 0x14), &sp40, &sp3C);
        func_801DFB90_60AF70(arg0, 0, 1.0f, 1.0f, 0.0f, M2C_FIELD(sp44, f32 *, 0xC) + sp40, M2C_FIELD(sp44, f32 *, 0x10) + sp3C, 100.0f, 80.0f, 80.0f);
    }

    *(volatile int *)0x80000000 = 1;
}
