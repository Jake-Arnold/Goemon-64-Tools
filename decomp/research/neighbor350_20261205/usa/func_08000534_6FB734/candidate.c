typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80038B98_39798[];
#define call_func_80038808_39408 ((void (*)(s32))func_80038B98_39798)
extern M2C_UNK func_08000480_6FB680;

void func_08000534_6FB734(void *arg0, void *arg1) {
    s32 temp_t0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    if (temp_v0 & 1) {
        M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (f32) (1 - (temp_v0 & 2)));
    }
    if (--M2C_FIELD(arg0,u16*,0x8A)==0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x800000);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xC8U;
        call_func_80038808_39408(0x2AE);
        call_func_80034E8C_35A8C(&func_08000480_6FB680);
    }
}
