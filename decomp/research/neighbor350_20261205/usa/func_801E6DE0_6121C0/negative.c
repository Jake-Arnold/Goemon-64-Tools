typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8000E39C_EF9C(f32,f32,f32,f32,void *);
void func_8003521C_35E1C(void *);
s32 func_801D3118_5FE4F8(void *,f32,f32);
f32 func_801D31F0_5FE5D0(void *,f32);

extern u8 func_801E6ECC_6122AC[];
M2C_UNK func_801EB220_616600(void *, M2C_UNK);      /* extern */

void func_801E6DE0_6121C0(void *arg0, void *arg1) {



    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) < 0) {
        func_801D31F0_5FE5D0(arg0, 80.0f);
        if (func_801D3118_5FE4F8(arg1, 80.0f, 28.0f) != 0) {
            func_801EB220_616600(arg0, 2);
        }
        if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 29.0) {
            M2C_FIELD(arg1, f32 *, 0x28) = 29.0f;
            func_8000E39C_EF9C(10.0f, 0.0f, M2C_FIELD(arg1, f32 *, 0xC), -1050.0f, arg0);
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x1f;
            func_8003521C_35E1C(func_801E6ECC_6122AC);
        }
        M2C_FIELD(arg0, s32 *, 0x9C) -= 8;
        if (M2C_FIELD(arg0, s32 *, 0x9C) < -0x27) {
                        M2C_FIELD(arg0, s32 *, 0x9C) = -0x28;
        }
        M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, s32 *, 0x9C));
    }
}
