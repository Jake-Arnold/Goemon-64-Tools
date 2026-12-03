#include "m2c_types.h"
extern char func_8003521C_35E1C;
extern char func_802197D8_5D4CA8;
extern M2C_UNK func_080002FC_6E760C;

void func_080002A4_6E75B4(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    ((M2C_UNK (*)(void *,s32)) &func_802197D8_5D4CA8)(arg0,8);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (!temp_v0) {
        ((void (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_080002FC_6E760C);
    }

    *(volatile s32 *)0x80000000 = 1;
}
