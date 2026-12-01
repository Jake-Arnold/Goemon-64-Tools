#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021927C_5D474C[];
extern u8 func_802197D8_5D4CA8[];
extern u8 func_8021B73C_5D6C0C[];
extern u8 func_08001294_6D0374[];
extern u8 func_080015C0_6D06A0[];

void func_08001520_6D0600(void *arg0, M2C_UNK arg1) {
    u16 temp_v1;

    ((void (*)(void *, s32))func_802197D8_5D4CA8)(arg0, 8);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = temp_v1 - 1;
    if (temp_v1 == 0) {
        if (((s32 (*)(void *, s32))func_8021B73C_5D6C0C)(arg0, 0x42F00000) != 0) {
            ((void (*)(void *))func_8021927C_5D474C)(arg0);
            ((void (*)(void *))func_8003521C_35E1C)(func_08001294_6D0374);
            return;
        }
        ((void (*)(void *))func_8003521C_35E1C)(func_080015C0_6D06A0);
    }

    *(volatile int *)0x80000000 = 1;
}
