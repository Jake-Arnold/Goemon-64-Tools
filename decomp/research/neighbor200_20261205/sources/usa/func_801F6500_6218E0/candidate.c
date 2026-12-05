#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8000E630_F230(f32, u16, void *, void *);
s16 func_8000E9F4_F5F4(f32, f32, void *);
void func_801D3018_5FE3F8(void *, f32);
void func_801F0540_61B920(void *);
extern u8 *D_8020EED0_63A2B0;

void func_801F6500_6218E0(u8 *arg0, u8 *arg1) {
    u8 *sp24;
    f32 temp_f12;
    s32 temp_t8;

    sp24 = D_8020EED0_63A2B0;
    if (M2C_FIELD(arg0, f32 *, 0x90) >= 200.0f) {
        M2C_FIELD(arg0, f32 *, 0x90) -= 6.0f;
    }
    func_8000E630_F230(M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E9F4_F5F4(0.0f, 0.0f, arg1);
    func_801D3018_5FE3F8(arg1, 1.2e+02f);
    M2C_FIELD(arg0, s32 *, 0x7C) = M2C_FIELD(arg0, s32 *, 0x7C) - 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        goto block_4;
    }
    func_801F0540_61B920(arg0);
    M2C_FIELD(sp24, s32 *, 0x70) = 0;
block_4:
    return;
}
