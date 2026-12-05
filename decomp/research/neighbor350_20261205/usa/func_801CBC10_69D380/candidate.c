typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
void func_801CBC10_69D380(u8*p,s32 flags,s32 value){u8**v=(u8**)(p+0x5C);if(flags&1) F(*v,u16,0xE)|=0x20;else F(*v,u16,0xE)&=~0x20;if(flags&2) F(*v,u16,0xE)|=0x10;else F(*v,u16,0xE)&=~0x10;F(*v,u8,0x2C)=value;}