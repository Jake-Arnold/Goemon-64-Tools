#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_80220F04_5DC494[];
extern u8 func_08002D44_6D6844[];

void func_08002CD8_6D67D8(void *arg0, s32 arg1) {
    ((void (*)(void *, s32, u32, s32))func_8021B3BC_5D694C)(arg0, 1, 0x3F000000, 0);
    ((void (*)(void *, u32))func_80220F04_5DC494)(arg0, 0x3F800000);
    M2C_FIELD(arg0, s16 *, 0x8A) = 5;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08002D44_6D6844);

    *(volatile int *)0x80000000 = 1;
}
