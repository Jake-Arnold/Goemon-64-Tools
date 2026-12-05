#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 *D_801FC60C_5B851C;

void func_08000BA8_730438(u8 *arg0, M2C_UNK arg1) {

    u8 *temp_v0;

    temp_v0 = arg0 + 0x60;
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) + M2C_FIELD(temp_v0, f32 *, 0xC));

        if (M2C_FIELD(temp_v0, f32 *, 0xC) >= 1024.0f) {
            M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) - 1024.0f);
        } else if (M2C_FIELD(temp_v0, f32 *, 0xC) < 0.0f) {
            M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) + 1024.0f);
        }
        M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x10) - 1);
        M2C_FIELD(D_801FC60C_5B851C, s16 *, 0x16) = (s16) (u32) M2C_FIELD(temp_v0, f32 *, 0xC);
    }
}
