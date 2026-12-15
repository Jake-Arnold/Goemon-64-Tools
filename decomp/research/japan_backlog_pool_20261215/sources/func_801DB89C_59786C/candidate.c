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
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
void func_801DB3D0_5973A0(void *, s32);
void func_801DB4DC_5974AC(void *, s32);
void func_801DB6A8_597678(void *, s32);
void func_801DD0F0_5990C0(void *, s32, s32, s32);
void func_801DD498_599468(void *, s32);
extern void *D_80201514_5BD4E4;
extern f32 D_80211FC0_5CDF90;
extern u16 D_80211FC6_5CDF96;
extern f32 D_80211FD8_5CDFA8;

void func_801DB89C_59786C(void *arg0, void *arg1) {
    s32 sp24;

    sp24 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    if (M2C_FIELD(arg0, u8 *, 0xBD) != 0) {
        M2C_FIELD(arg0, u8 *, 0xAB) = 0U;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801DD0F0_5990C0(arg0, sp24, 0x120, 0x120);
    } else if ((D_80211FC0_5CDF90 < D_80211FD8_5CDFA8) && ((u16)(M2C_FIELD(arg0,u16 *,0x66) - D_80211FC6_5CDF96 + 0xB800) < 0x7000)) {
        if ((M2C_FIELD(arg0,u16 *,0x66) - D_80211FC6_5CDF96) & 0x8000) {
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0,u16 *,0x66) - 0x4000);
        } else {
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0,u16 *,0x66) + 0x4000);
        }
        M2C_FIELD(arg0, u8 *, 0xAB) = 1U;
    } else if ((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 0x15) {
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, u8 *, 0xAB) = 0U;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801DD0F0_5990C0(arg0, sp24, 0x12, 0x200);
    } else {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_80211FC6_5CDF96;
        M2C_FIELD(arg0, u8 *, 0xAB) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    }
    func_801DD498_599468(arg0, sp24);
    func_801DB3D0_5973A0(arg0, sp24);
    if ((((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 0x15) && (M2C_FIELD(arg0, u16 *, 0xA8) & 0x10)) || (M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, void **, 0x5C), u8 *, 0x18) & 1)) {
        func_801DB4DC_5974AC(arg0, sp24);
        return;
    }
    if ((D_80211FC0_5CDF90 < D_80211FD8_5CDFA8) || (M2C_FIELD(arg0, u8 *, 0xAB) != 0)) {
        func_801DB6A8_597678(arg0, sp24);
    }
}
