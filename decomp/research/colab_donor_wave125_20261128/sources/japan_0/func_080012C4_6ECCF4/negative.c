#include "m2c_types.h"
void func_8021DAEC_5D907C(s32, s32, s32, s32);
void func_8021DFEC_5D957C(s32);
void func_8021FE0C_5DB39C(s32, s32, s32);

void func_080012C4_6ECCF4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        ((void (*)(s32, s32, s32, s32))func_8021DAEC_5D907C)(arg0, 0, 0, 0);
        ((void (*)(s32))func_8021DFEC_5D957C)(arg0);
        ((void (*)(s32, s32, s32))func_8021FE0C_5DB39C)(arg0, 0, 1);
    }

    *(volatile int *)0x80000000 = 1;
}
