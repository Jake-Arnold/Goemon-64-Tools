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

extern u16 D_80211FC4_5CDF94;
extern u16 D_80211F90_5CDF60;
extern f32 D_80211FD8_5CDFA8;
extern void func_801DD5AC_59957C(void *, void *, u16, u16);
void func_801DD498_599468(void *self, void *target) {
    f32 y;
    f32 co;
    f32 vec[3];
    f32 d;
    f32 len;
    if ((u16)(D_80211FC4_5CDF94 + 0x4000) < (u16)(D_80211F90_5CDF60 + 0x4000)) {
        y = func_80003CB8_48B8(D_80211F90_5CDF60, &co);
        len = D_80211FBC_5CDF8C;
        d = len * co;
        vec[0] = (d * D_80211FB0_5CDF80[0]) / D_80211FC0_5CDF90 - D_80211FB0_5CDF80[0];
        vec[1] = len * y - D_80211FB0_5CDF80[1];
        vec[2] = (d * D_80211FB0_5CDF80[2]) / D_80211FC0_5CDF90 - D_80211FB0_5CDF80[2];
        func_801DACE0_596CB0(self, target, vec, 0, 0x3E00);
    }
    if (D_80211FD8_5CDFA8 < D_80211FC0_5CDF90) {
        func_801DD5AC_59957C(self,target,3,0x10);
    } else {
        func_801DD5AC_59957C(self,target,0x120,0x400);
    }
}
