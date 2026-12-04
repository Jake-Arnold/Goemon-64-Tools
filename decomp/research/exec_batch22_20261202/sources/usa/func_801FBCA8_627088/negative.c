#include "m2c_types.h"

void func_8003521C_35E1C(void *);
void func_801D3018_5FE3F8(void *, f32);
s32 func_801D3B18_5FEEF8(void *, f32, s32);
s32 func_801D6244_601624(void *, f32);
s32 func_801D6330_601710(void *, f32);
s32 func_801D641C_6017FC(void *, f32);
extern u8 func_801FBD44_627124[];

void func_801FBCA8_627088(void *arg0, void *arg1) {
    u8 count;

    func_801D3018_5FE3F8(arg1, 80.0f);
    count = func_801D3B18_5FEEF8(arg0, 80.0f, 4);
    count += func_801D6244_601624(arg0, 0.0f);
    count += func_801D6330_601710(arg0, -80.0f);
    count += func_801D641C_6017FC(arg0, -700.0f);
    if (count == 4) {
        func_8003521C_35E1C(func_801FBD44_627124);
    }

    *(volatile int *)0x80000000 = 1;
}
