typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef s32 M2C_UNK;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct {
    u32 state;
    s32 timer;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
} PemoWork;

typedef struct {
    u8 pad[0xD0];
    PemoWork *work;
} PemoActor;

extern void func_8000EEAC_FAAC(void *, f32, f32, f32, f32, f32, s32, s32);
#define CALL_8000EEAC ((void (*)(void *, f32, f32, f32, f32, f32, s32, s32))func_8000EEAC_FAAC)
extern void func_80012304_12F04(s32);
#define CALL_80012304 ((void (*)(s32))func_80012304_12F04)
extern s32 func_80012380_12F80(s32);
#define CALL_80012380 ((s32 (*)(s32))func_80012380_12F80)
extern void func_800124A0_130A0(s32, f32);
#define CALL_800124A0 ((void (*)(s32, f32))func_800124A0_130A0)
extern void func_800124AC_130AC(s32, f32);
#define CALL_800124AC ((void (*)(s32, f32))func_800124AC_130AC)
extern void func_80012500_13100(s32, s32);
#define CALL_80012500 ((void (*)(s32, s32))func_80012500_13100)
extern void func_80012518_13118(s32, f32, f32, f32);
#define CALL_80012518 ((void (*)(s32, f32, f32, f32))func_80012518_13118)
extern void func_800125F0_131F0(s32, s32, void *, f32, s32);
#define CALL_800125F0 ((void (*)(s32, s32, void *, f32, s32))func_800125F0_131F0)
extern void func_80012628_13228(s32, f32, f32, f32);
#define CALL_80012628 ((void (*)(s32, f32, f32, f32))func_80012628_13228)
extern void func_800127B8_133B8(s32, f32, f32, f32);
#define CALL_800127B8 ((void (*)(s32, f32, f32, f32))func_800127B8_133B8)
extern void func_80012818_13418(s32, f32, f32, f32);
#define CALL_80012818 ((void (*)(s32, f32, f32, f32))func_80012818_13418)
extern void func_80012878_13478(s32, s32);
#define CALL_80012878 ((void (*)(s32, s32))func_80012878_13478)
extern void func_80012900_13500(s32, s32);
#define CALL_80012900 ((void (*)(s32, s32))func_80012900_13500)
extern s32 func_80012940_13540(void *, s32);
#define CALL_80012940 ((s32 (*)(void *, s32))func_80012940_13540)
extern void func_80014B74_15774(s32, void *);
#define CALL_80014B74 ((void (*)(s32, void *))func_80014B74_15774)
extern void func_80023DF0_249F0(s32);
#define CALL_80023DF0 ((void (*)(s32))func_80023DF0_249F0)
extern void func_80024088_24C88(s32);
#define CALL_80024088 ((void (*)(s32))func_80024088_24C88)
extern s32 func_800240DC_24CDC(s32);
#define CALL_800240DC ((s32 (*)(s32))func_800240DC_24CDC)
extern void func_80034ED4_35AD4(void);
#define CALL_80034ED4 ((void (*)(void))func_80034ED4_35AD4)
extern void func_80034EF8_35AF8(s32);
#define CALL_80034EF8 ((void (*)(s32))func_80034EF8_35AF8)
extern void func_80035020_35C20(void);
#define CALL_80035020 ((void (*)(void))func_80035020_35C20)
extern void func_80036D2C_3792C(void *, s32, s32, s32, s32, s32, s32);
#define CALL_80036D2C ((void (*)(void *, s32, s32, s32, s32, s32, s32))func_80036D2C_3792C)
extern void func_80038B98_39798(s32);
#define CALL_80038B98 ((void (*)(s32))func_80038B98_39798)
extern void func_80038BC8_397C8(s32);
#define CALL_80038BC8 ((void (*)(s32))func_80038BC8_397C8)
extern void func_8003D310_3DF10(s32);
#define CALL_8003D310 ((void (*)(s32))func_8003D310_3DF10)
extern s32 func_8003F1D8_3FDD8(void);
#define CALL_8003F1D8 ((s32 (*)(void))func_8003F1D8_3FDD8)
extern void func_801DACDC_596BEC(void *, s32);
#define CALL_801DACDC ((void (*)(void *, s32))func_801DACDC_596BEC)
extern void func_801FA4FC_5B640C(s32, s32, s32, s32, s32, s32);
#define CALL_801FA4FC ((void (*)(s32, s32, s32, s32, s32, s32))func_801FA4FC_5B640C)

extern s32 func_08000B9C_72A13C(void *);
extern void func_08000C08_72A1A8(s32);
extern void func_08000C44_72A1E4(s32, s32);
extern s32 func_08000C88_72A228(s32);
extern void func_08000CA0_72A240(s32, f32, f32, f32);
extern void func_08000EF0_72A490(s32);
extern void func_08000F2C_72A4CC(s32, f32, f32, f32);
extern void func_08000F50_72A4F0(s32, f32, f32, f32);
extern void func_08000F70_72A510(s32, f32);
extern void *func_08001090_72A630(s32, s32, s32, s32, s32, f32);
extern void func_080012AC_72A84C(void *, f32, f32, f32);
extern void func_080012E4_72A884(void *, s32, s32, s32);

extern s8 D_800C7AE0;
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_8015C608_15D208;
extern s32 D_8015CCE0;
extern void *D_801FC604_5B8514;
extern void *D_801FC60C_5B851C;
extern void *D_801FC624_5B8534;
extern void *D_801FC628_5B8538;
extern M2C_UNK D_08001380_72A920;

void func_08000090_729630(PemoActor *arg0, M2C_UNK arg1) {
    PemoWork *s;
    void *effect;
    s32 temp_a0;
    void *temp_a0_3;

    s = arg0->work;
    switch (s->state) {
    case 0:
        if ((M2C_FIELD(&D_8015C608_15D208, s32 *, 0x250) != 0) &&
            (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x254) != 0) &&
            (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x258) != 0) &&
            (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x25C) != 0)) {
            s->state++;
            break;
        }
        CALL_80014B74(D_8015C5C8_15D1C8 + 0xC7FA4, arg0->work);
        CALL_80035020();
        return;
    case 1:
        s->unk_08 = func_08000B9C_72A13C(arg0);
        func_08000C44_72A1E4(s->unk_08, 0x66);
        s->unk_14 = M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
        s->unk_10 = CALL_80012940(arg0, 0);
        CALL_80012878(s->unk_10, s->unk_14);
        M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 1;
        CALL_800124A0(s->unk_10, 30.0f);
        CALL_800124AC(s->unk_10, 2560.0f);
        CALL_800124A0(s->unk_10, 60.0f);
        CALL_80012628(s->unk_10, M2C_FIELD(D_801FC60C_5B851C, f32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10));
        CALL_800124A0(s->unk_10, 5.0f);
        CALL_800125F0(s->unk_10, 2, &D_08001380_72A920, 1.0f, 0x78);
        CALL_80023DF0(0);
        s->state++;
        break;
    case 2:
        if ((func_08000C88_72A228(s->unk_08) == 0) && (CALL_80012380(s->unk_10) == 0)) {
            CALL_8003D310(0x1F6);
            s->state++;
        }
        break;
    case 3:
        if (CALL_8003F1D8() == 0) {
            if (CALL_800240DC(0x6C) != 0) {
                CALL_80024088(0x6C);
            }
            CALL_800124A0(s->unk_10, 60.0f);
            CALL_80012628(s->unk_10, 0.0f, M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10));
            CALL_800124A0(s->unk_10, 90.0f);
            CALL_80012518(s->unk_10, 0.0f, -75.4f, 525.7f);
            s->state++;
        }
        break;
    case 4:
        if (CALL_80012380(s->unk_10) == 0) {
            CALL_8003D310(0x1F9);
            s->state++;
        }
        break;
    case 5:
        if (CALL_8003F1D8() == 0) {
            if (CALL_800240DC(0x6B) != 0) {
                s->state++;
            } else {
                if (s->unk_08 != 0) {
                    func_08000C08_72A1A8(s->unk_08);
                }
                if (s->unk_10 != 0) {
                    M2C_FIELD(D_801FC624_5B8534, s8 *, 0xD0) = 0x3C;
                    M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 0;
                    CALL_80012500(s->unk_10, 0x1400);
                    CALL_80012304(s->unk_10);
                }
                CALL_80014B74(D_8015C5C8_15D1C8 + 0xC7FA4, arg0->work);
                CALL_80034ED4();
            }
        }
        break;
    case 6:
        if (M2C_FIELD(D_801FC604_5B8514, u8 *, 0x60) == 0) {
            M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, void **, 0x5C), s16 *, 0x86) = 0;
            M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, void **, 0x5C), s8 *, 0x84) = 2;
            CALL_801DACDC(D_801FC604_5B8514, 0);
        }
        D_8015CCE0 = 0x32;
        func_08000EF0_72A490(s->unk_0C);
        effect = func_08001090_72A630(s->unk_0C, 0xFF, 0xFF, 0x32, 0x3C, 1.15f);
        func_080012AC_72A84C(effect, 20.0f, -60.0f, 148.0f);
        func_080012E4_72A884(effect, 0x100, 0, 0);
        effect = func_08001090_72A630(s->unk_0C, 0xFF, 0xFF, 0x32, 0x3C, 1.15f);
        func_080012AC_72A84C(effect, -30.0f, -60.0f, 148.0f);
        func_080012E4_72A884(effect, 0x100, 0, 0);
        CALL_80038B98(0x139);
        s->timer = 0x3C;
        s->state++;
        break;
    case 7:
        if (s->timer--) {
            break;
        }
        D_800C7AE0 = 1;
        CALL_80038BC8(0x251);
        s->timer = 0x5A;
        s->state++;
        break;
    case 8:
        if (s->timer & 1) {
            CALL_800127B8(s->unk_10, 0.0f, -75.4f, 525.7f);
            CALL_80012818(s->unk_10, 0.0f, M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10));
        } else {
            CALL_800127B8(s->unk_10, 0.0f, -72.4f, 525.7f);
            CALL_80012818(s->unk_10, 0.0f, M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC) - 3.0f, M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10));
        }
        if (s->timer--) {
            break;
        }
        CALL_80036D2C(arg0, 0xFF, 0xFF, 0xFF, 3, 3, 7);
        func_08000F50_72A4F0(s->unk_0C, 3.0f, 10.0f, 2.0f);
        func_08000CA0_72A240(s->unk_08, 0.0f, -100.0f, 525.7f);
        CALL_80038B98(0x138);
        s->timer = 0xF;
        s->state++;
        break;
    case 9:
        if (!(s->timer & 1)) {
            temp_a0_3 = *M2C_FIELD(func_08001090_72A630(s->unk_0C, 0x3C, 0xFF, 0xFF, 0x3C, 1.15f), void ***, 0x18);
            M2C_FIELD(temp_a0_3, s16 *, 0x14) = 0;
            M2C_FIELD(temp_a0_3, s16 *, 0x18) = 0x200;
        }
        if (s->timer--) {
            break;
        }
        s->timer = 0x3C;
        s->state++;
        break;
    case 10:
        if (s->timer == 0x1E) {
            CALL_80038B98(0x8251);
        }
        if (s->timer--) {
            break;
        }
        s->state++;
        break;
    case 11:
        func_08000F2C_72A4CC(s->unk_0C, 632.0f, 399.0f, -284.0f);
        func_08000F50_72A4F0(s->unk_0C, 3.0f, 10.0f, 2.0f);
        func_08000F70_72A510(s->unk_0C, 0.93f);
        CALL_800127B8(s->unk_10, 396.0f, -165.0f, -76.0f);
        CALL_80012818(s->unk_10, 455.0f, -24.0f, -128.0f);
        CALL_800124A0(s->unk_10, 90.0f);
        CALL_80012518(s->unk_10, 400.0f, -176.0f, -127.0f);
        CALL_800124A0(s->unk_10, 90.0f);
        CALL_80012628(s->unk_10, 455.0f, -25.0f, -129.0f);
        s->timer = 0x4B;
        s->state++;
        break;
    case 12:
        if (s->timer--) {
            break;
        }
        CALL_80038B98(0x28E);
        CALL_8000EEAC(arg0, 455.0f, 0.0f, -125.0f, 2.0f, 1.0f, 8, 7);
        if (s->unk_0C != 0) {
            CALL_80034EF8(s->unk_0C);
            s->unk_0C = 0;
        }
        s->timer = 0x78;
        s->state++;
        break;
    case 13:
        if (CALL_80012380(s->unk_10) == 0) {
            CALL_800124A0(s->unk_10, 360.0f);
            CALL_80012518(s->unk_10, 404.0f, -187.0f, -178.0f);
        }
        if (s->timer--) {
            break;
        }
        CALL_80024088(0xA2);
        if (s->unk_08 != 0) {
            func_08000C08_72A1A8(s->unk_08);
        }
        if (s->unk_0C != 0) {
            CALL_80034EF8(s->unk_0C);
        }
        CALL_80014B74(D_8015C5C8_15D1C8 + 0xC7FA4, arg0->work);
        CALL_80034ED4();
        CALL_801FA4FC(0xA8, 0, -0x4B, 0x1B3, 0x200, 0);
        return;
    default:
        break;
    }
    temp_a0 = s->unk_10;
    if (temp_a0 != 0) {
        CALL_80012900(temp_a0, s->unk_14);
    }
}
