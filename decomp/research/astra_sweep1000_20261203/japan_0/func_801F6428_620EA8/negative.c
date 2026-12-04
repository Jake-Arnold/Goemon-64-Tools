#include "m2c_types.h"
void func_8000F198_FD98(s32,void *,void *,f32);
void func_80034E8C_35A8C(void *);
f32 func_801D8660_6030E0(void *,f32);
s32 func_801D8838_6032B8(void *,f32,f32);
void func_801DB844_6062C4(void *);
void func_801DBC28_6066A8(void *,f32);
f32 func_801FC898_627318(void);
void func_801FCC14_627694(void *,f32,f32,f32);

extern u8 func_801F6530_620FB0[];
extern s32 D_80214600_63F080;

void func_801F6428_620EA8(void *arg0, void *arg1) {float q;
    func_801DBC28_6066A8(arg0, -0.1f);
    func_801DB844_6062C4(arg0);
    func_801D8660_6030E0(arg1, 101.0f);
    if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 9.0) {
        M2C_FIELD(arg1, f32 *, 0x28) = 9.0f;
    }
    if (func_801D8838_6032B8(arg1, 100.0f, 6.0f) != 0) {
        func_8000F198_FD98(0x283, D_80214600_63F080 + 0xA0, arg1, 1500.0f);
        func_801FCC14_627694(arg0, 0.3f, 0.2f, 0.1f);
    }
q=func_801FC898_627318();q-=(430.0f*M2C_FIELD(arg1, f32 *, 0x20));if(M2C_FIELD(arg1, f32 *, 0xC)<q) {
        func_80034E8C_35A8C(func_801F6530_620FB0);
    }
}
