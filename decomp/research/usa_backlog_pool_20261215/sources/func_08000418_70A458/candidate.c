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
extern s32 D_080027E0_70C820;
extern s32 D_080027E4_70C824;
extern s32 D_8015C5C8_15D1C8;
extern s32 func_0800008C_70A0CC();
#define call_func_0800008C_70A0CC ((s32 (*)())(u32)func_0800008C_70A0CC)
extern u8 func_0800019C_70A1DC[];
extern void func_0800036C_70A3AC();
#define call_func_0800036C_70A3AC ((void (*)())(u32)func_0800036C_70A3AC)
extern s32 func_800101AC_10DAC();
#define call_func_800101AC_10DAC ((s32 (*)())(u32)func_800101AC_10DAC)
extern u8 * func_800103DC_10FDC();
#define call_func_800103DC_10FDC ((u8 * (*)())(u32)func_800103DC_10FDC)
extern u8 * func_800105AC_111AC();
#define call_func_800105AC_111AC ((u8 * (*)())(u32)func_800105AC_111AC)
extern s32 func_800106F0_112F0();
#define call_func_800106F0_112F0 ((s32 (*)())(u32)func_800106F0_112F0)
extern void func_800115F8_121F8();
#define call_func_800115F8_121F8 ((void (*)())(u32)func_800115F8_121F8)
extern s32 func_80011610_12210();
#define call_func_80011610_12210 ((s32 (*)())(u32)func_80011610_12210)
extern s32 func_800119D4_125D4();
#define call_func_800119D4_125D4 ((s32 (*)())(u32)func_800119D4_125D4)
extern u8 * func_800148F0_154F0();
#define call_func_800148F0_154F0 ((u8 * (*)())(u32)func_800148F0_154F0)
extern u8 * func_80034E08_35A08();
#define call_func_80034E08_35A08 ((u8 * (*)())(u32)func_80034E08_35A08)

u8 *func_08000418_70A458(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_v0_3;
    u8 *temp_s0;
    u8 *temp_v0;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;

    temp_v0 = call_func_80034E08_35A08(arg0, func_0800019C_70A1DC, 0x31);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_s0 = temp_v0 + 0x5C;
    call_func_80011610_12210(temp_v0, 0);
    call_func_800115F8_121F8(temp_v0, arg1, arg2);
    FIELD(temp_s0, u8 **, 4) = func_0800036C_70A3AC;
    call_func_800101AC_10DAC();
    call_func_0800008C_70A0CC();
    temp_v0_5 = (u8 *)call_func_800119D4_125D4(temp_v0, arg3 + 1);
    FIELD(temp_s0, s32 *, 0x20) = (s32)temp_v0_5;
    if ((s32)temp_v0_5 == 0) {
        call_func_0800036C_70A3AC(temp_v0);
        return NULL;
    }
    temp_v0_3 = call_func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x1F4);
    FIELD(temp_s0, u8 **, 0x1C) = temp_v0_3;
    if (temp_v0_3 == 0) {
        call_func_0800036C_70A3AC(temp_v0);
        return NULL;
    }
    temp_v0_4 = call_func_800103DC_10FDC(temp_v0, 2, arg3 - 1);
    FIELD(temp_s0, u8 **, 0x30) = temp_v0_4;
    if (temp_v0_4 == (u8 *)-1) {
        call_func_0800036C_70A3AC(temp_v0);
        return NULL;
    }
    temp_v0_5 = FIELD(temp_v0, u8 **, 0x1C);
    FIELD(temp_v0_5, u8 *, 0xD) = 0xFF;
    FIELD(temp_v0_5, u8 *, 0xE) = 0xFF;
    FIELD(temp_v0_5, u8 *, 8) = (u8) ((FIELD(temp_v0_5, u8 *, 8) & 0xFF1F) | 0x40);
    FIELD(temp_v0_5, u8 *, 0xF) = 0xFF;
    FIELD(temp_v0_5, u8 *, 0x10) = 0xA0;
    temp_v0_6 = call_func_800103DC_10FDC(temp_v0, 4, arg3);
    FIELD(temp_s0, u8 **, 0x2C) = temp_v0_6;
    if (temp_v0_6 == (u8 *)-1) {
        call_func_0800036C_70A3AC(temp_v0);
        return NULL;
    }
    call_func_800106F0_112F0(FIELD(temp_s0, u8 **, 0x30), 0x70, 0x13, 0x20, 0x10, D_080027E4_70C824, 0x20, 0);
    call_func_800106F0_112F0(FIELD(temp_s0, u8 **, 0x30), 0x90, 0x13, 0x20, 0x10, D_080027E4_70C824, 0x20, 0);
    call_func_800105AC_111AC(FIELD(temp_s0, u8 **, 0x30));
    call_func_800106F0_112F0(FIELD(temp_s0, u8 **, 0x2C), 0x77, 9, 0x38, 0x20, D_080027E0_70C820, 0, 0);
    call_func_800105AC_111AC(FIELD(temp_s0, u8 **, 0x2C));
    return temp_v0;
}
