#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern f64 D_8022B2A8_694C88;

void func_80229C08_6935E8(u8 *arg0, u8 *arg1) {
    u8 temp_v0;
    u8 *temp_v0_2;

    temp_v0_2 = arg0 + 0x60; temp_v0 = *temp_v0_2;
    switch (temp_v0) {                              /* irregular */
    case 0:

        M2C_FIELD(temp_v0_2, f32 *, 8) = (f32) ((f64) M2C_FIELD(temp_v0_2, f32 *, 8) - D_8022B2A8_694C88);
        M2C_FIELD(arg1, f32 *, 8) += M2C_FIELD(temp_v0_2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 0xC) += M2C_FIELD(temp_v0_2, f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0x10) += M2C_FIELD(temp_v0_2, f32 *, 0xC);
        M2C_FIELD(arg1, u16 *, 0x14) += 0x10;
        M2C_FIELD(arg1, u16 *, 0x18) += 4;
        if (M2C_FIELD(arg1, f32 *, 0xC) < 0.0f) {
            M2C_FIELD(temp_v0_2, f32 *, 0xC) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 4) = 0.0f;
            M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
        }
        /* fallthrough */
    case 1:
        return;
    }
}
