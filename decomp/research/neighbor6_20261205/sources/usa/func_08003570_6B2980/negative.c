#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_80034ED4_35AD4[];
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())func_80034ED4_35AD4)
extern u8 func_80219E08_5D52D8[];
#define CALL_func_8021EB78_5DA108 ((void (*)(void *,f32))func_80219E08_5D52D8)
extern u8 func_8021A26C_5D573C[];
#define CALL_func_8021EFDC_5DA56C ((M2C_UNK (*)())func_8021A26C_5D573C)
extern f64 D_08003B80_6B2F90;

void func_08003570_6B2980(void *arg0, M2C_UNK arg1) {
    f32 temp_f0;
    u8 temp_t0;

    if (!(M2C_FIELD(arg0, s32 *, 0x6c) & 0x20)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    }

    if (0.0f < M2C_FIELD(arg0, f32 *, 0xD4)) {
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD4) + D_08003B80_6B2F90);
    }
    CALL_func_8021EB78_5DA108(arg0,M2C_FIELD(arg0, f32 *, 0xD4));

    CALL_func_8021EFDC_5DA56C(arg0, (M2C_FIELD(arg0,u8 *,0xD0)-=8), 0, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        CALL_func_80034B44_35744(arg0);
    }
}
