#include "m2c_types.h"
M2C_UNK func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80038808_39408(s32);      /* extern */
M2C_UNK func_8021BB68_5D70F8(void *, M2C_UNK);      /* extern */
M2C_UNK func_8021F080_5DA610(void *);               /* extern */
M2C_UNK func_8022982C_5E4DBC(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_802162B4_5D1844;

void func_802161AC_5D173C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        if (M2C_FIELD(arg0, u16 *, 0xD4) != 1) {
            temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x64);
            if (temp_v0_2 & 0x10000) {
                if (temp_v0_2 & 0x20000) {
                    func_80038808_39408(0x106);
                } else {
                    func_80038808_39408(0x105);
                }
            } else if (temp_v0_2 & 0x20000) {
                func_8000F1E0_FDE0(0x106, &D_802119E0_5CD9B0, arg1, 0x44C80000);
            } else {
                func_8000F1E0_FDE0(0x105, &D_802119E0_5CD9B0, arg1, 0x44C80000);
            }
        }
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x222;
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xF8;
        func_8021BB68_5D70F8(arg0, 4);
        func_8021F080_5DA610(arg0);
        func_8022982C_5E4DBC(arg0, 1, 0x3F99999A, 0);
        func_80034E8C_35A8C(&func_802162B4_5D1844);
    }
}
