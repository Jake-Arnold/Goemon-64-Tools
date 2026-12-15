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
s32 func_801DD19C_59916C(void *, void *, s32, s32, s32);
void func_801DD5AC_59957C(void *, void *, u16, u16);
extern u16 D_80211FC4_5CDF94;
extern s16 D_80211FDC_5CDFAC;
extern s16 D_80211FE0_5CDFB0;

s32 func_801DC614_5985E4(void *arg0, void *arg1) {
    s32 delta;
    D_80211FDC_5CDFAC = 1;
    M2C_FIELD(arg0, u8 *, 0xBD) = M2C_FIELD(arg0, u8 *, 0xAA) = 0;
    if (func_801DD19C_59916C(arg0, arg1, 8, 0x80, 0xD00) == 0xFF) {
        D_80211FDC_5CDFAC = 1;
        M2C_FIELD(arg0, u8 *, 0xBD) = M2C_FIELD(arg0, u8 *, 0xAA) = 0;
        D_80211FE0_5CDFB0 = 0;
        func_801DD5AC_59957C(arg0, arg1, 0x200, 0x600);
        delta = M2C_FIELD(arg0, u16 *, 0x6E) - D_80211FC4_5CDF94;
        delta += 8;
        if ((u16)delta < 0x10) {
            M2C_FIELD(arg0, u8 *, 0xE1) = (u8) (M2C_FIELD(arg0, u8 *, 0xE1) + 1);
            return 1;
        }
    }
    return 0;
}
