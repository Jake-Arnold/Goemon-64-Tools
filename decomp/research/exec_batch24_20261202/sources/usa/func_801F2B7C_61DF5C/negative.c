#include "m2c_types.h"

void func_8003521C_35E1C(void *);
f32 func_801D2F40_5FE320(void *, f32);
void func_801D31CC_5FE5AC(void *, void *);
void func_801F80F0_6234D0(void *, u8);
extern u8 D_8020B298_636678[];
extern u8 func_801F2C24_61E004[];

void func_801F2B7C_61DF5C(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        if (func_801D2F40_5FE320(arg1, 30.0f) == 0.0f) {
            func_801F80F0_6234D0(arg0, M2C_FIELD(arg0, u8 *, 0x93));
            M2C_FIELD(arg0, s32 *, 0x7C) = 2;
            if (++M2C_FIELD(arg0, s32 *, 0x90) == 5) {
                func_8003521C_35E1C(func_801F2C24_61E004);
            }
        }
    } else {
        if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            func_801D31CC_5FE5AC(arg0, D_8020B298_636678);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
