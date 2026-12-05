#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80034ED4_35AD4();                      /* extern */
M2C_UNK func_8003522C_35E2C(s32, M2C_UNK *);        /* extern */
s32 func_801D4D0C_6000EC(f32, f32, f32, f32); /* extern */
M2C_UNK func_801D4EB8_600298(f32, f32, f32, s32); /* extern */
s32 func_801D5064_600444(f32, s32, s32); /* extern */
extern u8 *D_8020EED0_63A2B0[];
extern M2C_UNK func_801FB67C_626A5C;

void func_802087D0_633BB0(void *arg0, M2C_UNK arg1) {
    u8 *cam = D_8020EED0_63A2B0[0] + 0xA0;
    s32 temp_t7;


    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_801D4EB8_600298(0.5f, 0.0f, 0.0f, M2C_FIELD((cam), s32 *, 0x14));
        if ((func_801D4D0C_6000EC(3.0f, 0.0f, 0.0f, 0.0f) != 0) && (func_801D5064_600444(2.0f, 0xE, 0xE0) != 0)) {
            M2C_FIELD(D_8020EED0_63A2B0[0], s8 *, 0x2C1) = 0;
            M2C_FIELD(D_8020EED0_63A2B0[0], s8 *, 0x2C2) = 0;
            M2C_FIELD(D_8020EED0_63A2B0[0], s8 *, 0x2C3) = 0;
            func_8003522C_35E2C(M2C_FIELD(D_8020EED0_63A2B0[0], s32 *, 0x1D8), &func_801FB67C_626A5C);
            func_80034ED4_35AD4();
        }
    }
}
