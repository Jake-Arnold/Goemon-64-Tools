#include "m2c_types.h"
void func_80034E8C_35A8C(void *);
void func_801D8604_603084(void *,void *);
f32 func_801D8910_603390(void *,f32);
void func_801D9238_603CB8(void *,f32,s32);
void func_801DB804_606284(void *);
void func_801F45F0_61F070(void *);

extern u8 func_801EC6F4_617174[];
extern M2C_UNK D_802108A8_63B328;
extern f64 D_802137F0_63E270;
extern f64 D_802137F8_63E278;

void func_801EC5FC_61707C(void *arg0, void *arg1) {
    f64 temp_f0;



    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) < 0) {
        func_801D8910_603390(arg0, 81.0f);
        func_801D9238_603CB8(arg0, 80.0f, 0xA);
        func_801DB804_606284(arg0);
        func_801F45F0_61F070(arg0);
        temp_f0 = (f64) M2C_FIELD(arg1, f32 *, 0x10);
        if ((temp_f0 < D_802137F0_63E270) && (D_802137F8_63E278 < temp_f0)) {
            func_801D8604_603084(arg1, &D_802108A8_63B328);
            M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg1, f32 *, 0x94) - 1.0f);
            func_80034E8C_35A8C(func_801EC6F4_617174);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x9C) += 4;
        if (M2C_FIELD(arg0, s32 *, 0x9C) >= 0) {
            M2C_FIELD(arg0, s32 *, 0x9C) = 0;
                    }
        M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, s32 *, 0x9C));
    }
}
