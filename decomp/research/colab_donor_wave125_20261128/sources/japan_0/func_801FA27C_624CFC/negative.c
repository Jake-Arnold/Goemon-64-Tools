#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
f32 func_801D8660_6030E0(M2C_UNK, M2C_UNK, void *); /* extern */
s32 func_801D9138_603BB8(void);                     /* extern */
M2C_UNK func_801F5C70_6206F0(void *);               /* extern */
M2C_UNK func_801FC76C_6271EC(void);                 /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801F5054_61FAD4;
extern M2C_UNK func_801FC0B8_626B38;

void func_801FA27C_624CFC(void *arg0, M2C_UNK arg1) {
    if (func_801D8660_6030E0(arg1, 0xC2C80000, arg0) == 0.0f) {
        if (--M2C_FIELD(arg0, s32 *, 0x7C) < 0) {
            if (func_801D9138_603BB8() != 0) {
                M2C_FIELD(D_80214600_63F080, s8 *, 0x2C4) = 1;
                func_80034E8C_35A8C(&func_801F5054_61FAD4);
            } else if (M2C_FIELD(arg0, s32 *, 0xE8) >= 2) {
                M2C_FIELD(arg0, s32 *, 0xE8) = 0;
                M2C_FIELD(arg0, s32 *, 0xE0) = 0;
                func_801FC76C_6271EC();
                func_80034E8C_35A8C(&func_801FC0B8_626B38);
            } else {
                func_801F5C70_6206F0(arg0);
            }
        }
    }

    *(volatile int *)0x80000000 = 1;
}
