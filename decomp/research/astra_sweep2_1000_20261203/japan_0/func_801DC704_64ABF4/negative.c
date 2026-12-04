#include "m2c_types.h"
void func_801DC704_64ABF4(void *arg0, s32 arg1){int v=M2C_FIELD(arg0,s32*,0xA4),a,w;M2C_FIELD(arg0,f32*,0xA0) += ((float)v/1000.0f);v+=M2C_FIELD(arg0,s32*,0xA8);a=(v<1?-v:v);if(a>=80.0){M2C_FIELD(arg0,s8*,0x9C)=0;M2C_FIELD(arg0,s16*,0xAC)=30;}M2C_FIELD(arg0,s32*,0xA4)=v;}
