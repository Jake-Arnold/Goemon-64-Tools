typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern s32 D_080032D8_6F34E8;
extern s32 D_8015C5C8_15D1C8;
extern s32 func_08000034_6F0244();
#define call_func_08000034_6F0244 ((void (*)())(u32)func_08000034_6F0244)
extern s32 func_080005DC_6F07EC();
extern s32 func_08000840_6F0A50();
#define call_func_08000840_6F0A50 ((void (*)())(u32)func_08000840_6F0A50)
extern s32 func_800101AC_10DAC();
#define call_func_800101AC_10DAC ((void (*)())(u32)func_800101AC_10DAC)
extern s32 func_800103DC_10FDC();
#define call_func_800103DC_10FDC ((u8 * (*)())(u32)func_800103DC_10FDC)
extern s32 func_800105AC_111AC();
#define call_func_800105AC_111AC ((void (*)())(u32)func_800105AC_111AC)
extern s32 func_800106F0_112F0();
#define call_func_800106F0_112F0 ((s32 (*)())(u32)func_800106F0_112F0)
extern s32 func_800115F8_121F8();
#define call_func_800115F8_121F8 ((void (*)())(u32)func_800115F8_121F8)
extern s32 func_80011610_12210();
#define call_func_80011610_12210 ((void (*)())(u32)func_80011610_12210)
extern s32 func_800119D4_125D4();
#define call_func_800119D4_125D4 ((s32 (*)())(u32)func_800119D4_125D4)
extern s32 func_800148F0_154F0();
#define call_func_800148F0_154F0 ((s32 (*)())(u32)func_800148F0_154F0)
extern s32 func_80034E08_35A08();
#define call_func_80034E08_35A08 ((u8 * (*)())(u32)func_80034E08_35A08)

u8 *func_080008F4_6F0B04(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    u8 *temp_s0;
    u8 *temp_v0;
    u8 *temp_v0_4;
    u8 *temp_v0_5;

    temp_v0 = call_func_80034E08_35A08(arg0, func_080005DC_6F07EC, 0x2A);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_s0 = temp_v0 + 0x5C;
    call_func_80011610_12210(temp_v0, 0);
    call_func_800115F8_121F8(temp_v0, arg1, arg2);
    FIELD(temp_s0, u8 * *, 0x4) = func_08000840_6F0A50;
    call_func_800101AC_10DAC();
    call_func_08000034_6F0244();
    temp_v0_2 = call_func_800119D4_125D4(temp_v0, arg3 + 1);
    FIELD(temp_s0, s32 *, 0x20) = temp_v0_2;
    if (temp_v0_2 == 0) {
        call_func_08000840_6F0A50(temp_v0);
        return NULL;
    }
    temp_v0_3 = call_func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x1F4);
    FIELD(temp_s0, u8 * *, 0x1C) = temp_v0_3;
    if (temp_v0_3 == 0) {
        call_func_08000840_6F0A50(temp_v0);
        return NULL;
    }
    temp_v0_4 = call_func_800103DC_10FDC(temp_v0, 2, arg3 - 1);
    FIELD(temp_s0, u8 * *, 0x34) = temp_v0_4;
    if (temp_v0_4 == (u8 *)-1) {
        call_func_08000840_6F0A50(temp_v0);
        return NULL;
    }
    temp_v0_5 = FIELD(temp_v0, u8 * *, 0x1C);
    FIELD(temp_v0_5, u8 *, 0xD) = 0xFF;
    FIELD(temp_v0_5, u8 *, 0xE) = 0xFF;
    FIELD(temp_v0_5, u8 *, 0x8) = (u8) ((FIELD(temp_v0_5, u8 *, 0x8) & 0xFF1F) | 0x40);
    FIELD(temp_v0_5, u8 *, 0xF) = 0xFF;
    FIELD(temp_v0_5, u8 *, 0x10) = 0xA0;
    temp_v0_4 = call_func_800103DC_10FDC(temp_v0, 8, arg3);
    FIELD(temp_s0, u8 * *, 0x30) = temp_v0_4;
    if (temp_v0_4 == (u8 *)-1) {
        call_func_08000840_6F0A50(temp_v0);
        return NULL;
    }
    call_func_800106F0_112F0(FIELD(temp_s0, u8 * *, 0x34), 0x70, 0x13, 0x20, 0x10, D_080032D8_6F34E8, 0x20, 0);
    call_func_800106F0_112F0(FIELD(temp_s0, u8 * *, 0x34), 0x90, 0x13, 0x20, 0x10, D_080032D8_6F34E8, 0x20, 0);
    call_func_800105AC_111AC(FIELD(temp_s0, u8 * *, 0x34));
    return temp_v0;
}
