typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_80023E94_24A94[];
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023E94_24A94)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK func_0800781C_6BAABC;
extern M2C_UNK func_080079B0_6BAC50;

void func_080077A4_6BAA44(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (call_func_80023B54_24754(0xB) != 0) {
        call_func_80034E8C_35A8C(&func_080079B0_6BAC50);
        return;
    }
    if ((temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A)--) == 0) {
        call_func_80034E8C_35A8C(&func_0800781C_6BAABC);
    }
}
