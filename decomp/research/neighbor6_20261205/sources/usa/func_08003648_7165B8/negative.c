#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern f64 D_08003F18_716E88,D_08003F20_716E90;void func_08003648_7165B8(void *o,void *v){f64 c=D_08003F18_716E88;M2C_FIELD(v,f32*,0xc)=M2C_FIELD(v,f32*,8)+((M2C_FIELD(o,u16*,212)-256) * c);M2C_FIELD(v,f32*,12)=M2C_FIELD(v,f32*,12)+(D_08003F20_716E90);M2C_FIELD(v,f32*,16)=M2C_FIELD(v,f32*,16)+((M2C_FIELD(o,u16*,214)-256) * c);}
