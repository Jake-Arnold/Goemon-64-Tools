#include "m2c_types.h"
M2C_UNK func_8000E15C_ED5C(f32, f32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D88EC_60336C(s32, M2C_UNK *);       /* extern */
M2C_UNK func_801D8BF0_603670(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801F4998_61F418(void);                 /* extern */
extern M2C_UNK D_802107C4_63B244;
extern M2C_UNK D_802108A8_63B328;
extern M2C_UNK func_801EBF84_616A04;

void func_801EBF04_616984(s32 arg0, void *arg1) {
    func_801F4998_61F418();
    func_801D88EC_60336C(arg0, &D_802108A8_63B328);
    func_801D8BF0_603670(arg1, &D_802107C4_63B244, 0, 0);
    func_8000E15C_ED5C(10.0f, 0.0f, M2C_FIELD(arg1, s32 *, 0xC), 0xC4834000, arg0);
    func_80034E8C_35A8C(&func_801EBF84_616A04);

    *(volatile int *)0x80000000 = 1;
}
