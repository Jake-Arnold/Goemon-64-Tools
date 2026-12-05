typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_80003E10_4A10[];
#define call_func_80003D40_4940 ((f32 (*)(u16))func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003EA0_4AA0)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK func_08003750_6EC8A0;

void func_08003694_6EC7E4(void *arg0, void *arg1) {
M2C_FIELD(arg0, u16 *, 0xf2) = (M2C_FIELD(arg0, u16 *, 0xEE)-1) & 0x3ff;
    M2C_FIELD(arg1, f32 *, 8) = (f32) ((call_func_80003D40_4940(M2C_FIELD(arg0, u16 *, 0xEE)) * 70.0f) + -10.0f);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) ((call_func_80003DD0_49D0(M2C_FIELD(arg0, u16 *, 0xEE)) * 70.0f) + 5.0f);
    if (M2C_FIELD(arg0, u16 *, 0xEE) == 0) {
        call_func_80034E8C_35A8C(&func_08003750_6EC8A0);
    }
}
