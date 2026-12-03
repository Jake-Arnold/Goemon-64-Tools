#include "m2c_types.h"
M2C_UNK func_80205DB4_630834(void*);                     /* extern */
M2C_UNK func_802097AC_63422C(u8 *);               /* extern */
extern M2C_UNK D_80210598_63B018;
extern M2C_UNK D_80210660_63B0E0;
extern u8 *D_80214600_63F080;

void func_80206000_630A80(u8 *arg0, u8 *arg1) {
    u8 *data=D_80214600_63F080+0x140;

    if (M2C_FIELD(D_80214600_63F080, s32 *, 0x2C8) & 2) {
        M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_80210598_63B018;
    } else {
        M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_80210660_63B0E0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if ((M2C_FIELD(arg0, s32 *, 0x7C)<0) && (M2C_FIELD(data, u8 *, 0xE) == 0)) {
        func_80205DB4_630834(arg0);
        func_802097AC_63422C(arg0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
