#include "m2c_types.h"

void func_8000E39C_EF9C(f32, f32, f32, f32, void *);
void func_8003521C_35E1C(void *);
void func_801D31CC_5FE5AC(void *, void *);
s32 func_801D3E90_5FF270(void *, s32, s32);
s32 func_801D3F00_5FF2E0(void *, s32, s32);
extern u8 D_8020B418_6367F8[];
extern void *D_8020EF40_63A320;
extern u8 func_801FD114_6284F4[];

void func_801FD088_628468(void *arg0, s32 arg1) {
    if ((func_801D3F00_5FF2E0(arg0, 0, 6) != 0) && (func_801D3E90_5FF270(arg0, 0, 6) != 0)) {
        func_8000E39C_EF9C(10.0f, 0.0f, -80.0f, -900.0f, arg0);
        func_801D31CC_5FE5AC(arg0, D_8020B418_6367F8);
        M2C_FIELD(D_8020EF40_63A320, s8 *, 0x817) = 0;
        func_8003521C_35E1C(func_801FD114_6284F4);
    }

    *(volatile int *)0x80000000 = 1;
}
