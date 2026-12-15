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

s32 func_80034E8C_35A8C(void (*)(void));
s32 func_801D8738_6031B8(u8 *, f32);
s32 func_801D8D1C_60379C(u8 *, s32 *, s32, s32);
s32 func_801D90C0_603B40();
s32 func_801D9138_603BB8();
s32 func_801DB350_605DD0(u8 *, s32, s32, s32, s32);
s32 func_801DB4B8_605F38(u8 *, s32, f32, f32);
s32 func_801DBC7C_6066FC(u8 *, f32, f32, f32, f32);
s32 func_801DBF1C_60699C(u8 *, f32, f32, f32, f32);
s32 func_801EAB80_615600(u8 *);
s32 func_801F4584_61F004(u8 *);
s32 func_801F45D0_61F050(u8 *);
s32 func_801F4998_61F418();
extern s32 D_802107C4_63B244;
extern u8 *D_80214600_63F080;
extern void func_801EA704_615184(void);
extern void func_801EB754_6161D4(void);

void func_801EAA08_615488(u8 *arg0, u8 *arg1) {
    u8 *sp2C;
    u8 *sub;

    sp2C = D_80214600_63F080 + 0x140;
    func_801F4998_61F418();
    FIELD(arg0, s32 *, 0xE0) = 0;
    FIELD(arg0, s32 *, 0xD8) = 0;
    FIELD(arg0, s32 *, 0xB0) = 1;
    if (func_801D90C0_603B40() != 0) {
        func_80034E8C_35A8C(&func_801EA704_615184);
        return;
    }
    if (func_801D9138_603BB8() != 0) {
        FIELD(D_80214600_63F080, s8 *, 0x2C4) = 1;
        return;
    }
    if (FIELD(sp2C, u8 *, 0xE) == 2) {
        func_80034E8C_35A8C(&func_801EB754_6161D4);
        return;
    }
    func_801EAB80_615600(arg0);
    sub = D_80214600_63F080 + 0x178;
    FIELD(sub, s8 *, 0x18) = 1;
    func_801D8738_6031B8(arg1, 40.0f);
    func_801D8D1C_60379C(arg0, &D_802107C4_63B244, 0, 0);
    func_801DBC7C_6066FC(arg0, -300.0f, 300.0f, 0.1f, 4.0f);
    func_801DBF1C_60699C(arg0, -600.0f, -200.0f, 0.1f, 3.0f);
    func_801DB350_605DD0(arg0, FIELD(arg0, s32 *, 0x70), FIELD(arg0, s32 *, 0x78), func_801DB4B8_605F38(arg0, 0x30, 4.0f, 3.0f) & 0xFFFF, FIELD(arg0, s32 *, 0xB4));
    func_801F4584_61F004(arg0);
    func_801F45D0_61F050(arg0);
}
