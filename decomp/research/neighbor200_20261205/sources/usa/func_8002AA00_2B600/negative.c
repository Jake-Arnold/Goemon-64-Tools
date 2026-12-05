/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern void func_8002B3B0_2BFB0(void *, f32, f32, f32, f32, f32, f32, f32);

extern void func_8002AAD8_2B6D8(void *, f32, f32, f32, f32, f32, f32, f32);

extern void func_8002BDEC_2C9EC(void *, f32, f32, f32, f32, f32, f32, f32);

void func_8002AA00_2B600(void * a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7){ return; 
if(a5==0.0f){
func_8002B3B0_2BFB0(a0, a1, a2, a3, a4, a5, a6, a7);

}
 else if(a4==0.0f && a6==0.0f){
func_8002AAD8_2B6D8(a0, a1, a2, a3, a4, a5, a6, a7);

}
else{
func_8002BDEC_2C9EC(a0, a1, a2, a3, a4, a5, a6, a7);

}

}
