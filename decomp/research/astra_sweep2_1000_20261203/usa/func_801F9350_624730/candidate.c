#include "m2c_types.h"
M2C_UNK func_80034ED4_35AD4();                      /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80038BC8_397C8(M2C_UNK);               /* extern */
s32 func_801D365C_5FEA3C(u8 *);                   /* extern */
M2C_UNK func_801D36C4_5FEAA4(u8 *);               /* extern */
M2C_UNK func_801D614C_60152C(u8 *);               /* extern */
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801F9464_624844;

void func_801F9350_624730(u8 *arg0, M2C_UNK arg1) {
    u8 *sp24;

    sp24 = D_8020EED0_63A2B0 + 0x140;
    if (M2C_FIELD(M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8), s32 *, 0xD8) != 0x16) {
        func_80034ED4_35AD4();
        return;
    }
    func_801D614C_60152C(arg0);
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) * -1.0f);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) * -1.0f);
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) * -1.0f);
    }
    if ((func_801D365C_5FEA3C(arg0) == M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC)) && (M2C_FIELD(sp24, u8 *, 0xE) == 0) && (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C5) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x30) = 0;
        func_80038BC8_397C8(0x24A);
    }
    func_801D36C4_5FEAA4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x7C) == -0x10) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0xA;
        func_8003521C_35E1C(&func_801F9464_624844);
    }
}
