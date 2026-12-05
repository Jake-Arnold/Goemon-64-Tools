#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8003521C_35E1C(u8 *);
void func_801D60E4_6014C4(u8 *);
M2C_UNK func_801F732C_62270C(u8 *);

extern u8 func_801F6BCC_621FAC[];
void func_801F6AC8_621EA8(u8 *arg0, u8 *arg1) {
    f32 var_f16;

    u16 temp_t6;

    M2C_FIELD(arg1, u16 *, 0x1a) += (M2C_FIELD(arg0, f32 *, 0x70) * 4.0f);
    func_801D60E4_6014C4(arg0);
    func_801F732C_62270C(arg0);
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_8003521C_35E1C(func_801F6BCC_621FAC);
    }
}
