#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8000E39C_EF9C(f32,f32,f32,f32,void *);
void func_8003521C_35E1C(void *);
void func_801D31CC_5FE5AC(void *,void *);
s32 func_801D3E90_5FF270(void *,u16,s32);
s32 func_801D3F00_5FF2E0(void *,u16,s32);
extern char func_801FCE74_628254[];
extern M2C_UNK D_8020B418_6367F8;

void func_801FCDAC_62818C(void *arg0, void *arg1) {
    if ((func_801D3F00_5FF2E0(arg0, 0U, 7) != 0) && (func_801D3E90_5FF270(arg0, 0U, 6) != 0)) {
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            func_8000E39C_EF9C(6.0f, 500.0f, 30.0f, -800.0f, arg0);
        } else {
            func_8000E39C_EF9C(6.0f, -500.0f, 30.0f, -800.0f, arg0);
        }
        func_801D31CC_5FE5AC(arg0, &D_8020B418_6367F8);
        func_8003521C_35E1C(func_801FCE74_628254);
    }
}
