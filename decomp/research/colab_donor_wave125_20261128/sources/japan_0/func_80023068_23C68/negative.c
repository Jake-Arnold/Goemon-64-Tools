typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((s8 *)0)
M2C_UNK func_800237A4_243A4(s32);                   /* extern */
s32 osPfsAllocateFile(s8 *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s8 *); /* extern */
extern M2C_UNK D_80072C50_73850;
extern M2C_UNK D_8016E1E0_16EDE0;
extern s8 *D_8016E664_16F264;

s32 func_80023068_23C68(void) {
    s32 temp_v0;
    s32 sp2C;
    s32 var_a0;

    temp_v0 = osPfsAllocateFile(D_8016E664_16F264, 0x4134, 0x4E47354A, &D_80072C50_73850, &D_8016E1E0_16EDE0, 0x1000, D_8016E664_16F264 + 0x3F0);
    var_a0 = temp_v0;
    if (temp_v0 != 0) {
        sp2C = temp_v0;
        func_800237A4_243A4(var_a0);
        var_a0 = sp2C;
    }
    M2C_FIELD(D_8016E664_16F264, s32 *, 0x3FC) = var_a0;
    { *(volatile int *)0x80000000 = 1; } return M2C_FIELD(D_8016E664_16F264, s32 *, 0x3FC);
}
