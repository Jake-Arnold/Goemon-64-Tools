typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_801E8378_6571C8(void *arg0, s8 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
    u8 var_v0;

    M2C_FIELD(arg0, s8 *, 0x74) = arg1;
    var_v0 = 1;
    if (arg3 != 0.0f) {
        var_v0++;
        if (arg4 != 0.0f) {
            var_v0++;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x75) = var_v0;
    M2C_FIELD(arg0, f32 *, 0x78) = arg2;
    M2C_FIELD(arg0, f32 *, 0x7C) = arg3;
    M2C_FIELD(arg0, f32 *, 0x80) = arg4;
    M2C_FIELD(arg0, f32 *, 0x84) = arg5;
    M2C_FIELD(arg0, f32 *, 0x88) = arg6;
    M2C_FIELD(arg0, f32 *, 0x8C) = arg7;
    M2C_FIELD(arg0, f32 *, 0x90) = arg8;
    M2C_FIELD(arg0, f32 *, 0x94) = arg9;
    M2C_FIELD(arg0, f32 *, 0x98) = arg10;
}
