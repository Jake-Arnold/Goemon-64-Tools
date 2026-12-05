typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif

void func_80003728_4328(s32);
void func_80006274_6E74(u16, s32);
extern u8 D_3AFE0[];
extern s32 D_8015C5C8_15D1C8;

void func_80006220_6E20(u8 arg0, u16 arg1, s32 arg2) {
    func_80006274_6E74(arg1, arg2);
    *(s16 *)(D_3AFE0 + D_8015C5C8_15D1C8) = arg0 + 0x220;
    func_80003728_4328(0xC);
}
