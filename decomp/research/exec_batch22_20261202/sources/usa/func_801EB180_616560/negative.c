#include "m2c_types.h"

s32 func_8000DF10_EB10(void *, void *, s32, s32, s32, s32);
void func_80034ED4_35AD4(void *);
extern u8 D_8020A408_6357E8[];

void func_801EB180_616560(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0xFF) {
        M2C_FIELD(arg0, s32 *, 0x90) -= 5;
        if (M2C_FIELD(arg0, s32 *, 0x90) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x90) = 0;
            func_80034ED4_35AD4(arg0);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x94) += 0xA;
        if (M2C_FIELD(arg0, s32 *, 0x94) >= 0xFF) {
            M2C_FIELD(arg0, s32 *, 0x94) = 0xFF;
        }
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (func_8000DF10_EB10(arg0, D_8020A408_6357E8, 0xFF, M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x90)) | 0x40000000) | 0x20000000;

    *(volatile int *)0x80000000 = 1;
}
