#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern f64 D_8022B0D0_694AB0;

void func_802245E0_68DFC0(u8 *arg0, M2C_UNK arg1) {
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f14;
    f32 temp_f2;
    f32 var_f0;
    s16 temp_v1;
    u8 *temp_v0;
    u8 *temp_v0_2;

    temp_v0 = arg0 + 0x5C;
    if (D_8022B0D0_694AB0 < (f64) M2C_FIELD(arg0, f32 *, 0x7C)) {
        if (M2C_FIELD(temp_v0, f32 *, 0x1C) < M2C_FIELD(temp_v0, f32 *, 0x18)) {
            var_f0 = -(M2C_FIELD(temp_v0, f32 *, 0x1C) - M2C_FIELD(temp_v0, f32 *, 0x18));
        } else {
            var_f0 = M2C_FIELD(temp_v0, f32 *, 0x1C) - M2C_FIELD(temp_v0, f32 *, 0x18);
        }
        if (var_f0 < M2C_FIELD(temp_v0, f32 *, 0x20)) {
            M2C_FIELD(temp_v0, f32 *, 0x18) = M2C_FIELD(temp_v0, f32 *, 0x1C);
            M2C_FIELD(temp_v0, f32 *, 0x20) = 0.0f;
        } else if (M2C_FIELD(temp_v0, f32 *, 0x1C) < M2C_FIELD(temp_v0, f32 *, 0x18)) {
            M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x18) - M2C_FIELD(temp_v0, f32 *, 0x20));
        } else {
            M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x20) + M2C_FIELD(temp_v0, f32 *, 0x18));
        }
    }
    temp_v0_2 = temp_v0;
    if (M2C_FIELD(temp_v0_2, f32 *, 0x18) > 255.0f) {
        M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x24), u8 *, 0x2C) = 0xFF;
    } else if (M2C_FIELD(temp_v0_2, f32 *, 0x18) < 0.0f) {
        M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x24), u8 *, 0x2C) = 0;
    } else {
        M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x24), u8 *, 0x2C) = (s8) (s32) M2C_FIELD(temp_v0_2, f32 *, 0x18);
    }
    temp_v1 = M2C_FIELD(temp_v0_2, s16 *, 2);
    if (temp_v1 > 0) {
        M2C_FIELD(temp_v0_2, s16 *, 2) = (s16) (temp_v1 - 1);
        M2C_FIELD(temp_v0_2, f32 *, 4) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0xC) + M2C_FIELD(temp_v0_2, f32 *, 4));
        M2C_FIELD(temp_v0_2, f32 *, 8) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x10) + M2C_FIELD(temp_v0_2, f32 *, 8));
    }
    M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x24), f32 *, 0x14) = (f32) M2C_FIELD(temp_v0_2, f32 *, 4);
    M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x24), f32 *, 0x18) = (f32) M2C_FIELD(temp_v0_2, f32 *, 8);
}
