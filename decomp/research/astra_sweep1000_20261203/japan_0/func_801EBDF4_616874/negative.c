#include "m2c_types.h"
void func_80034E8C_35A8C(void *);
void func_801D8604_603084(void *,void *);
void func_801DB86C_6062EC(void *);

extern u8 func_801EBEA8_616928[];
f32 _nsqrtf(f32);                                   /* extern */
extern M2C_UNK D_802108F8_63B378;

void func_801EBDF4_616874(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;


    M2C_FIELD(arg0, u32 *, 0x94) += 6;
    if (M2C_FIELD(arg0, u32 *, 0x94) >= 0x32U) {
                M2C_FIELD(arg0, u32 *, 0x94) = 0x32U;
    }
    M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, u32 *, 0x94));
    func_801DB86C_6062EC(arg0);
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    if (_nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) < 180.0f) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x28;
        func_801D8604_603084(arg1, &D_802108F8_63B378);
        func_80034E8C_35A8C(func_801EBEA8_616928);
    }
}
