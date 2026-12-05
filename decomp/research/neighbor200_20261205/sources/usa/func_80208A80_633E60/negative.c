#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80038BC8_397C8(M2C_UNK); /* extern */
extern M2C_UNK D_3ADE4;
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_80208B74_633F54;
extern s32 D_8015C5C8_15D1C8;

void func_80208A80_633E60(s32 arg0, M2C_UNK arg1) {
    u8 *temp_a1;
    u8 *temp_v0;
    u8 *temp_v1;

    temp_a1 = M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1dc);
    temp_v0 = D_8020EED0_63A2B0 + 0xA0;
    temp_v1 = M2C_FIELD(temp_a1, u8 **, 0x18);
    M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) + 70.0f);
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    if (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C1) != 0) {
            M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x10) = -10.0f;
        M2C_FIELD(temp_v0, f32 *, 0x14) = -500.0f;
        M2C_FIELD(temp_v0, f32 *, 0) = 75.0f;
        M2C_FIELD(temp_v0, f32 *, 4) = -70.0f;
        M2C_FIELD(temp_v0, f32 *, 8) = -370.0f;
        if (*(u8*)((u32)&D_3ADE4+(u32)D_8015C5C8_15D1C8) == 5) {
            func_80038BC8_397C8(0x16C);
        } else {
            func_80038BC8_397C8(0x4D);
        }
        func_8003521C_35E1C(&func_80208B74_633F54);
    }
}
