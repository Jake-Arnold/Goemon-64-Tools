typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
f32 func_80003E10_4A10(u16);                        /* extern */
f32 func_80003EA0_4AA0(u16);                        /* extern */

s32 func_8000E764_F364(u16 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    f32 sp24;
    u16 temp_s0;

    arg0 &= 0x3ff; temp_s0=arg0;
    sp24 = func_80003EA0_4AA0(temp_s0);
    *arg3 = (func_80003E10_4A10(temp_s0) * arg2) + (arg1 * sp24);
    sp24 = func_80003E10_4A10(temp_s0);
    *arg4 = (func_80003EA0_4AA0(temp_s0) * arg2) - (arg1 * sp24);
    return 1;
}
