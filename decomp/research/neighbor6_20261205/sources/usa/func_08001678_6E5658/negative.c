#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif



extern u8 func_8003521C_35E1C[];
extern u8 func_8021B73C_5D6C0C[];
extern u8 func_802268A8_5E1D78[];
extern u8 func_08001708_6E56E8[];

void func_08001678_6E5658(void *arg0, void *arg1) {
    if ((((s32 (*)(void *, f32))func_8021B73C_5D6C0C)(arg0, 300.0f) != 0x4) &&
        (M2C_FIELD(arg0, s32 *, 0x68) & 0x400)) {
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32)(u32)M2C_FIELD(arg1, u16 *, 0x16);
        ((void (*)(void *))func_8003521C_35E1C)(func_08001708_6E56E8);
    }
    ((void (*)(void *))func_802268A8_5E1D78)(arg0);
}
