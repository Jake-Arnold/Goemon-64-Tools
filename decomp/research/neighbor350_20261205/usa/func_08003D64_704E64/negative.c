typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern char func_8021664C_5D1B1C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void*,s32,f32,s32))func_8021664C_5D1B1C)
extern char func_80218D7C_5D424C[];
#define CALL_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern char func_80218D90_5D4260[];
#define CALL_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)
extern char func_80218DA8_5D4278[];
#define CALL_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern char func_8021A4E4_5D59B4[];
#define CALL_func_8021F254_5DA7E4 ((M2C_UNK (*)(void *, M2C_UNK))func_8021A4E4_5D59B4)
extern M2C_UNK func_08003E60_704F60;

void func_08003D64_704E64(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x62) = 0xFA;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x022007E3;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    CALL_func_8021B3BC_5D694C(arg0,0, 0.5f, 1);
    CALL_func_8021DB00_5D9090(arg0, 2, 0xA, 0xA, 5);
    CALL_func_8021DAEC_5D907C(arg0, 0x12C, 0xC8, -0x28);
    CALL_func_8021DB18_5D90A8(arg0, 0xA, 0xA, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x40;
    CALL_func_8021F254_5DA7E4(arg0, 0x40000000);
    CALL_func_80034E8C_35A8C(&func_08003E60_704F60);
}
