typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8002D924_2E524(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, f32);
void func_8002E2E8_2EEE8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, f32);
void func_8002CDB0_2D9B0(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, f32);
void func_8002CC94_2D894(f32 x0, f32 x1, f32 x2, f32 x3, f32 x4, f32 x5, f32 x6, s32 x7, s32 x8, s32 x9, f32 x10){
 if (x4==0.0f){ func_8002D924_2E524(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10); return; }
 if (x3==0.0f && x5==0.0f){ func_8002E2E8_2EEE8(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10); return; }
func_8002CDB0_2D9B0(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10);
}
