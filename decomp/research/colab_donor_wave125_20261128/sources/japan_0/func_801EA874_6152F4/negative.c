#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80038838_39438(M2C_UNK);               /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801D8BF0_603670(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801F4584_61F004(void *);               /* extern */
M2C_UNK func_801F45D0_61F050(void *);               /* extern */
s32 func_801F45F0_61F070(void);                     /* extern */
extern M2C_UNK D_802107C4_63B244;
extern M2C_UNK D_802108E8_63B368;
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801EA91C_61539C;

void func_801EA874_6152F4(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_801F45F0_61F070();
    if (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C1) == 1) {
        if ((--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) && (temp_v0 != 0)) {
            func_80038838_39438(0x12E);
            func_801D88EC_60336C(arg0, &D_802108E8_63B368);
            func_801D8BF0_603670(arg1, &D_802107C4_63B244, 0, 1);
            func_80034E8C_35A8C(&func_801EA91C_61539C);
        }
    }
    func_801F4584_61F004(arg0);
    func_801F45D0_61F050(arg0);

    *(volatile int *)0x80000000 = 1;
}
