#include "m2c_types.h"
M2C_UNK func_801DB3D0_5973A0();
M2C_UNK func_801DB4DC_5974AC();
M2C_UNK func_801DD0F0_5990C0();
M2C_UNK func_801DD498_599468();
extern u16 D_80211FC6_5CDF96;

void func_801DBA54_597A24(void *arg0, void *arg1) {
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    if (M2C_FIELD(arg0, u8 *, 0xBD) != 0) {
        M2C_FIELD(arg0, s8 *, 0xAB) = 0;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801DD0F0_5990C0(arg0, temp_t6, 0x120, 0x120);
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_80211FC6_5CDF96;
    } else {
        M2C_FIELD(arg0, s16 *, 0xB8) = 0;
        func_801DD0F0_5990C0((s32) arg0, temp_t6, 0x7800, 0x7800);
        if (M2C_FIELD(arg0, u8 *, 0xA3) != 0) {
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_80211FC6_5CDF96;
        }
        M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    }
    func_801DD498_599468(arg0, temp_t6);
    func_801DB3D0_5973A0(arg0, temp_t6);
    func_801DB4DC_5974AC(arg0, temp_t6);

    *(volatile s32 *)0x80000000 = 1;
}
