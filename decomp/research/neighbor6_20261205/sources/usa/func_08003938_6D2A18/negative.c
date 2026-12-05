#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_802197D8_5D4CA8[];
#define call_func_802197D8_5D4CA8 ((s32 (*)(void *, s32))func_802197D8_5D4CA8)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((void (*)(void *, s32, s32))func_8021B09C_5D656C)
extern u8 func_8021BC04_5D70D4[];
#define call_func_8021BC04_5D70D4 ((s32 (*)(void *, f32, f32))func_8021BC04_5D70D4)

void func_08003938_6D2A18(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_8021BC04_5D70D4(arg0, 1.0f, 30.0f);
    call_func_802197D8_5D4CA8(arg0, 8);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021B09C_5D656C(arg0, 1, 1);
    }
}
