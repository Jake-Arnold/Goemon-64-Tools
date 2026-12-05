#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_80032850_33450[];
#define call_func_80032850_33450 ((M2C_UNK (*)(M2C_UNK *, s32, f32, s32))func_80032850_33450)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021B73C_5D6C0C[];
#define call_func_8021B73C_5D6C0C ((s32 (*)(void *, f32))func_8021B73C_5D6C0C)
extern M2C_UNK func_080001F0_6DA0C0;

void func_08000144_6DA014(void *arg0, void *arg1) {
    union { u8 raw[0x48]; f32 align; } sp20;

    call_func_80032850_33450(&sp20, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) - 5.0f, M2C_FIELD(arg1, s32 *, 0x10));
    if (M2C_FIELD(&sp20, s16 *, 0x38) != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(&sp20, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0xC));
    }
    if (call_func_8021B73C_5D6C0C(arg0, 200.f) != 0) {
        M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
        call_func_8003521C_35E1C(&func_080001F0_6DA0C0);
    }
}
