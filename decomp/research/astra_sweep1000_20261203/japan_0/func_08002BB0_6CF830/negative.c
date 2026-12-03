#include "m2c_types.h"
extern char func_80034B44_35744[];
#define CALL_func_80034B44_35744 ((M2C_UNK (*)(void*))func_80034B44_35744)
extern char func_80222EA4_5DE434[];
#define CALL_func_80222EA4_5DE434 ((M2C_UNK (*)(void*,s32,s32,s32,s32,s32,s32,s32))func_80222EA4_5DE434)

void func_08002BB0_6CF830(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0) - 0x10;
    if (temp_v0 > 0) {
        M2C_FIELD(arg0, u8 *, 0xD0) = (u8) temp_v0;
        CALL_func_80222EA4_5DE434(arg0,0xFF, 0xFF, 0xFF, 0xFF, 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0xD0));
        return;
    }
    CALL_func_80034B44_35744(arg0);

    *(volatile s32 *)0x80000000 = 1;
}
