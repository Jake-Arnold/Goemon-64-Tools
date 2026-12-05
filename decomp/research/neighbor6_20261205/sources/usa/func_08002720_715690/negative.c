#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_80003E10_4A10;
#define CALL_func_80003D40_4940 ((f32 (*)(u16))&func_80003E10_4A10)
extern char func_80003EA0_4AA0;
#define CALL_func_80003DD0_49D0 ((f32 (*)(u16))&func_80003EA0_4AA0)

void func_08002720_715690(void *arg0, u8 arg1, u16 arg2) {
M2C_FIELD(arg0,f32*,0xc) = M2C_FIELD(arg0,f32*,8) + CALL_func_80003DD0_49D0(arg2) * (f32)(u32)arg1 / 10.f;M2C_FIELD(arg0,f32*,0x10) = M2C_FIELD(arg0,f32*,0x10) + CALL_func_80003D40_4940(arg2) * (f32)(u32)arg1 / 10.f;}
