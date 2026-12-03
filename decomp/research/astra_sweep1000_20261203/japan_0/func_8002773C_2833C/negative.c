#include "m2c_types.h"
void func_800280A8_28CA8(f32, f32, f32, f32, f32, s32, s32, s32);
void func_800277F8_283F8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32);
void func_8002773C_2833C(f32 x0, f32 x1, f32 x2, f32 x3, f32 x4, f32 x5, f32 x6, s32 x7, s32 x8, s32 x9){
 if (x3==0.0 && x5==0.0){ func_800280A8_28CA8(x0, x1, x2, x4, x6, x7, x8, x9); return; }
func_800277F8_283F8(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9);

    *(volatile s32 *)0x80000000 = 1;
}
