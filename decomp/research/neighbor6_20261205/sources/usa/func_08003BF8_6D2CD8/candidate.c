#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern u8 func_80219448_5D4918[];
#define call_func_80219448_5D4918 ((M2C_UNK (*)())func_80219448_5D4918)
extern u8 func_8021ADD0_5D62A0[];
#define call_func_8021ADD0_5D62A0 ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern u8 func_8021BC04_5D70D4[];
#define call_func_8021BC04_5D70D4 ((s32 (*)(void *, f32, f32))func_8021BC04_5D70D4)

void func_08003BF8_6D2CD8(void *arg0, void *arg1) {
    call_func_80219448_5D4918();
    call_func_8021BC04_5D70D4(arg0, 1.0f, 30.0f);
    M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021ADD0_5D62A0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_8021927C_5D474C(arg0);
    call_func_8021B09C_5D656C(arg0, 1, 0);
}
