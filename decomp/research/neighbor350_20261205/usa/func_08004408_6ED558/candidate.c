typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8003521C_35E1C;
extern char func_8021664C_5D1B1C;
extern char func_80218D7C_5D424C;
extern char func_80218DA8_5D4278;
extern char func_080044F4_6ED644[];
void func_08004408_6ED558(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2E0EE1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x8000;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x139;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 4;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80218D7C_5D424C)(arg0, 0x2D, 0x8C, 0);
    ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK))&func_80218DA8_5D4278)(arg0, 0x190, 0x46, 0);
    M2C_FIELD(arg0, s8 *, 0x98) = 8;
    M2C_FIELD(arg0, s8 *, 0x99) = 4;
    M2C_FIELD(arg0, s8 *, 0x9A) = 4;
    M2C_FIELD(arg0, s8 *, 0x9B) = 0;
    ((void (*)(void *, s32, f32, u8))&func_8021664C_5D1B1C)(arg0, 2, 0.0f, 4);
    M2C_FIELD(arg1, f32 *, 0x24) = 0.125f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.125f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.125f;
    ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)((s32 *) func_080044F4_6ED644);
}
