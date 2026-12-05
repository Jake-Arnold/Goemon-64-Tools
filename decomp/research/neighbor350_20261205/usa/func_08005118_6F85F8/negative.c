typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern const f32 D_08007CB4_6FB194;
extern M2C_UNK D_80237B58_5F3028;
extern M2C_UNK func_080051BC_6F869C;

void func_08005118_6F85F8(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s16 *, 0x62) = 0x242;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    call_func_8021B3BC_5D694C(arg0, 4, 0.25f, 0);     scale=D_08007CB4_6FB194;
    M2C_FIELD(arg0, s8 *, 0x6C) = 4;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    call_func_80034E8C_35A8C(&func_080051BC_6F869C);
}
