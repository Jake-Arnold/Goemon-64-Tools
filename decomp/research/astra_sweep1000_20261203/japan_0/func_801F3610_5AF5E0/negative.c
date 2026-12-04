#include "m2c_types.h"
extern f32 func_8001B13C_1BD3C();
s32 func_801F3610_5AF5E0(u8*p,float f){
*(float*)(p+40)+=f; if (((f32 (*)(void *))func_8001B13C_1BD3C)(p)-1.0f<=*(float*)(p+40)){ *(float*)(p+40)-=((f32 (*)(void *))func_8001B13C_1BD3C)(p)-1.0f;{ *(volatile s32 *)0x80000000 = 1; } return 1;}return 0;}
