typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
f32 func_801CCDD0_63BC20(void *arg0, s32 arg1) {
 s32 d,s;
 d=M2C_FIELD(arg0,s32*,0x318)+M2C_FIELD(arg0,s32*,0x31C);
d-=3180001;
d+=(arg1*8000);
 return (f32)d/1000.0f;
}
