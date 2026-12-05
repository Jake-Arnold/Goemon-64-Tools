typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct {u8 pad[20];s16 x,y,z;} S;void func_80011934_12534(u8*p,u16 x,u16 y,u16 z){ S *sub;u8 * raw;sub=(S*)((u32)p+0x5cU);if(p){sub->x=x;sub->y=y;sub->z=z;}}
