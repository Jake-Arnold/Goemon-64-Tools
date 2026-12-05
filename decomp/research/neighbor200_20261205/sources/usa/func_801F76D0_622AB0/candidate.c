#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s32 func_8000DD58_E958(s32);
M2C_UNK func_801DFB90_60AF70(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32);
M2C_UNK func_801F77EC_622BCC(s32, u8 **);
extern u8 *D_8020EED0_63A2B0;
extern u8 *D_8020EF30_63A310;

void func_801F76D0_622AB0(u8 *arg0) {
    s32 temp_a0;
    s32 temp_v0;
    u8 *temp_t0;
    u8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_t0 = D_8020EED0_63A2B0 + 0x178;
    if (!(M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x2C8) & 3)) {
    u8 *sp34;
        sp34 = temp_t0;
        temp_v0 = func_801DFB90_60AF70(arg0, 8, 0x3F800000, 0x3F4CCCCD, M2C_FIELD(temp_v1, f32 *, 8), (250.0f * M2C_FIELD(temp_v1, f32 *, 0x20)) + M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
        temp_a0 = temp_v0;
        M2C_FIELD(D_8020EF30_63A310, s32 *, 8) = (s32) (M2C_FIELD(D_8020EF30_63A310, s32 *, 8) - 1);
        if ((M2C_FIELD(D_8020EF30_63A310, s32 *, 8) < 0) && (temp_v0 != 0) && ((f64) M2C_FIELD(temp_t0, f32 *, 0x10) == 400.0) && (M2C_FIELD(D_8020EF30_63A310, u8 *, 0xC) == 0)) {
            func_801F77EC_622BCC(temp_a0, &D_8020EF30_63A310);
            M2C_FIELD(D_8020EF30_63A310, s32 *, 8) = (s32) ((func_8000DD58_E958(0x190) / 100) + 2);
        }
    }
}
