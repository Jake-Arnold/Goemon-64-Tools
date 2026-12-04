#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
f32 func_801D8660_6030E0(void *,f32);  /* extern */
M2C_UNK func_801D88EC_60336C(void *,M2C_UNK *); /* extern */
M2C_UNK func_801DB86C_6062EC(void *);               /* extern */
extern M2C_UNK D_80210B48_63B5C8;
extern M2C_UNK func_80202394_62CE14;

void func_8020244C_62CECC(void *arg0, void *arg1) {
    s32 temp_t9;

    if (func_801D8660_6030E0(arg1, 21.0f) == 0.0f) {
        func_801DB86C_6062EC(arg0);
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x10);
        if (--M2C_FIELD(arg0,s32*,0x7C)==0) {
            func_801D88EC_60336C(arg0, &D_80210B48_63B5C8);
            func_80034E8C_35A8C(&func_80202394_62CE14);
        }
    }
}
