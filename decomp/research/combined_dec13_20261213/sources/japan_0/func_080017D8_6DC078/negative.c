typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern f32 func_80003D40_4940(u16);
extern f32 func_80003DD0_49D0(u16);
extern void func_8021FE0C_5DB39C(void *, M2C_UNK, M2C_UNK);
extern void func_80223FDC_5DF56C(void *, M2C_UNK, u16, f32, f32);
extern f64 D_08003E88_6DE728;
extern u16 D_80162420_163020;

void func_080017D8_6DC078(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) ((f32 (*)(u16))func_80003DD0_49D0)((D_80162420_163020 + (s32)arg0)) * D_08003E88_6DE728);
    M2C_FIELD(arg1, u16 *, 0x14) += 2.0f - (4.0f * ((f32 (*)(u16))func_80003D40_4940)((M2C_FIELD(arg0, s16 *, 0xCE) * D_80162420_163020)));
    M2C_FIELD(arg1, u16 *, 0x16) += 2.0f - (4.0f * ((f32 (*)(u16))func_80003D40_4940)((M2C_FIELD(arg0, s16 *, 0xD2) * ((s32) D_80162420_163020 / 2))));
    M2C_FIELD(arg1, u16 *, 0x18) += 2.0f - (4.0f * ((f32 (*)(u16))func_80003DD0_49D0)((M2C_FIELD(arg1, u16 *, 0x16) * M2C_FIELD(arg0, s16 *, 0xD4))));
    ((void (*)(void *, M2C_UNK, u16, f32, f32))func_80223FDC_5DF56C)(arg0, 0x3E99999A, (u32) (M2C_FIELD(arg0, f32 *, 0x7C) * 10.0f), (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2));
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)(arg0, 0, 0);
}
