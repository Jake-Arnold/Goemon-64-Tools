typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000E3F0_EFF0(f32, u16, u8 *, u8 *);
u16 func_8000E7B4_F3B4(f32, f32, u8 *);
s32 func_80034E8C_35A8C(s32 *);
s32 func_80037890_38490(s32, s32, s32);
s32 func_8003790C_3850C(s32, s32);
s32 func_801D8738_6031B8(u8 *, s32);
s32 func_801DA20C_604C8C(u8 *, f32 *, s32 *);
s32 func_801DA314_604D94(f32 *, s32);
s32 func_801FCA5C_6274DC(u8 *);
void func_801FCE00_627880(u8 *);
extern u8 *D_80214600_63F080;
extern s32 func_801FBB80_626600;
extern s32 func_801FBCE8_626768;
typedef struct { u16 keys; u8 gap[10]; f32 axis; u8 post[8]; } Pad;
typedef struct { u8 gap[0x3B07C]; Pad states[4]; } Sys;
extern Sys *g_system_ptr;
#define SAMPLE (g_system_ptr->states[FIELD(D_80214600_63F080, s32 *, 0x1E4)])
#define INPUT SAMPLE.keys
#define AXIS SAMPLE.axis
#define STRENGTH FIELD(arg0, f32 *, 0xA0)
#define ANGLE FIELD(arg0, u32 *, 0x94)

void func_801FB63C_6260BC(u8 *arg0, u8 *arg1) {
    s32 unused1_0;
    s32 unused1_1;
    u8 *sp44;
    u8 *sp40;
    f32 sp3C;
    s32 sp38;
    s32 unused2_0;
    s32 unused2_1;
    f32 sp2C;

    sp44 = D_80214600_63F080 + 0x140;
    sp40 = D_80214600_63F080;
    sp2C = 0.0f;
    func_801D8738_6031B8(arg1, 0x42340000);
    func_801FCE00_627880(arg0);
    STRENGTH -= 0.5;
    if (INPUT & 0x10) {
        FIELD(arg0, s32 *, 0x7C) = 0;
    }
    if (INPUT & 0xC030) {
        if (FIELD(arg0, f32 *, 0x98) >= 0.0f) {
            if (AXIS > 0.5) {
                STRENGTH += 11.0;
            } else {
                STRENGTH += 9.0;
            }
        } else if (AXIS < -0.5) {
            STRENGTH += 11.0;
        } else {
            STRENGTH += 9.0;
        }
    }
    if (FIELD(arg0, f32 *, 0xA0) <= 0.0f) {
        FIELD(arg0, f32 *, 0xA0) = 0.0f;
    }
    if (FIELD(arg0, f32 *, 0xA0) >= 100.0f) {
        FIELD(arg0, f32 *, 0xA0) = 100.0f;
        FIELD(arg0, s32 *, 0x7C) = 0;
    }
    FIELD(sp40, s32 *, 0x70) = (s32) STRENGTH;
    func_801DA20C_604C8C(arg1, &sp3C, &sp38);
    if (sp3C <= 40.0f) {
        FIELD(arg0, f32 *, 0x98) = 1.0f;
    }
    if (sp3C >= 280.0f) {
        FIELD(arg0, f32 *, 0x98) = -1.0f;
    }
    if (FIELD(arg1, f32 *, 8) <= -450.0f) {
        FIELD(arg0, f32 *, 0x98) = 1.0f;
    }
    if (FIELD(arg1, f32 *, 8) >= 450.0f) {
        FIELD(arg0, f32 *, 0x98) = -1.0f;
    }
    func_801DA314_604D94(&sp2C, 0x40000000);
    ANGLE += FIELD(arg0, f32 *, 0x98);
    ANGLE += sp2C;
    if (--FIELD(arg0, s32 *, 0x80) <= 0) {
        func_8003790C_3850C(0, 0xA);
        func_80037890_38490(0, 1, 0x22222222);
        FIELD(arg0, s32 *, 0x80) = 0x14;
    }
    func_8000E3F0_EFF0(FIELD(arg0, f32 *, 0x90), FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    FIELD(arg1, u16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
    func_801FCA5C_6274DC(arg0);
    if (--FIELD(arg0, s32 *, 0x7C) <= 0) {
        if (FIELD(arg0, f32 *, 0xA0) >= 100.0f) {
            func_80034E8C_35A8C(&func_801FBB80_626600);
            return;
        }
        FIELD(sp44, s32 *, 0x34) = 0;
        FIELD(sp40, s32 *, 0x70) = 0;
        FIELD(arg0, f32 *, 0x90) = (f32)(u32) FIELD(arg1, u16 *, 0x16);
        FIELD(arg1, u16 *, 0x16) = (u16) (FIELD(arg1, u16 *, 0x16) + 0x20);
        func_80034E8C_35A8C(&func_801FBCE8_626768);
    }
}
