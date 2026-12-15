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
f32 func_80003CB8_48B8(u16, f32 *);
s32 func_801DACE0_596CB0(s32, s32, f32 *, s32, s32);
s32 func_801DC81C_5987EC(s32, s32);
u16 func_801DCD60_598D30();
extern f32 D_80211FB0_5CDF80[];
extern f32 D_80211FC0_5CDF90;
extern u16 D_80211FC6_5CDF96;
extern u16 D_80211FC8_5CDF98;
extern u16 D_80211FD0_5CDFA0;
extern u16 D_80211FD2_5CDFA2;

u8 func_801DCC68_598C38(s32 arg0, s32 arg1) {
    f32 delta[3];
    f32 sine;
    f32 cosine;
    u16 angle;
    u8 result;

    D_80211FC8_5CDF98 = func_801DCD60_598D30();
    angle = D_80211FD0_5CDFA0 + D_80211FC8_5CDF98 - D_80211FD2_5CDFA2;
    if ((u16)(angle - D_80211FC6_5CDF96 + 0x20) < 0x41) {
        return 1;
    }
    sine = func_80003CB8_48B8(angle, &cosine);
    delta[0] = D_80211FC0_5CDF90 * cosine - D_80211FB0_5CDF80[0];
    delta[2] = D_80211FC0_5CDF90 * sine - D_80211FB0_5CDF80[2];
    delta[1] = 0.0f;
    result = func_801DACE0_596CB0(arg0, arg1, delta, 0, 0x3F01);
    if (result) {
        func_801DC81C_5987EC(arg0, arg1);
    }
    return result;
}
