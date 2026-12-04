#include "m2c_types.h"
M2C_UNK func_801DB3D0_5973A0(void *, s32);          /* extern */
M2C_UNK func_801DB4DC_5974AC(void *, s32);          /* extern */
M2C_UNK func_801DD0F0_5990C0(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801DD498_599468(void *, s32);          /* extern */
extern void *D_80201514_5BD4E4;
extern f64 D_8020FB90_5CBB60;
extern u16 D_80211FC8_5CDF98;

void func_801DBB1C_597AEC(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_80211FC8_5CDF98;
    if ((M2C_FIELD(arg0, u16 *, 0x66) - D_80211FC8_5CDF98) & 0x8000) {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0x6A) - M2C_FIELD(arg0, u16 *, 0xCC));
    } else {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0, u16 *, 0xCC) + M2C_FIELD(arg0, u16 *, 0x6A));
    }
    temp_f0 = M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x70);
    temp_f2 = M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x68);
    if (D_8020FB90_5CBB60 < (f64) ((temp_f0 * temp_f0) + (temp_f2 * temp_f2))) {
        func_801DD0F0_5990C0(arg0, temp_t6, 1, 0x30);
    }
    func_801DD498_599468(arg0, temp_t6);
    func_801DB3D0_5973A0(arg0, temp_t6);
    func_801DB4DC_5974AC(arg0, temp_t6);

    *(volatile s32 *)0x80000000 = 1;
}
