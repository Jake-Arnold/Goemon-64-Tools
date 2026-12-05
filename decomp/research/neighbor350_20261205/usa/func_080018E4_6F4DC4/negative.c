typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_80216DF8_5D22C8)
extern u8 func_80218D7C_5D424C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern u8 func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern const f32 D_08007BA8_6FB088;
extern M2C_UNK func_080019AC_6F4E8C;

void func_080018E4_6F4DC4(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x194;
    M2C_FIELD(arg0, s16 *, 0x96) = 1;
    call_func_8021BB68_5D70F8(arg0, 2);
    call_func_8021DB18_5D90A8(arg0, 0, 0, 0);
    call_func_8021DAEC_5D907C(arg0, 0, 0, 0);     scale=D_08007BA8_6FB088;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    call_func_80034E8C_35A8C(&func_080019AC_6F4E8C);
}
