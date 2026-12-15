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
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern f32 D_80211FB0_5CDF80[];
extern f32 D_80211FBC_5CDF8C;
extern f32 D_80211FC0_5CDF90;
extern f32 func_80003CB8_48B8(u16, f32 *);
extern u16 func_801DD34C_59931C(void *, void *, u16, u16);
extern s32 func_801DACE0_596CB0(void *, void *, f32 *, s32, s32);

void func_801DD5AC_59957C(void *self, void *target, u16 speed, u16 angle) {
    f32 vec[3];
    f32 y;
    f32 d;
    f32 co;
    u16 result;
    f32 len;
    result = func_801DD34C_59931C(self, target, speed, angle);
    y = func_80003CB8_48B8(result, &co);
    len = D_80211FBC_5CDF8C;
    d = len * co;
    vec[0] = (d * D_80211FB0_5CDF80[0]) / D_80211FC0_5CDF90 - D_80211FB0_5CDF80[0];
    vec[1] = len * y - D_80211FB0_5CDF80[1];
    vec[2] = (d * D_80211FB0_5CDF80[2]) / D_80211FC0_5CDF90 - D_80211FB0_5CDF80[2];
    func_801DACE0_596CB0(self, target, vec, 0, 0x3F00);
}
