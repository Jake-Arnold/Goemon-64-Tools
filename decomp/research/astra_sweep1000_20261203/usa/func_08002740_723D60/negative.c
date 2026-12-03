#include "m2c_types.h"
extern char func_8003521C_35E1C;
#define CALL_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_80038BC8_397C8;
#define CALL_func_80038BC8_397C8 ((M2C_UNK (*)(M2C_UNK))&func_80038BC8_397C8)
extern M2C_UNK func_080025A8_723BC8;

void func_08002740_723D60(s32 arg0, void *arg1) {
(M2C_FIELD(arg1,u16*,0x14) = (M2C_FIELD(arg1,u16*,0x14) - 16) & 0x3ff); if (M2C_FIELD(arg1,u16*,0x14)>0x300)M2C_FIELD(arg1,u16*,0x14)=0; if (!M2C_FIELD(arg1,u16*,0x14)){
        CALL_func_80038BC8_397C8(0x273);
        CALL_func_8003521C_35E1C(&func_080025A8_723BC8);
    }

    *(volatile s32 *)0x80000000 = 1;
}
