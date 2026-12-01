#include "m2c_types.h"

void func_80034E8C_35A8C(void *);
void func_80224FDC_5E056C(void *, s32, s32, s32);
extern s8 g_system[];
extern M2C_UNK func_080038A8_6BB628;

void func_08003854_6BB5D4(void *arg0, s32 arg1) {
    void (*fn1)(void *, s32, s32, s32) = func_80224FDC_5E056C;
    void (*fn2)(void *) = func_80034E8C_35A8C;

    g_system[0xCF8A2] = 1;
    fn1(arg0, 0xFF, 0xFF, 0xFF);
    fn2(&func_080038A8_6BB628);

    *(volatile int *)0x80000000 = 1;
}
