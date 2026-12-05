#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_8003521C_35E1C(M2C_UNK *);
f32 func_801D2F40_5FE320(s32, M2C_UNK);
M2C_UNK func_801D3F00_5FF2E0(void *, M2C_UNK, M2C_UNK);
extern s32 func_801F6AC8_621EA8;

void func_801F69E0_621DC0(void *arg0, s32 arg1) {
    if ((func_801D2F40_5FE320(arg1, 0x41200000) == 0.0f) && (func_801D3F00_5FF2E0(arg0, 0, 0x10) != 0)) {
        if (M2C_FIELD(arg1, f32 *, 0x10) <= -300.0f) {
            M2C_FIELD(arg0, f32 *, 0x78) = -3.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0x78) = -10.0f;
        }
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x70) = -8.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0x70) = 8.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x1E;
        func_8003521C_35E1C(&func_801F6AC8_621EA8);
    }
}
