typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern unsigned char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK func_0800119C_6FC39C;

void func_08001224_6FC424(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) M2C_FIELD(arg0, s16 *, 0xD0);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD2) / 100.0);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD4) / 100.0);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD6) / 100.0);
    M2C_FIELD(arg0, s16 *, 0xDA) = 8;
    CALL_func_80034E8C_35A8C(&func_0800119C_6FC39C);
}
