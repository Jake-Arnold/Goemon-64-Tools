#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8000F3D8_FFD8(s32,void *,void *,f32);
void func_8003521C_35E1C(void *);
f32 func_801D2F40_5FE320(void *,f32);
s32 func_801D3118_5FE4F8(void *,f32,f32);
void func_801D6124_601504(void *);
void func_801D6508_6018E8(void *,f32);
f32 func_801F7168_622548(void);
void func_801F74E4_6228C4(void *,f32,f32,f32);

extern u8 func_801F0E00_61C1E0[];
extern s32 D_8020EED0_63A2B0;

void func_801F0CF8_61C0D8(void *arg0, void *arg1) {float q;
    func_801D6508_6018E8(arg0, -0.1f);
    func_801D6124_601504(arg0);
    func_801D2F40_5FE320(arg1, 100.0f);
    if ((f64) M2C_FIELD(arg1, f32 *, 0x2c) >= 9.0) {
        M2C_FIELD(arg1, f32 *, 0x28) = 9.0f;
    }
    if (func_801D3118_5FE4F8(arg1, 100.0f, 6.0f) != 0) {
        func_8000F3D8_FFD8(0x283, D_8020EED0_63A2B0 + 0xA0, arg1, 1500.0f);
        func_801F74E4_6228C4(arg0, 0.3f, 0.2f, 0.1f);
    }
q=func_801F7168_622548();q-=(430.0f*M2C_FIELD(arg1, f32 *, 0x20));if(M2C_FIELD(arg1, f32 *, 0xC)<q) {
        func_8003521C_35E1C(func_801F0E00_61C1E0);
    }
}
