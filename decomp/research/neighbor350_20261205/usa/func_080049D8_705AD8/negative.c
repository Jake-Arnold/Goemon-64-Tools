typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern char func_80216E1C_5D22EC[];
#define CALL_func_8021BB8C_5D711C ((M2C_UNK (*)(void*,int))func_80216E1C_5D22EC)
extern M2C_UNK func_080049CC_705ACC;

void func_080049D8_705AD8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x62) = 0x312;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000000;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    CALL_func_8021BB8C_5D711C(arg0,0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 225.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 340.0f;
    CALL_func_80034E8C_35A8C(&func_080049CC_705ACC);
}
