typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_801DB3D0_5973A0(u8 *, s32);
s32 func_801DB4DC_5974AC(u8 *, s32);
s32 func_801DD0F0_5990C0(u8 *, s32, s32, s32);
s32 func_801DD498_599468(u8 *, s32);
extern void *D_80201514_5BD4E4;
extern f64 D_8020FB98_5CBB68;
extern u16 D_80211FC8_5CDF98;
extern f32 D_80211FCC_5CDF9C;

void func_801DBC0C_597BDC(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_t6;

    temp_t6 = FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    FIELD(arg0, u16 *, 0x6A) = D_80211FC8_5CDF98 + 0x8000;
    if ((FIELD(arg0, u16 *, 0x66) - D_80211FC8_5CDF98) & 0x8000) {
        FIELD(arg0, u16 *, 0x6A) += FIELD(arg0, u16 *, 0xCC);
    } else {
        FIELD(arg0, u16 *, 0x6A) = (u16) (FIELD(arg0, u16 *, 0x6A) - FIELD(arg0, u16 *, 0xCC));
    }
    temp_f0 = FIELD(D_80201514_5BD4E4, f32 *, 0x70);
    temp_f2 = FIELD(D_80201514_5BD4E4, f32 *, 0x68);
    if (D_8020FB98_5CBB68 < (f64) ((temp_f0 * temp_f0) + (temp_f2 * temp_f2))) {
        func_801DD0F0_5990C0(arg0, temp_t6, 1, 0x31);
    }
    func_801DD498_599468(arg0, temp_t6);
    func_801DB3D0_5973A0(arg0, temp_t6);
    if (FIELD(arg0, f32 *, 0x74) < D_80211FCC_5CDF9C) {
        func_801DB4DC_5974AC(arg0, temp_t6);
    }
}
