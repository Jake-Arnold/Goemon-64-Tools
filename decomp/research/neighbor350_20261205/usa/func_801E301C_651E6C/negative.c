typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_801E301C_651E6C(void *obj,void *p){void *v=M2C_FIELD(obj,void**,0xEC);s16 a;f32 f;a=M2C_FIELD(v,s16*,0x35A); a+=M2C_FIELD(v,u16*,0x358);a+=0x801; a&=0xFFF; a-=0x800;f=(f64)a/(f64)4;M2C_FIELD(p,f32*,0x18)=64.-f;M2C_FIELD(p,f32*,0x14)+=0.5;}
