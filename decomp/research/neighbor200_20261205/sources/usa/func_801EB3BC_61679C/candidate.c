#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80035020_35C20();                      /* extern */
M2C_UNK func_80038BC8_397C8(M2C_UNK, void *);       /* extern */
M2C_UNK func_801D36C4_5FEAA4(u8 *);               /* extern */
M2C_UNK func_801EB454_616834(void *, u8);           /* extern */
extern u8 *D_8020EED0_63A2B0;

void func_801EB3BC_61679C(void *arg0, M2C_UNK arg1) {

    u32 temp_v1;
    u8 *temp_a1;

    temp_v1=M2C_FIELD(arg0, u32 *, 0x34);
    temp_a1 = D_8020EED0_63A2B0 + 0x140;
    if (M2C_FIELD(arg0, u32 *, 0x34) != 0) {
        if ((M2C_FIELD(D_8020EED0_63A2B0, u32 *, 0x1CC) == M2C_FIELD(arg0, u32 *, 0x34)) && (M2C_FIELD(temp_a1, u8 *, 0xE) == 0) && (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C5) == 0)) {
            M2C_FIELD(arg0, s8 *, 0x30) = 0;
            func_80038BC8_397C8(0x24A, temp_a1);
            func_801EB454_616834(arg0, M2C_FIELD(arg0, u8 *, 0x93));
        }
        func_801D36C4_5FEAA4(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_80035020_35C20();
    }
}
