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

extern u8 func_80012090_12C90[];
#define call_func_80012500_13100 ((s32 (*)(s32, s32))func_80012090_12C90)
extern u8 func_80012348_12F48[];
#define call_func_800127B8_133B8 ((void (*)(s32, s32, f32, s32))func_80012348_12F48)
extern u8 func_800123A8_12FA8[];
#define call_func_80012818_13418 ((void (*)(s32, s32, f32, s32))func_800123A8_12FA8)
extern u8 func_80012490_13090[];
#define call_func_80012900_13500 ((s32 (*)(s32, s32))func_80012490_13090)
extern u8 func_800124C8_130C8[];
#define call_func_80012938_13538 ((u8 *(*)(s32))func_800124C8_130C8)
extern u8 func_800124D0_130D0[];
#define call_func_80012940_13540 ((s32 (*)(u8 *, s32))func_800124D0_130D0)
extern u8 func_80034E84_35A84[];
#define call_func_80035214_35E14 ((s32 (*)(u8 *, s32 *))func_80034E84_35A84)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((s32 (*)(s32 *))func_80034E8C_35A8C)
extern u8 *D_8020151C_5BD4EC;
extern u8 *D_80201538_5BD508;
extern s32 func_08002374_6B6274;
extern s32 func_08002800_6B6700;

void func_08002130_6B6030(u8 *arg0, s32 arg1) {
    s32 sp44;
    u8 *temp_v0_2;
    u8 *sp3C;
    u8 *temp_s0;
    s32 sp34;
    s32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;

    sp44 = FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    sp3C = FIELD(arg0, u8 **, 0x18);
    sp30 = FIELD(arg0, s32 *, 0xD0);
    sp2C = (f32) (u32) FIELD(arg0, u16 *, 0xD4);
    sp28 = (f32) (u32) FIELD(arg0, u16 *, 0xD6);
    sp24 = (f32) (u32) FIELD(arg0, u16 *, 0xD8);
    sp20 = (f32) (u32) FIELD(arg0, u16 *, 0xDA);
    FIELD(arg0, s32 *, 0x60) = 0;
    FIELD(arg0, s32 *, 0x64) = 2;
    sp34 = call_func_80012940_13540(arg0, 0);
    call_func_80012500_13100(sp34, sp30 << 6);
    temp_s0 = (u8 *)((u32)arg0 - 0xFFFFFF30U);
    FIELD(temp_s0, s32 *, 0) = sp34;
    call_func_800127B8_133B8(sp34, FIELD(sp3C, s32 *, 8), FIELD(sp3C, f32 *, 0xC) + 20.0f, FIELD(sp3C, s32 *, 0x10));
    call_func_80012818_13418(FIELD(temp_s0, s32 *, 0), FIELD(D_8020151C_5BD4EC, s32 *, 8), FIELD(D_8020151C_5BD4EC, f32 *, 0xC) + 20.0f, FIELD(D_8020151C_5BD4EC, s32 *, 0x10));
    FIELD(temp_s0, s32 *, 8) = sp44;
    FIELD(temp_s0, s32 *, 4) = sp30;
    FIELD(temp_s0, f32 *, 0xC) = sp2C;
    FIELD(temp_s0, f32 *, 0x10) = sp28;
    FIELD(temp_s0, f32 *, 0x14) = sp24;
    FIELD(temp_s0, f32 *, 0x18) = sp20;
    call_func_80012900_13500(FIELD(temp_s0, s32 *, 0), sp44);
    temp_v0_2 = call_func_80012938_13538(FIELD(temp_s0, s32 *, 0));
    FIELD(temp_v0_2, s16 *, 0x48) = 8;
    FIELD(temp_v0_2, s16 *, 0x4A) = 0x10;
    FIELD(temp_v0_2, s16 *, 0x4C) = 0x138;
    FIELD(temp_v0_2, s16 *, 0x4E) = 0xE0;
    FIELD(temp_v0_2, f32 *, 0x1C) = 10.0f;
    call_func_80035214_35E14(arg0, &func_08002800_6B6700);
    call_func_8003521C_35E1C(&func_08002374_6B6274);
}
