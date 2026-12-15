typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

f32 func_80003D40_4940(u16);
f32 func_80003DD0_49D0(u16);
s32 func_8000DB18_E718(s32);
s32 func_8000F198_FD98(s32, u8 *, u8 *, f32);
s32 func_80034E9C_35A9C(u8 *, void (*)(void));
s32 func_801D88EC_60336C(u8 *, s32 *);
s32 func_801FC7A4_627224(u8 *);
extern s32 D_802109A8_63B428;
extern u8 *D_80214600_63F080;
extern void func_801F6C2C_6216AC(void);

void func_801F6AC4_621544(u8 *arg0, s32 arg1, f32 arg2) {
    u8 *temp_s1;

    temp_s1 = FIELD(arg0, u8 **, 0x18);
    func_801D88EC_60336C(arg0, &D_802109A8_63B428);
    FIELD(arg0, f32 *, 0x70) = (f32) (func_80003D40_4940(FIELD(temp_s1, u16 *, 0x16)) * arg2);
    FIELD(arg0, f32 *, 0x78) = (f32) (func_80003DD0_49D0(FIELD(temp_s1, u16 *, 0x16)) * arg2);
    func_801FC7A4_627224(arg0);
    if (FIELD(temp_s1, f32 *, 8) > 0.0f) {
        FIELD(arg0, f32 *, 0xB0) = (f32) (-0x64 - func_8000DB18_E718(0x1F4));
        FIELD(arg0, f32 *, 0xB4) = (f32) (func_8000DB18_E718(0x8C) - 0x6E);
        FIELD(arg0, f32 *, 0xB8) = (f32) (-0xC8 - func_8000DB18_E718(0x258));
    } else {
        FIELD(arg0, f32 *, 0xB0) = (f32) (func_8000DB18_E718(0x1F4) + 0x64);
        FIELD(arg0, f32 *, 0xB4) = (f32) (func_8000DB18_E718(0x8C) - 0x6E);
        FIELD(arg0, f32 *, 0xB8) = (f32) (-0xC8 - func_8000DB18_E718(0x258));
    }
    FIELD(arg0, s32 *, 0x7C) = arg1;
    func_8000F198_FD98(0x281, D_80214600_63F080 + 0xA0, temp_s1, 1500.0f);
    func_80034E9C_35A9C(arg0, &func_801F6C2C_6216AC);
}
