#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern f64 D_80213FC8_63EA48;
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801FF120_629BA0;

void func_801FF098_629B18(s32 arg0, M2C_UNK arg1) {
    f32 *cam=(f32 *)(D_80214600_63F080+0xA0);
    cam[0] = (f32) ((f64) cam[0] + D_80213FC8_63EA48);
    if ((f64) cam[0] >= 30.0) {
        M2C_FIELD(D_80214600_63F080, s8 *, 0x2C1) = 3;
        func_80034E8C_35A8C(&func_801FF120_629BA0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
