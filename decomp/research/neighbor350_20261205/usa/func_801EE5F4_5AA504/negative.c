#include "m2c_types.h"
extern f32 func_8001B5AC_1C1AC();
s32 func_801EE5F4_5AA504(u8*p,float f){
*(float*)(p+40)+=f; if (((f32 (*)(void *))func_8001B5AC_1C1AC)(p)-2.0f<=*(float*)(p+40)){ *(float*)(p+40)-=((f32 (*)(void *))func_8001B5AC_1C1AC)(p)-1.0f;return 1;}return 0;}
