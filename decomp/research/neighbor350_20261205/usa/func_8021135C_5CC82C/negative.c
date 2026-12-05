#include "m2c_types.h"
M2C_UNK func_8000F420_10020(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80038B98_39798(s32);      /* extern */
M2C_UNK func_80216DF8_5D22C8(void *, M2C_UNK);      /* extern */
M2C_UNK func_8021A310_5D57E0(void *);               /* extern */
M2C_UNK func_80224ABC_5DFF8C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_80211464_5CC934;

void func_8021135C_5CC82C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8e);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        if (M2C_FIELD(arg0, u16 *, 0xD4) != 1) {
            temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x64);
            if (temp_v0_2 & 0x10000) {
                if (temp_v0_2 & 0x20000) {
                    func_80038B98_39798(0x106);
                } else {
                    func_80038B98_39798(0x105);
                }
            } else if (temp_v0_2 & 0x20000) {
                func_8000F420_10020(0x106, &D_8020CBF0_5C8B00, arg1, 0x44C80000);
            } else {
                func_8000F420_10020(0x105, &D_8020CBF0_5C8B00, arg1, 0x44C80000);
            }
        }
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x222;
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xF8;
        func_80216DF8_5D22C8(arg0, 4);
        func_8021A310_5D57E0(arg0);
        func_80224ABC_5DFF8C(arg0, 1, 0x3F99999A, 0);
        func_8003521C_35E1C(&func_80211464_5CC934);
    }
}
