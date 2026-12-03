#include "m2c_types.h"
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021E454_5D99E4;
#define CALL_func_8021E454_5D99E4 ((M2C_UNK (*)())&func_8021E454_5D99E4)
extern M2C_UNK func_080032C8_6D6DC8;

void func_080034CC_6D6FCC(void *arg0, void *arg1) {
    s32 temp_v0;
    s32 var_v1;

    CALL_func_8021E454_5D99E4();
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg0, s16 *, 0xD0) + M2C_FIELD(arg1, u16 *, 0x16));
    M2C_FIELD(arg0, s16 *, 0xDC) = (s16) (M2C_FIELD(arg0, s16 *, 0xD0) + M2C_FIELD(arg0, s16 *, 0xDC));
    temp_v0 = M2C_FIELD(arg0, s16 *, 0xDC);
    if ((temp_v0 < 0 ? -temp_v0:temp_v0) == 0x100) {
        CALL_func_80034E8C_35A8C(&func_080032C8_6D6DC8);
    }

    *(volatile s32 *)0x80000000 = 1;
}
