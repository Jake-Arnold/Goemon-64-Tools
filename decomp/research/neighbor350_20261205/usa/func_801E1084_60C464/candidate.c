typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_801E1138_60C518[],D_800B770,D_8020AB20_635F00[];
extern void * func_80035854_36454(void *,u32,void *,f32,f32,f32,s32,s32,s32,f32,f32,f32,s32,s32);

s32 func_801E1084_60C464(s32 unused, f32 x, f32 y, f32 z){
u8 *child;
u8 *o=func_80035854_36454(func_801E1138_60C518,((s32)&D_800B770 + 0x40000000),D_8020AB20_635F00,x,y,z,0,0,0,0.0f,1.0f,0.0f,0x4A8,0);
if(o){
child=M2C_FIELD(o,u8 **,0x18);
M2C_FIELD(o,f32 *,0x90)=255.0f;
 M2C_FIELD(child,u8 *,5)=6;
return 1;

}
return 0;

}
