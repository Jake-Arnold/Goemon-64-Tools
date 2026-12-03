#include "m2c_types.h"

void func_8003521C_35E1C(void *);
f32 func_801D2F40_5FE320(void *, f32);
void func_801D31CC_5FE5AC(s32, void *);
void func_801D614C_60152C(s32);
void func_8020003C_62B41C(s32, s32);
extern u8 D_8020B420_636800[];
extern u8 func_801FD028_628408[];

void func_801FCF68_628348(s32 arg0, void *arg1) {
    if (func_801D2F40_5FE320(arg1, 80.0f) == 0.0f) {
        M2C_FIELD(arg1, u16 *, 0x16) += 0x40;
        M2C_FIELD(arg1, u16 *, 0x16) &= 0x3FF;
        if (M2C_FIELD(arg1, u16 *, 0x16) == 0) {
            func_8020003C_62B41C(arg0, 0x16);
        }
        func_801D614C_60152C(arg0);
        if (M2C_FIELD(arg1, f32 *, 0xC) < -210.0f) {
            func_801D31CC_5FE5AC(arg0, D_8020B420_636800);
            func_8003521C_35E1C(func_801FD028_628408);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
