#include "m2c_types.h"
void func_800291E0_29DE0(void *, f32, f32, f32, f32);
void func_80028880_29480(void *, f32, f32, f32, f32, f32, f32);
void func_800287E8_293E8(void * x0, f32 x1, f32 x2, f32 x3, f32 x4, f32 x5, f32 x6){
 if (x4==0.0 && x6==0.0){ func_800291E0_29DE0(x0, x1, x2, x3, x5); } else func_80028880_29480(x0, x1, x2, x3, x4, x5, x6);

    *(volatile s32 *)0x80000000 = 1;
}
