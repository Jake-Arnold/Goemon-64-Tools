#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D36BC_5FEA9C(void *);               /* extern */
M2C_UNK func_801D9030_604410();                     /* extern */
M2C_UNK func_801DAEC8_6062A8(void *);               /* extern */
M2C_UNK func_801DAF10_6062F0(void *, s32);          /* extern */
extern M2C_UNK func_801DAAFC_605EDC;

void func_801DAA68_605E48(void *arg0, void *arg1) {
    s32 temp_a1;
    s32 var_v0;

    func_801D9030_604410();
    func_801DAEC8_6062A8(arg0);
    M2C_FIELD(arg0, s32 *, 0x9c) += 0x10;
    if (M2C_FIELD(arg0, s32 *, 0x98) >= 0x101) {
        M2C_FIELD(arg0, s32 *, 0x98) = 0x100;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0xA;
        func_8003521C_35E1C(&func_801DAAFC_605EDC);
    }
    M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x9C) + M2C_FIELD(arg0, s32 *, 0x98));
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_a1 != 0) {
        func_801DAF10_6062F0(arg0, temp_a1);
    }
    func_801D36BC_5FEA9C(arg0);
}
