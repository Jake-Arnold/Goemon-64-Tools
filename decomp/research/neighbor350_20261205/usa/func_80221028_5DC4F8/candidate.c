#include "m2c_types.h"
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8003D388_3DF88(u16, M2C_UNK);          /* extern */
M2C_UNK func_80221C0C_5DD0DC(void *, s32, f32, s32); /* extern */
extern void *D_801FC604_5B8514;
extern M2C_UNK func_802210AC_5DC57C;

void func_80221028_5DC4F8(void *arg0, M2C_UNK arg1) {


    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        func_80221C0C_5DD0DC(arg0,1,0.5f,1);

        func_8003D388_3DF88(M2C_FIELD(arg0, u16 *, 0xA4), (temp_v0 == D_801FC604_5B8514 ? 1 : 2));
        func_8003521C_35E1C(&func_802210AC_5DC57C);
    }
}
