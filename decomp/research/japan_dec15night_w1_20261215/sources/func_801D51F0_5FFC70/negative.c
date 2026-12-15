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

s32 func_8000DB18_E718(s32);
s32 func_80037890_38490(s32, s32, s32);
s32 func_8003790C_3850C(s32, s32);
s32 func_80038838_39438(s32);
s32 func_801D4B0C_5FF58C(u8 *, s32);
s32 func_801E57A8_610228(u8 *, f32, u8, u8, f32, f32, f32, f32);
extern f32 D_80212890_63D310;
extern f32 D_80212894_63D314;
extern f32 D_80212898_63D318;
extern f32 D_8021289C_63D31C;
extern f32 D_802128A0_63D320;
extern f32 D_802128A4_63D324;
extern f32 D_802128A8_63D328;
extern f32 D_802128AC_63D32C;
extern f32 D_802128B0_63D330;
extern f32 D_802128B4_63D334;
extern f32 D_802128B8_63D338;
extern f32 D_802128BC_63D33C;
extern f32 D_802128C0_63D340;
extern u8 *D_80214600_63F080;

void func_801D51F0_5FFC70(u8 *arg0, s32 arg1) {
    u8 *sp4C;
    s32 frame_pad[2];
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 temp_f20;
    u8 *temp_v0;

    sp4C = FIELD(arg0, u8 **, 0x90);
    temp_v0 = FIELD(sp4C, u8 **, 0x18);
    temp_f20 = FIELD(temp_v0, f32 *, 0x1C);
    sp40 = FIELD(temp_v0, f32 *, 8);
    sp3C = FIELD(temp_v0, f32 *, 0xC);
    sp38 = FIELD(temp_v0, f32 *, 0x10);
    if (FIELD(arg0, s32 *, 0x7C) == 2) {
        func_801E57A8_610228(sp4C, 0.2f, 0x17, 7, D_80212890_63D310, (21.0f * temp_f20) + sp40, (-25.0f * temp_f20) + sp3C, (-60.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 8) {
        func_801E57A8_610228(sp4C, 0.2f, 0x17, 3, D_80212894_63D314, (-40.0f * temp_f20) + sp40, (-30.0f * temp_f20) + sp3C, (-60.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 5) {
        func_801E57A8_610228(sp4C, 0.23f, 0x17, 7, D_80212898_63D318, (-20.0f * temp_f20) + sp40, (-30.0f * temp_f20) + sp3C, (-56.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 1) {
        func_801E57A8_610228(sp4C, 0.28f, 0x17, 4, D_8021289C_63D31C, (60.0f * temp_f20) + sp40, (-30.0f * temp_f20) + sp3C, (-50.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 4) {
        func_801E57A8_610228(sp4C, 0.28f, 0x17, 4, D_802128A0_63D320, (-60.0f * temp_f20) + sp40, (-30.0f * temp_f20) + sp3C, (-40.0f * temp_f20) + sp38);
    }
    if (--FIELD(arg0, s32 *, 0x7C) == 0) {
        FIELD(arg0, s32 *, 0x7C) = 0xA;
    }
    if (FIELD(arg0, s32 *, 0x80) == 0x50) {
        func_801E57A8_610228(sp4C, 0.3f, 0x14, 5, D_802128A4_63D324, (-25.0f * temp_f20) + sp40, (30.0f * temp_f20) + sp3C, (-65.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x80) == 0x46) {
        func_801E57A8_610228(sp4C, 0.1f, 0x18, 5, D_802128A8_63D328, (-15.0f * temp_f20) + sp40, (-28.0f * temp_f20) + sp3C, (-60.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x80) == 0x3C) {
        func_801E57A8_610228(sp4C, 0.25f, 0x14, 5, D_802128AC_63D32C, (55.0f * temp_f20) + sp40, (30.0f * temp_f20) + sp3C, (-35.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x80) == 0x32) {
        func_801E57A8_610228(sp4C, 0.25f, 0x14, 5, D_802128B0_63D330, (15.0f * temp_f20) + sp40, (30.0f * temp_f20) + sp3C, (-65.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x80) == 0x28) {
        func_801E57A8_610228(sp4C, 0.06f, 0x16, 5, D_802128B4_63D334, (28.0f * temp_f20) + sp40, (-27.0f * temp_f20) + sp3C, (-60.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x80) == 0x1E) {
        func_801E57A8_610228(sp4C, 0.3f, 0x14, 5, D_802128B8_63D338, (-50.0f * temp_f20) + sp40, (24.0f * temp_f20) + sp3C, (-40.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x80) == 0x14) {
        func_801E57A8_610228(sp4C, 0.2f, 0x1C, 5, D_802128BC_63D33C, (70.0f * temp_f20) + sp40, (-30.0f * temp_f20) + sp3C, (-25.0f * temp_f20) + sp38);
    }
    if (FIELD(arg0, s32 *, 0x80) == 0xA) {
        func_801E57A8_610228(sp4C, 0.2f, 0x1B, 5, D_802128C0_63D340, (-70.0f * temp_f20) + sp40, (-30.0f * temp_f20) + sp3C, (-25.0f * temp_f20) + sp38);
    }
    if (--FIELD(arg0, s32 *, 0x80) == 0) {
        FIELD(arg0, s32 *, 0x80) = (s32) ((func_8000DB18_E718(0x190) / 10) + 0x50);
    }
    if (--FIELD(arg0, s32 *, 0x94) == 0) {
        func_801D4B0C_5FF58C(sp4C, 0);
        FIELD(arg0, s32 *, 0x94) = (s32) ((func_8000DB18_E718(0x64) / 10) + 0x14);
    }
    if ((s32) FIELD(D_80214600_63F080, u8 *, 0x2C1) < 2) {
        if (--FIELD(arg0, s32 *, 0x98) == 0) {
            FIELD(arg0, s32 *, 0x98) = (s32) ((func_8000DB18_E718(0x190) / 10) + 0x14);
            func_80038838_39438(0x242);
        }
        if (--FIELD(arg0, s32 *, 0x9C) == 0) {
            func_8003790C_3850C(0, 0xA);
            func_80037890_38490(0, 1, 0x33333333);
            FIELD(arg0, s32 *, 0x9C) = 0x1E;
        }
    } else {
        if (--FIELD(arg0, s32 *, 0x9C) == 0) {
            func_8003790C_3850C(0, 0x14);
            func_80037890_38490(0, 1, 0xAAAAAAAA);
            FIELD(arg0, s32 *, 0x9C) = 0x14;
        }
    }
}
