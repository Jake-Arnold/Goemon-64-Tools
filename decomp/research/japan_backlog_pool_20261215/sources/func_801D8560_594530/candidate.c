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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

f32 func_80003BF8_47F8(u16);
f32 func_80003C58_4858(u16);
f32 func_80003CB8_48B8(u16, f32 *);
f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
M2C_UNK func_8002C654_2D254(void *, f32, f32, f32, f32, f32, f32, f32);
extern void *D_8020151C_5BD4EC;
extern f32 D_80211FB0_5CDF80[3];
extern f32 D_80211FBC_5CDF8C;
extern f32 D_80211FC0_5CDF90;

void func_801D8560_594530(void *arg0, void *arg1) {
    u8 pad[8];
    struct { u8 dummy[24]; f32 delta[3]; u8 dummy2[20]; s16 flag; u8 dummy3[6]; } sp48;
    u8 pad2[8];
    f32 sp3C;
    f32 sp38;
    f32 temp_f2;

    sp3C = func_80003CB8_48B8(M2C_FIELD(arg0, u16 *, 0x6A), &sp38);
    D_80211FC0_5CDF90 = func_80003C58_4858(M2C_FIELD(arg0, u16 *, 0x6E)) * D_80211FBC_5CDF8C;
    M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 0) = (f32) (D_80211FC0_5CDF90 * sp38);
    M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 8) = (f32) (D_80211FC0_5CDF90 * sp3C);
    M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 4) = (f32) (func_80003BF8_47F8(M2C_FIELD(arg0, u16 *, 0x6E)) * D_80211FBC_5CDF8C);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x14) = (f32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
    func_8002C654_2D254(&sp48, M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 0), M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 4), M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 8), 2000.0f);
    if (sp48.flag == 0x7FFF) {
        temp_f2 = (f32) (1.0 - (((f64) sqrtf((sp48.delta[2] * sp48.delta[2]) + ((sp48.delta[1] * sp48.delta[1]) + (sp48.delta[0] * sp48.delta[0]))) + 1.0) / (f64) D_80211FBC_5CDF8C));
        if (temp_f2 > 0.0f) {
            M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 0) = (f32) (M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 0) * temp_f2);
            M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 4) = (f32) (M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 4) * temp_f2);
            M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 8) = (f32) (M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 8) * temp_f2);
        }
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 0));
    M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) + M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 0x14) + M2C_FIELD(&D_80211FB0_5CDF80, f32 *, 8));
}
