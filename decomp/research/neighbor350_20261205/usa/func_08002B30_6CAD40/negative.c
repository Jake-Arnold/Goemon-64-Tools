typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern char func_80216DF8_5D22C8[];
#define CALL_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)
extern char func_8021A310_5D57E0[];
#define CALL_func_8021F080_5DA610 ((M2C_UNK (*)(void *))func_8021A310_5D57E0)
extern char func_8021E134_5D9604[];
#define CALL_func_80222EA4_5DE434 ((s32 (*)(void*,s32,s32,s32,s32,s32,s32,s32))func_8021E134_5D9604)
extern M2C_UNK func_08002C00_6CAE10;

void func_08002B30_6CAD40(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x64) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCC;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0x80U;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (CALL_func_80222EA4_5DE434(arg0,0xFF, 0xFF, 0xFF, 0xFF, 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0xD0)) | 0x40000000 | 0x20000000);
    CALL_func_8021BB68_5D70F8(arg0, 0x15);
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.25f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.25f;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.25f;
    CALL_func_8021F080_5DA610(arg0);
    CALL_func_80034E8C_35A8C(&func_08002C00_6CAE10);
}
