#include "m2c_types.h"
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
void  func_80038BC8_397C8(int);
void  func_801D15BC_5FC99C(s32, s32, s32, s32, s32);
extern char func_801FA424_625804[];
void func_801FA2C0_6256A0(void *, void *);
void func_801FA2C0_6256A0(void *arg0, void *arg1) {
    void *sp2C;
    f32 temp_f0;
    f32 var_f2;

    sp2C = M2C_FIELD(arg0, void **, 0x90);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) (M2C_FIELD(arg0, f32 *, 0x94) + 5.0f);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x94);
    if (temp_f0 >= 255.0f) {
        var_f2 = 255.0f;
    } else {
        var_f2 = temp_f0;
    }
    func_801D15BC_5FC99C(0xFF, 0xFF, 0xFF, (u32) var_f2 & 0xFFFF, 0xA);
    if (M2C_FIELD(arg0, f32 *, 0x94) == 240.0f) {
        func_80038BC8_397C8(0x181);
    }
    if ((f64) M2C_FIELD(sp2C, f32 *, 0x1C) >= 1.0) {
        func_8003521C_35E1C((s32 *) func_801FA424_625804);
    }
}
