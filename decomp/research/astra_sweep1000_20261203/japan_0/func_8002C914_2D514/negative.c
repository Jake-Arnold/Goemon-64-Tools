#include "m2c_types.h"
void func_8002D5A4_2E1A4(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, f32);
void func_8002DF68_2EB68(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, f32);
void func_8002CA30_2D630(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, f32);
void func_8002C914_2D514(f32 x0, f32 x1, f32 x2, f32 x3, f32 x4, f32 x5, f32 x6, s32 x7, s32 x8, s32 x9, f32 x10){
 if (x4==0.0f){ func_8002D5A4_2E1A4(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10); return; }
 if (x3==0.0f && x5==0.0f){ func_8002DF68_2EB68(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10); return; }
func_8002CA30_2D630(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10);

    *(volatile s32 *)0x80000000 = 1;
}
