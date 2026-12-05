#include "m2c_types.h"
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8003D388_3DF88(u16, M2C_UNK);  /* extern */
extern void *D_801FC604_5B8514;
extern M2C_UNK func_802214CC_5DC99C;

void func_802216B8_5DCB88(void *arg0, M2C_UNK arg1) {
    s32 var_a1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if ((s32) M2C_FIELD(temp_v0, u8 *, 0xCD) >= 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        var_a1 = (temp_v0 == D_801FC604_5B8514)?1:2;
        func_8003D388_3DF88(M2C_FIELD(arg0, u16 *, 0xC4), var_a1);
        func_8003521C_35E1C(&func_802214CC_5DC99C);
    }
}
