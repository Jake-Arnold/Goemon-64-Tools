typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
f32 func_80003E10_4A10(u16);                        /* extern */
f32 func_80003EA0_4AA0(u16);                        /* extern */
M2C_UNK func_801D4BF4_5FFFD4(void *, f32);          /* extern */

void func_801D4C58_600038(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 x;f32 y;f32 z;


    x = func_80003EA0_4AA0(M2C_FIELD(arg0, u16 *, 0x16)) * arg1;
    z = func_80003E10_4A10(M2C_FIELD(arg0, u16 *, 0x16)) * arg1;
    x += arg3 * func_80003E10_4A10(M2C_FIELD(arg0, u16 *, 0x16));
    z += arg3 * func_80003EA0_4AA0(M2C_FIELD(arg0, u16 *, 0x16));
    func_801D4BF4_5FFFD4((u8*)arg0 + 8, x);
    func_801D4BF4_5FFFD4((u8*)arg0 + 0xC, arg2);
    func_801D4BF4_5FFFD4((u8*)arg0 + 0x10, z);
}
