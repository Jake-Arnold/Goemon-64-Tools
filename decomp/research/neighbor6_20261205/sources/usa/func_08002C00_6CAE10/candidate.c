#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_80034ED4_35AD4[];
#define CALL_func_80034B44_35744 ((M2C_UNK (*)(void*))func_80034ED4_35AD4)
extern char func_8021E134_5D9604[];
#define CALL_func_80222EA4_5DE434 ((M2C_UNK (*)(void*,s32,s32,s32,s32,s32,s32,s32))func_8021E134_5D9604)

void func_08002C00_6CAE10(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0) - 0x10;
    if (temp_v0 > 0) {
        M2C_FIELD(arg0, u8 *, 0xD0) = (u8) temp_v0;
        CALL_func_80222EA4_5DE434(arg0,0xFF, 0xFF, 0xFF, 0xFF, 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0xD0));
        return;
    }
    CALL_func_80034B44_35744(arg0);
}
