#include "m2c_types.h"
s32 func_080016A8_6D51A8(void *);
extern u8 func_8021DFEC_5D957C[];
extern u8 func_8021FE0C_5DB39C[];

void func_08001A40_6D5540(void *arg0, M2C_UNK arg1) {
    if (func_080016A8_6D51A8(arg0) == 0) {
        if (M2C_FIELD(arg0, u16 *, 0x8A)--) {
        } else {
            ((void (*)(void *))func_8021DFEC_5D957C)(arg0);
            ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)(arg0, 0, 1);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
