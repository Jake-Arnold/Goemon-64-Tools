typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef s32 M2C_UNK;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
extern char D_8000EEAC;
#define CALL_D_8000EEAC ((M2C_UNK (*)(void *, s32, s32, s32, f32, f32, s32, s32))&D_8000EEAC)
extern char D_80012304;
#define CALL_D_80012304 ((M2C_UNK (*)(s32))&D_80012304)
extern char D_80012380;
#define CALL_D_80012380 ((s32 (*)(s32))&D_80012380)
extern char D_800124A0;
#define CALL_D_800124A0 ((M2C_UNK (*)(s32, M2C_UNK))&D_800124A0)
extern char D_800124AC;
#define CALL_D_800124AC ((M2C_UNK (*)(s32, M2C_UNK))&D_800124AC)
extern char D_80012500;
#define CALL_D_80012500 ((M2C_UNK (*)(s32, M2C_UNK))&D_80012500)
extern char D_80012518;
#define CALL_D_80012518 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))&D_80012518)
extern char D_800125F0;
#define CALL_D_800125F0 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK *, M2C_UNK, s32))&D_800125F0)
extern char D_80012628;
#define CALL_D_80012628 ((M2C_UNK (*)(s32, s32, f32, s32))&D_80012628)
extern char D_800127B8;
#define CALL_D_800127B8 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))&D_800127B8)
extern char D_80012818;
#define CALL_D_80012818 ((M2C_UNK (*)(s32, M2C_UNK, f32, s32))&D_80012818)
extern char D_80012878;
#define CALL_D_80012878 ((M2C_UNK (*)(s32, s32))&D_80012878)
extern char D_80012900;
#define CALL_D_80012900 ((M2C_UNK (*)(s32, s32))&D_80012900)
extern char D_80012940;
#define CALL_D_80012940 ((s32 (*)(void *, M2C_UNK))&D_80012940)
extern char D_80014B74;
#define CALL_D_80014B74 ((M2C_UNK (*)(s32, void *))&D_80014B74)
extern char D_80023DF0;
#define CALL_D_80023DF0 ((M2C_UNK (*)(M2C_UNK))&D_80023DF0)
extern char D_80024088;
#define CALL_D_80024088 ((M2C_UNK (*)(M2C_UNK))&D_80024088)
extern char D_800240DC;
#define CALL_D_800240DC ((s32 (*)(M2C_UNK))&D_800240DC)
extern char D_80034ED4;
#define CALL_D_80034ED4 ((M2C_UNK (*)(void))&D_80034ED4)
extern char D_80034EF8;
#define CALL_D_80034EF8 ((M2C_UNK (*)(s32))&D_80034EF8)
extern char D_80035020;
#define CALL_D_80035020 ((M2C_UNK (*)(void))&D_80035020)
extern char D_80036D2C;
#define CALL_D_80036D2C ((M2C_UNK (*)(void *, s32, s32, s32, s32, s32, s32))&D_80036D2C)
extern char D_80038B98;
#define CALL_D_80038B98 ((M2C_UNK (*)(s32))&D_80038B98)
extern char D_80038BC8;
#define CALL_D_80038BC8 ((M2C_UNK (*)(s32))&D_80038BC8)
extern char D_8003D310;
#define CALL_D_8003D310 ((M2C_UNK (*)(M2C_UNK))&D_8003D310)
extern char D_8003F1D8;
#define CALL_D_8003F1D8 ((s32 (*)(void))&D_8003F1D8)
extern char D_801DACDC;
#define CALL_D_801DACDC ((M2C_UNK (*)(void *, M2C_UNK))&D_801DACDC)
extern char D_801FA4FC;
#define CALL_D_801FA4FC ((M2C_UNK (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32))&D_801FA4FC)
extern s32 func_08000B9C_72A13C(void *);
extern M2C_UNK func_08000C08_72A1A8(s32);
extern M2C_UNK func_08000C44_72A1E4(s32, M2C_UNK);
extern s32 func_08000C88_72A228(s32);
extern M2C_UNK func_08000CA0_72A240(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_08000EF0_72A490(s32);
extern M2C_UNK func_08000F2C_72A4CC(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_08000F50_72A4F0(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_08000F70_72A510(s32, M2C_UNK);
void *func_08001090_72A630(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32); /* static */
extern M2C_UNK func_080012AC_72A84C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_080012E4_72A884(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern s8 D_800C7AE0;
extern s32 D_8015C5C8;
extern M2C_UNK D_8015C608;
extern s32 D_8015CCE0;
extern void *D_801FC604;
extern void *D_801FC60C;
extern void *D_801FC624;
extern void *D_801FC628;
extern M2C_UNK D_08001380_72A920;                   /* unable to generate initializer: unknown type */

void func_08000090_729630(void *arg0, void *arg1) {
    struct { M2C_UNK (*volatile callback)(s32, M2C_UNK); u32 unknown[3]; void *effect; u32 trailing; } local;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    u32 temp_v1;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_v0_3;
    void *temp_v0_4;

    arg1 = M2C_FIELD(arg0, void **, 0xD0);
    temp_v1 = M2C_FIELD(arg1, u32 *, 0);
    temp_a1 = arg1;
    switch (temp_v1) {
    case 0:
        if ((M2C_FIELD(&D_8015C608, s32 *, 0x250) != 0) && (M2C_FIELD(&D_8015C608, s32 *, 0x254) != 0) && (M2C_FIELD(&D_8015C608, s32 *, 0x258) != 0) && (M2C_FIELD(&D_8015C608, s32 *, 0x25C) != 0)) {
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (temp_v1 + 1);
            break;
        }
        ((M2C_UNK (*)(s32))&D_80014B74)(D_8015C5C8 + 0xC7FA4);
        CALL_D_80035020();
        return;
    case 1:
        temp_v0 = func_08000B9C_72A13C(arg0);
        M2C_FIELD(temp_a1, s32 *, 8) = temp_v0;
        func_08000C44_72A1E4(temp_v0, 0x66);
        M2C_FIELD(temp_a1, s32 *, 0x14) = (s32) (M2C_FIELD(D_801FC628, s32 *, 0x2C) & 0x8FFFFFFE);
        temp_v0_2 = CALL_D_80012940(arg0, 0);
        M2C_FIELD(temp_a1, s32 *, 0x10) = temp_v0_2;
        CALL_D_80012878(temp_v0_2, M2C_FIELD(temp_a1, s32 *, 0x14));
        M2C_FIELD(D_801FC628, s8 *, 0x64) = 1;
        (local.callback = CALL_D_800124A0)(M2C_FIELD(temp_a1, s32 *, 0x10), 0x41F00000);
        CALL_D_800124AC(M2C_FIELD(temp_a1, s32 *, 0x10), 0x45200000);
        local.callback(M2C_FIELD(temp_a1, s32 *, 0x10), 0x42700000);
        CALL_D_80012628(M2C_FIELD(temp_a1, s32 *, 0x10), M2C_FIELD(D_801FC60C, s32 *, 8), M2C_FIELD(D_801FC60C, f32 *, 0xC), M2C_FIELD(D_801FC60C, s32 *, 0x10));
        local.callback(M2C_FIELD(temp_a1, s32 *, 0x10), 0x40A00000);
        CALL_D_800125F0(M2C_FIELD(temp_a1, s32 *, 0x10), 2, &D_08001380_72A920, 0x3F800000, 0x78);
        CALL_D_80023DF0(0);
        M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        break;
    case 2:
        if ((func_08000C88_72A228(M2C_FIELD(temp_a1, s32 *, 8)) == 0) && (CALL_D_80012380(M2C_FIELD(temp_a1, s32 *, 0x10)) == 0)) {
            CALL_D_8003D310(0x1F6);
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        }
        break;
    case 3:
        if (CALL_D_8003F1D8() == 0) {
            if (CALL_D_800240DC(0x6C) != 0) {
                CALL_D_80024088(0x6C);
            }
            (local.callback = CALL_D_800124A0)(M2C_FIELD(temp_a1, s32 *, 0x10), 0x42700000);
            CALL_D_80012628(M2C_FIELD(temp_a1, s32 *, 0x10), 0, M2C_FIELD(D_801FC60C, f32 *, 0xC), M2C_FIELD(D_801FC60C, s32 *, 0x10));
            local.callback(M2C_FIELD(temp_a1, s32 *, 0x10), 0x42B40000);
            CALL_D_80012518(M2C_FIELD(temp_a1, s32 *, 0x10), 0, 0xC296CCCD, 0x44036CCD);
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        }
        break;
    case 4:
        if (CALL_D_80012380(M2C_FIELD(temp_a1, s32 *, 0x10)) == 0) {
            CALL_D_8003D310(0x1F9);
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        }
        break;
    case 5:
        if (CALL_D_8003F1D8() == 0) {
            if (CALL_D_800240DC(0x6B) != 0) {
                M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
            } else {
                temp_a0_2 = M2C_FIELD(temp_a1, s32 *, 8);
                if (temp_a0_2 != 0) {
                    func_08000C08_72A1A8(temp_a0_2);
                }
                if (M2C_FIELD(temp_a1, s32 *, 0x10) != 0) {
                    M2C_FIELD(D_801FC624, s8 *, 0xD0) = 0x3C;
                    M2C_FIELD(D_801FC628, s8 *, 0x64) = 0;
                    CALL_D_80012500(M2C_FIELD(temp_a1, s32 *, 0x10), 0x1400);
                    CALL_D_80012304(M2C_FIELD(temp_a1, s32 *, 0x10));
                }
                CALL_D_80014B74(D_8015C5C8 + 0xC7FA4, M2C_FIELD(arg0, void **, 0xD0));
                CALL_D_80034ED4();
            }
        }
        break;
    case 6:
        if (M2C_FIELD(D_801FC604, u8 *, 0x60) == 0) {
            M2C_FIELD(M2C_FIELD(D_801FC604, void **, 0x5C), s16 *, 0x86) = 0;
            M2C_FIELD(M2C_FIELD(D_801FC604, void **, 0x5C), s8 *, 0x84) = 2;
            CALL_D_801DACDC(D_801FC604, 0);
        }
        D_8015CCE0 = 0x32;
        func_08000EF0_72A490(M2C_FIELD(temp_a1, s32 *, 0xC));
        temp_v0_3 = func_08001090_72A630(M2C_FIELD(temp_a1, s32 *, 0xC), 0xFF, 0xFF, 0x32, 0x3C, 1.15f);
        local.effect = temp_v0_3;
        func_080012AC_72A84C(temp_v0_3, 0x41A00000, 0xC2700000, 0x43140000);
        func_080012E4_72A884(local.effect, 0x100, 0, 0);
        temp_v0_4 = func_08001090_72A630(M2C_FIELD(temp_a1, s32 *, 0xC), 0xFF, 0xFF, 0x32, 0x3C, 1.15f);
        local.effect = temp_v0_4;
        func_080012AC_72A84C(temp_v0_4, 0xC1F00000, 0xC2700000, 0x43140000);
        func_080012E4_72A884(local.effect, 0x100, 0, 0);
        CALL_D_80038B98(0x139);
        M2C_FIELD(temp_a1, s32 *, 4) = 0x3C;
        M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        break;
    case 7:
        temp_v1_2 = M2C_FIELD(temp_a1, s32 *, 4);
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (temp_v1_2 - 1);
        if (temp_v1_2 == 0) {
            D_800C7AE0 = 1;
            CALL_D_80038BC8(0x251);
            M2C_FIELD(temp_a1, s32 *, 4) = 0x5A;
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        }
        break;
    case 8:
        if (M2C_FIELD(temp_a1, s32 *, 4) & 1) {
            CALL_D_800127B8(M2C_FIELD(temp_a1, s32 *, 0x10), 0, 0xC296CCCD, 0x44036CCD);
            CALL_D_80012818(M2C_FIELD(temp_a1, s32 *, 0x10), 0, M2C_FIELD(D_801FC60C, f32 *, 0xC), M2C_FIELD(D_801FC60C, s32 *, 0x10));
        } else {
            CALL_D_800127B8(M2C_FIELD(temp_a1, s32 *, 0x10), 0, 0xC290CCCD, 0x44036CCD);
            CALL_D_80012818(M2C_FIELD(temp_a1, s32 *, 0x10), 0, M2C_FIELD(D_801FC60C, f32 *, 0xC) - 3.0f, M2C_FIELD(D_801FC60C, s32 *, 0x10));
        }
        temp_v1_3 = M2C_FIELD(temp_a1, s32 *, 4);
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (temp_v1_3 - 1);
        if (temp_v1_3 == 0) {
            CALL_D_80036D2C(arg0, 0xFF, 0xFF, 0xFF, 3, 3, 7);
            func_08000F50_72A4F0(M2C_FIELD(temp_a1, s32 *, 0xC), 0x40400000, 0x41200000, 0x40000000);
            func_08000CA0_72A240(M2C_FIELD(temp_a1, s32 *, 8), 0, 0xC2C80000, 0x44036CCD);
            CALL_D_80038B98(0x138);
            M2C_FIELD(temp_a1, s32 *, 4) = 0xF;
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        }
        break;
    case 9:
        if (!(M2C_FIELD(temp_a1, s32 *, 4) & 1)) {
            temp_a0_3 = *M2C_FIELD(func_08001090_72A630(M2C_FIELD(temp_a1, s32 *, 0xC), 0x3C, 0xFF, 0xFF, 0x3C, 1.15f), void ***, 0x18);
            M2C_FIELD(temp_a0_3, s16 *, 0x14) = 0;
            M2C_FIELD(temp_a0_3, s16 *, 0x18) = 0x200;
        }
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 4) - 1);
        if (M2C_FIELD(temp_a1, s32 *, 4) == 0) {
            M2C_FIELD(temp_a1, s32 *, 4) = 0x3C;
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        }
        break;
    case 10:
        if (M2C_FIELD(temp_a1, s32 *, 4) == 0x1E) {
            CALL_D_80038B98(0x8251);
        }
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 4) - 1);
        if (M2C_FIELD(temp_a1, s32 *, 4) == 0) {
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        }
        break;
    case 11:
        func_08000F2C_72A4CC(M2C_FIELD(temp_a1, s32 *, 0xC), 0x441E0000, 0x43C78000, 0xC38E0000);
        func_08000F50_72A4F0(M2C_FIELD(temp_a1, s32 *, 0xC), 0x40400000, 0x41200000, 0x40000000);
        func_08000F70_72A510(M2C_FIELD(temp_a1, s32 *, 0xC), 0x3F6E147B);
        CALL_D_800127B8(M2C_FIELD(temp_a1, s32 *, 0x10), 0x43C60000, 0xC3250000, 0xC2980000);
        CALL_D_80012818(M2C_FIELD(temp_a1, s32 *, 0x10), 0x43E38000, -24.0f, 0xC3000000);
        (local.callback = CALL_D_800124A0)(M2C_FIELD(temp_a1, s32 *, 0x10), 0x42B40000);
        CALL_D_80012518(M2C_FIELD(temp_a1, s32 *, 0x10), 0x43C80000, 0xC3300000, 0xC2FE0000);
        local.callback(M2C_FIELD(temp_a1, s32 *, 0x10), 0x42B40000);
        CALL_D_80012628(M2C_FIELD(temp_a1, s32 *, 0x10), 0x43E38000, -25.0f, 0xC3010000);
        M2C_FIELD(temp_a1, s32 *, 4) = 0x4B;
        M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        break;
    case 12:
        temp_v1_4 = M2C_FIELD(temp_a1, s32 *, 4);
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (temp_v1_4 - 1);
        if (temp_v1_4 == 0) {
            CALL_D_80038B98(0x28E);
            CALL_D_8000EEAC(arg0, 0x43E38000, 0, 0xC2FA0000, 2.0f, 1.0f, 8, 7);
            temp_a0_4 = M2C_FIELD(temp_a1, s32 *, 0xC);
            if (temp_a0_4 != 0) {
                CALL_D_80034EF8(temp_a0_4);
                M2C_FIELD(temp_a1, s32 *, 0xC) = 0;
            }
            M2C_FIELD(temp_a1, s32 *, 4) = 0x78;
            M2C_FIELD(temp_a1, u32 *, 0) = (u32) (M2C_FIELD(temp_a1, u32 *, 0) + 1);
        }
        break;
    case 13:
        if (CALL_D_80012380(M2C_FIELD(temp_a1, s32 *, 0x10)) == 0) {
            CALL_D_800124A0(M2C_FIELD(temp_a1, s32 *, 0x10), 0x43B40000);
            CALL_D_80012518(M2C_FIELD(temp_a1, s32 *, 0x10), 0x43CA0000, 0xC33B0000, 0xC3320000);
        }
        temp_v1_5 = M2C_FIELD(temp_a1, s32 *, 4);
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (temp_v1_5 - 1);
        if (temp_v1_5 == 0) {
            CALL_D_80024088(0xA2);
            temp_a0_5 = M2C_FIELD(temp_a1, s32 *, 8);
            if (temp_a0_5 != 0) {
                func_08000C08_72A1A8(temp_a0_5);
            }
            temp_a0_6 = M2C_FIELD(temp_a1, s32 *, 0xC);
            if (temp_a0_6 != 0) {
                CALL_D_80034EF8(temp_a0_6);
            }
            CALL_D_80014B74(D_8015C5C8 + 0xC7FA4, M2C_FIELD(arg0, void **, 0xD0));
            CALL_D_80034ED4();
            CALL_D_801FA4FC(0xA8, 0, -0x4B, 0x1B3, 0x200, 0);
            return;
        }
        break;
    default:
        break;
    }
    temp_a0 = M2C_FIELD(temp_a1, s32 *, 0x10);
    if (temp_a0 != 0) {
        CALL_D_80012900(temp_a0, M2C_FIELD(temp_a1, s32 *, 0x14));
    }
}
