#include "m2c_types.h"
M2C_UNK func_80034B68_35768(M2C_UNK *);             /* extern */

void func_800111C0_11DC0(M2C_UNK *arg0, u16 arg1) {
    M2C_UNK (*temp_v0)(M2C_UNK *);
    M2C_UNK *temp_a0;
    u16 temp_t6;

    temp_t6 = arg1;
    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
        if ((temp_a0 != NULL) && (temp_t6 < (s32) M2C_FIELD(temp_a0, u16 *, 0x20))) {
            func_800111C0_11DC0(temp_a0, temp_t6);
        }
        temp_v0 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK *), 0x60);
        if (temp_v0 != NULL) {
            temp_v0(arg0);
        }
        func_80034B68_35768(arg0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
