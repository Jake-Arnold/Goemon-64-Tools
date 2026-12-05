typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_801D60E4_6014C4(s32);                  /* extern */
u8 func_801D6CB0_602090(s32, s32);                  /* extern */

s32 func_801D6C4C_60202C(s32 arg0, s32 arg1) {
    u8 sp1F;
    s32 var_v0;

    sp1F = func_801D6CB0_602090(arg0 + 0x70, arg1);
    sp1F += func_801D6CB0_602090(arg0 + 0x78, arg1);
    func_801D60E4_6014C4(arg0);
if(sp1F==2)return 1;return 0;}