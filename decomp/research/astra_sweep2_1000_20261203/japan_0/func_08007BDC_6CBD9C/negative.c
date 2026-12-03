#include "m2c_types.h"
extern char func_80034B44_35744;
extern char func_8021E548_5D9AD8;
extern M2C_UNK func_080002FC_6E760C;

void func_08007BDC_6CBD9C(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    ((M2C_UNK (*)(void *,s32)) &func_8021E548_5D9AD8)(arg0,16);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (!temp_v0) {
        ((void (*)(void *)) &func_80034B44_35744)(arg0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
