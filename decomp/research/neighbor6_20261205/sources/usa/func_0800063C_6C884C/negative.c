#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_8000F420_10020[];
#define CALL_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern char func_800352EC_35EEC[];
#define CALL_func_80034F5C_35B5C ((M2C_UNK (*)(M2C_UNK *))func_800352EC_35EEC)
extern f64 D_08006DA0_6CEFB0;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08000730_6C8940;

void func_0800063C_6C884C(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;

    if ((7.0f <= M2C_FIELD(arg1, f32 *, 0x2c)) && (M2C_FIELD(arg1, f32 *, 0x28) < 8.0f)) {
        M2C_FIELD(arg1, u8 *, 0x7C) = 2U;
    }
    temp_f0_2 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD8) - D_08006DA0_6CEFB0);
    M2C_FIELD(arg0, f32 *, 0xD8) = temp_f0_2;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + temp_f0_2);
    if (M2C_FIELD(arg1, f32 *, 0xC) < 310.0f) {
        M2C_FIELD(arg1, f32 *, 0xC) = 310.0f;
        M2C_FIELD(arg1, u8 *, 0x7C) = (u8) (M2C_FIELD(arg1, u8 *, 0x7C) & 0xFFFD);
        M2C_FIELD(arg1, f32 *, 0x28) = 8.0f;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        CALL_func_8000F1E0_FDE0(0x2A2, &D_8020CBF0_5C8B00, arg1, 0x44960000);
        CALL_func_80034F5C_35B5C(&func_08000730_6C8940);
    }
}
