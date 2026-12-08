#include "m2c_types.h"
void func_800283E8_28FE8(f32, f32, f32, f32, f32, s32, s32, s32);
void func_80027B38_28738(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32);
void func_80027A7C_2867C(f32 x0, f32 x1, f32 x2, f32 x3, f32 x4, f32 x5, f32 x6, s32 x7, s32 x8, s32 x9){
 if (x3==0.0 && x5==0.0){ func_800283E8_28FE8(x0, x1, x2, x4, x6, x7, x8, x9); return; }
func_80027B38_28738(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9);

    *(volatile s32 *)0x80000000 = 1;
}
