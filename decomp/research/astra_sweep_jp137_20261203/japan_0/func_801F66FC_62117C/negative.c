#include "m2c_types.h"

f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801FCE00_627880(void *);                     /* extern */
extern M2C_UNK D_802109B8_63B438;
extern M2C_UNK func_801F67A4_621224;

void func_801F66FC_62117C(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    func_801FCE00_627880(arg0);
    func_801D88EC_60336C(arg0, &D_802109B8_63B438);
    M2C_FIELD(arg0, f32 *, 0x74) = 9.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) ((f64) func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16)) * 3.0);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)) * 3.0);
    func_80034E8C_35A8C(&func_801F67A4_621224);
}
}
