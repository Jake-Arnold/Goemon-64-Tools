#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern s32 D_801C7740_1C8340;
extern s32 D_801C7748_1C8348;
extern s32 D_801C774C_1C834C;

void func_0800000C_70DFFC(void *arg0) {
    f32 scale = 256.0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x21);
    M2C_FIELD(arg0, s16 *, 0x5E) = (s16) D_801C7740_1C8340;
    call_func_8021664C_5D1B1C(arg0, D_801C7748_1C8348, (f32) D_801C774C_1C834C / scale, 1);
}
