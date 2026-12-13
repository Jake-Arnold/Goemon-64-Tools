typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern f32 func_80003D40_4940(s32);
extern f32 func_80003DD0_49D0(s32);
extern void func_8021FE0C_5DB39C(void *, M2C_UNK, M2C_UNK);
extern void func_80223FDC_5DF56C(void *, M2C_UNK, s32, s32, f32);
extern f64 D_08003E68_6DE708;
extern f64 D_08003E70_6DE710;
extern f64 D_08003E78_6DE718;
extern f64 D_08003E80_6DE720;
extern u16 D_80162420_163020;

void func_080012CC_6DBB6C(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, f32 *, 0xC) < (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) + 18.0f)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (((f64) ((f32 (*)(s32))func_80003DD0_49D0)((s32) (D_80162420_163020 + (s32)arg0) & 0xFFFF) * D_08003E68_6DE708) + D_08003E70_6DE710);
    } else {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (((f64) ((f32 (*)(s32))func_80003DD0_49D0)((s32) (D_80162420_163020 + (s32)arg0) & 0xFFFF) * D_08003E78_6DE718) - D_08003E80_6DE720);
    }
    M2C_FIELD(arg1, u16 *, 0x14) += 2.0f - (4.0f * ((f32 (*)(s32))func_80003D40_4940)((M2C_FIELD(arg0, s16 *, 0xD0) * D_80162420_163020) & 0xFFFF));
    M2C_FIELD(arg1, u16 *, 0x16) += 2.0f - (4.0f * ((f32 (*)(s32))func_80003D40_4940)((M2C_FIELD(arg0, s16 *, 0xD2) * ((s32) D_80162420_163020 / 2)) & 0xFFFF));
    M2C_FIELD(arg1, u16 *, 0x18) += 2.0f - (4.0f * ((f32 (*)(s32))func_80003DD0_49D0)((M2C_FIELD(arg1, u16 *, 0x16) * M2C_FIELD(arg0, s16 *, 0xD4)) & 0xFFFF));
    ((void (*)(void *, M2C_UNK, s32, s32, f32))func_80223FDC_5DF56C)(arg0, 0x3F19999A, (u32) (M2C_FIELD(arg0, f32 *, 0x7C) * 10.0f) & 0xFFFF, M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10));
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)(arg0, 0, 0);
}
