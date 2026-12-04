#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_8003CFF8_3DBF8(u16, M2C_UNK);  /* extern */
extern void *D_80201514_5BD4E4;
extern M2C_UNK func_80226114_5E16A4;

void func_802260A8_5E1638(void *arg0, M2C_UNK arg1) {
    s32 var_a1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        var_a1 = (temp_v0 == D_80201514_5BD4E4)?1:2;
        func_8003CFF8_3DBF8(M2C_FIELD(arg0, u16 *, 0xA4), var_a1);
        func_80034E8C_35A8C(&func_80226114_5E16A4);
    }
}
