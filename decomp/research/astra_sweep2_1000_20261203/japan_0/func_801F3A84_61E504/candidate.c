#include "m2c_types.h"
void func_80034E8C_35A8C(void *);
void func_80038838_39438(s32);
void func_801D6CEC_60176C(s32, s32, s32, s32, s32);
extern f64 D_802139D8_63E458;
extern M2C_UNK func_801F3BE4_61E664;

void func_801F3A84_61E504(void *arg0, M2C_UNK arg1) {
    void *sp2C;
    f32 temp_f0;
    f32 var_f2;

    sp2C = M2C_FIELD(arg0, void **, 0x90);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) (M2C_FIELD(arg0, f32 *, 0x94) + 4.0f);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x94);
    if (temp_f0 >= 255.0f) {
        var_f2 = 255.0f;
    } else {
        var_f2 = temp_f0;
    }
    func_801D6CEC_60176C(0xFF, 0xFF, 0xFF, (u32) var_f2 & 0xFFFF, 0xA);
    if (M2C_FIELD(arg0, f32 *, 0x94) == 240.0f) {
        func_80038838_39438(0x181);
    }
    if (D_802139D8_63E458 <= (f64) M2C_FIELD(sp2C, f32 *, 0x1C)) {
        func_80034E8C_35A8C(&func_801F3BE4_61E664);
    }
}
