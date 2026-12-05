typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern M2C_UNK func_08002570_6D84C0;

void func_0800250C_6D845C(void *arg0, M2C_UNK arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        call_func_8021B3BC_5D694C(arg0, 0, 0.0f, 1);
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        call_func_80034E8C_35A8C(&func_08002570_6D84C0);
    }
}
