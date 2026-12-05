typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80038B98_39798[];
#define call_func_80038808_39408 ((M2C_UNK (*)(s32))func_80038B98_39798)
extern u8 func_80220210_5DB6E0[];
#define call_func_80224F80_5E0510 ((s32 (*)(void *, s32))func_80220210_5DB6E0)
extern M2C_UNK func_080082F8_6BB598;

void func_08008280_6BB520(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        call_func_80038808_39408(0x181);
    }
    if (call_func_80224F80_5E0510(arg0, 4) == 0) {
        call_func_80034E8C_35A8C(&func_080082F8_6BB598);
    }
}
