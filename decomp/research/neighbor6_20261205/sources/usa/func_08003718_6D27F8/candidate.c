#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_8021B09C_5D656C;
#define CALL_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021B09C_5D656C)
extern char func_8021BC04_5D70D4;
#define CALL_func_80220974_5DBF04 ((M2C_UNK (*)(void *,f32,f32))&func_8021BC04_5D70D4)

void func_08003718_6D27F8(void *arg0, void *arg1) {
    u16 temp_v0;

    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    CALL_func_80220974_5DBF04(arg0,1.f,30.f);


    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return; else  {
        CALL_func_8021FE0C_5DB39C(arg0, 1, 1);
    }
}
