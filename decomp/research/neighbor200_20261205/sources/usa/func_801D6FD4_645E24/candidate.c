#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_801D6FD4_645E24(void *arg0, s32 arg1){int v=M2C_FIELD(arg0,s32*,0xA4),a,w;M2C_FIELD(arg0,f32*,0xA0) += ((float)v/1000.0f);v+=M2C_FIELD(arg0,s32*,0xA8);a=(v<0?-v:v);if(a>=80.0){M2C_FIELD(arg0,s8*,0x9C)=0;M2C_FIELD(arg0,s16*,0xAC)=30;}M2C_FIELD(arg0,s32*,0xA4)=v;}
