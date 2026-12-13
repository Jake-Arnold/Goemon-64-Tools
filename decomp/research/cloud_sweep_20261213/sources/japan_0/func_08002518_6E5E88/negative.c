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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_80003D40_4940;
#define func_80003D40_4940 ((f32 (*)(u16))&func_80003D40_4940)
extern char func_80003DD0_49D0;
#define func_80003DD0_49D0 ((f32 (*)(u16))&func_80003DD0_49D0)
extern char func_80029A88_2A688;
#define func_80029A88_2A688 ((s32 (*)(f32, f32, f32))&func_80029A88_2A688)
extern char func_8021BF18_5D74A8;
#define func_8021BF18_5D74A8 ((s32 (*)(s8 *, M2C_UNK *, M2C_UNK))&func_8021BF18_5D74A8)
extern char func_8021E024_5D95B4;
#define func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))&func_8021E024_5D95B4)
extern char func_8021EB78_5DA108;
#define func_8021EB78_5DA108 ((M2C_UNK (*)(s32, f32))&func_8021EB78_5DA108)
extern M2C_UNK func_80216ED8_5D2468;

void func_08002518_6E5E88(s8 *arg0, s8 *arg1) {
    f32 sp2C;
    f32 z;
    s32 temp_v0_2;


    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x41);
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) (M2C_FIELD(arg1, u16 *, 0x18) + 0x40);
    if (M2C_FIELD(arg1, f32 *, 0xC) < -53.0f) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    }
    sp2C = M2C_FIELD(arg1, f32 *, 8) + (func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16)) * -20.0f);
    z = M2C_FIELD(arg1, f32 *, 0x10) + (func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16)) * 20.0f);
    if ((func_80029A88_2A688(sp2C, M2C_FIELD(arg1, f32 *, 0xC) + 10.0f, z) != 0) || M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        temp_v0_2 = func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
        if (temp_v0_2 != 0) {
            func_8021EB78_5DA108(temp_v0_2, (f32) (((f64) (f32) func_8021E024_5D95B4(5) / 10.0) + 2.0));
        }
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    }
}
