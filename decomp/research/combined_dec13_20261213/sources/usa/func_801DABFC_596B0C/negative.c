typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
f32 func_8001B5AC_1C1AC(void *);                    /* extern */
u8 func_801DACDC_596BEC(void *, u8);                /* extern */

u8 func_801DABFC_596B0C(void *arg0, u8 arg1) {
    f32 new_max;
    f32 sp30;
    f32 sp2C;
    void *temp_s0;
    u8 temp_v0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x18);
    sp30 = M2C_FIELD(temp_s0, f32 *, 0x28);
    sp2C = ((f32 (*)(void *))func_8001B5AC_1C1AC)(temp_s0);
    temp_v0 = func_801DACDC_596BEC(arg0, arg1);
    new_max = ((f32 (*)(void *))func_8001B5AC_1C1AC)(temp_s0);
    M2C_FIELD(temp_s0, f32 *, 0x2C) = (f32) ((sp30 / sp2C) * new_max);
    return temp_v0;
}
