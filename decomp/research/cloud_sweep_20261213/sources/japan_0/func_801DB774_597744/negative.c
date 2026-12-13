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
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
M2C_UNK func_801DB3D0_5973A0();
M2C_UNK func_801DB4DC_5974AC();
M2C_UNK func_801DD0F0_5990C0();
M2C_UNK func_801DD498_599468();
extern f64 D_8020FB88_5CBB58;
extern f32 D_80211FC0_5CDF90;
extern u16 D_80211FC6_5CDF96;
extern f32 D_80211FD4_5CDFA4;
extern f32 D_80211FD8_5CDFA8;

void func_801DB774_597744(u8 *arg0, u8 *arg1) {
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    if (M2C_FIELD(arg0, u8 *, 0xBD) != 0) {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801DD0F0_5990C0(arg0, temp_t6, 0x120, 0x120);
    } else if ((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 0x15) {
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801DD0F0_5990C0(arg0, temp_t6, 0x12, 0x210);
    } else {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_80211FC6_5CDF96;
        M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    }
    func_801DD498_599468(arg0, temp_t6);
    func_801DB3D0_5973A0(arg0, temp_t6);
    if ((D_8020FB88_5CBB58 < (f64) D_80211FD4_5CDFA4) || ((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 0x15) || (D_80211FC0_5CDF90 < D_80211FD8_5CDFA8) || (M2C_FIELD(arg0, u8 *, 0xBD) != 0)) {
        func_801DB4DC_5974AC(arg0, temp_t6);
    }
}
