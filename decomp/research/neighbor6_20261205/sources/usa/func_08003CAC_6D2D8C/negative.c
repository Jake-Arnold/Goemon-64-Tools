#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_8003521C_35E1C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_8021664C_5D1B1C;
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *,s32,f32,s32))&func_8021664C_5D1B1C)
extern char func_80219330_5D4800;
#define CALL_func_8021E0A0_5D9630 ((M2C_UNK (*)(void *, u8, u8, u8, s32, s32))&func_80219330_5D4800)
extern M2C_UNK func_08003BF8_6D2CD8;

void func_08003CAC_6D2D8C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x1c) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    CALL_func_8021B3BC_5D694C(arg0,0,0.33333334f,1);
    CALL_func_8021E0A0_5D9630(arg0, M2C_FIELD(arg0, u8 *, 0xE8), M2C_FIELD(arg0, u8 *, 0xE9), M2C_FIELD(arg0, u8 *, 0xEA), M2C_FIELD(arg0, u8 *, 0xEB) * 4, (s32) M2C_FIELD(arg1, u16 *, 0x16));
    CALL_func_80034E8C_35A8C(&func_08003BF8_6D2CD8);
}
