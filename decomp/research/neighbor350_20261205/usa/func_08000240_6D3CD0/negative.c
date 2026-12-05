typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_8021B424_5D68F4[];
#define call_func_80220194_5DB724 ((s32 (*)(void *, u16, s32))func_8021B424_5D68F4)
extern M2C_UNK func_080002C4_6D3D54;

void func_08000240_6D3CD0(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8e);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021B3BC_5D694C(arg0, 1, 0.6666666865348816f, 1);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x28U;
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3FC00000);
        call_func_80034E8C_35A8C(&func_080002C4_6D3D54);
    }
}
