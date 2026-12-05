#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern f64 D_801EEE20_65DC70;

s32 func_801CD690_63C4E0(f32 arg0, void *arg1) {
    void *st; f32 pivot; f32 var_f12;
    u8 var_v1;
    u32 temp_v0;

    st=M2C_FIELD(arg1,void **,0xf0); pivot=(f32) ((f64) M2C_FIELD(st, f32 *, 0x320) - D_801EEE20_65DC70); arg0-=pivot;
    if (arg0 < 0.0f) {
        arg0 = 0.0f;
    }
    temp_v0 = (u32) ((arg0 / 500.0f) + 1.0f);
    var_v1 = temp_v0;
    if ((s32)(temp_v0&255) >= 7) {
        var_v1 = 6;
    }
    return var_v1;
}
