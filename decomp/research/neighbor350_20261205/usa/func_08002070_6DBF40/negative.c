typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_80218DCC_5D429C[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern M2C_UNK func_08001B68_6DBA38;

void func_08002070_6DBF40(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x6c);
    if (!(temp_v0 & 0x20) && (M2C_FIELD(arg1, u8 *, 0x7C) & 2)) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_v0 & ~1);
        call_func_8021B3BC_5D694C(arg0, 0, 0.25f, 1);
        call_func_8021DB3C_5D90CC(arg0, 1);
        temp_f0 = M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) ((temp_f0 - (f32) M2C_FIELD(arg0, s16 *, 0xA0)) + temp_f0);
        temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0xD8) = (f32) ((temp_f2 - (f32) M2C_FIELD(arg0, s16 *, 0xA2)) + temp_f2);
        call_func_80034E8C_35A8C(&func_08001B68_6DBA38);
    }
}
