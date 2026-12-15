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

extern u8 func_0800008C_705E7C[];
void func_080003A8_706198(s32);
extern u8 func_800101AC_10DAC[];
#define call_func_800101AC_10DAC ((s32 (*)())func_800101AC_10DAC)
extern u8 func_800103DC_10FDC[];
#define call_func_800103DC_10FDC ((u8 *(*)())func_800103DC_10FDC)
extern u8 func_800105AC_111AC[];
#define call_func_800105AC_111AC ((u8 *(*)())func_800105AC_111AC)
extern u8 func_800106F0_112F0[];
#define call_func_800106F0_112F0 ((s32 (*)())func_800106F0_112F0)
extern u8 func_800115F8_121F8[];
#define call_func_800115F8_121F8 ((void (*)())func_800115F8_121F8)
extern u8 func_80011610_12210[];
#define call_func_80011610_12210 ((s32 (*)())func_80011610_12210)
extern u8 func_800119D4_125D4[];
#define call_func_800119D4_125D4 ((s32 (*)())func_800119D4_125D4)
extern u8 func_800148F0_154F0[];
#define call_func_800148F0_154F0 ((s32 (*)())func_800148F0_154F0)
extern u8 func_80034E08_35A08[];
#define call_func_80034E08_35A08 ((u8 *(*)())func_80034E08_35A08)
extern s32 D_08001C50_707A40;
extern s32 D_08001C54_707A44;
extern s32 D_8015C5C8_15D1C8;
extern s32 func_080002B4_7060A4;

u8 *func_0800044C_70623C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 sp38;
    u32 sp34;
    s32 temp_v0_2;
    u8 *temp_s0;
    u8 *temp_v0;
    u8 *temp_v0_6;

    temp_v0 = call_func_80034E08_35A08(arg0, &func_080002B4_7060A4, 0x2F);
    if (temp_v0 == NULL) {
        return NULL;
    }
    call_func_80011610_12210(temp_v0, 0);
    call_func_800115F8_121F8(temp_v0, arg1, arg2);
    temp_s0 = (u8 *)((u32)temp_v0 - 0xFFFFFFA4U);
    sp38 = (u32)func_080003A8_706198;
    FIELD(temp_s0, u32 *, 4) = sp38;
    call_func_800101AC_10DAC();
    ((void (*)())func_0800008C_705E7C)();
    temp_v0_2 = call_func_800119D4_125D4(temp_v0, arg3 + 1);
    FIELD(temp_s0, s32 *, 0x20) = temp_v0_2;
    if (temp_v0_2 == 0) {
        ((void (*)(s32))sp38)((s32)temp_v0);
        return NULL;
    }
    temp_v0_2 = call_func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x1F5);
    FIELD(temp_s0, s32 *, 0x1C) = temp_v0_2;
    if (temp_v0_2 == 0) {
        ((void (*)(s32))sp38)((s32)temp_v0);
        return NULL;
    }
    sp34 = (u32)call_func_800103DC_10FDC;
    temp_v0_6 = ((u8 *(*)())sp34)(temp_v0, 2, arg3 - 1, sp34);
    FIELD(temp_s0, u8 **, 0x2C) = temp_v0_6;
    if (temp_v0_6 == (u8 *)-1) {
        ((void (*)(s32))sp38)((s32)temp_v0);
        return NULL;
    }
    temp_v0_6 = FIELD(temp_v0, u8 **, 0x1C);
    FIELD(temp_v0_6, u8 *, 0xD) = 0xFF;
    FIELD(temp_v0_6, u8 *, 0xE) = 0xFF;
    FIELD(temp_v0_6, u8 *, 8) = (u8) ((FIELD(temp_v0_6, u8 *, 8) & 0xFF1F) | 0x40);
    FIELD(temp_v0_6, u8 *, 0xF) = 0xFF;
    FIELD(temp_v0_6, u8 *, 0x10) = 0xA0;
    temp_v0_6 = ((u8 *(*)())sp34)(temp_v0, 1, arg3, sp34);
    FIELD(temp_s0, u8 **, 0x28) = temp_v0_6;
    if (temp_v0_6 == (u8 *)-1) {
        ((void (*)(s32))sp38)((s32)temp_v0);
        return NULL;
    }
    sp38 = (u32)call_func_800106F0_112F0;
    ((s32 (*)())sp38)(FIELD(temp_s0, u8 **, 0x2C), 0x70, 0x13, 0x20, 0x10, D_08001C54_707A44, 0x20, 0);
    ((s32 (*)())sp38)(FIELD(temp_s0, u8 **, 0x2C), 0x90, 0x13, 0x20, 0x10, D_08001C54_707A44, 0x20, 0);
    sp34 = (u32)call_func_800105AC_111AC;
    ((u8 *(*)())sp34)(FIELD(temp_s0, u8 **, 0x2C));
    ((s32 (*)())sp38)(FIELD(temp_s0, u8 **, 0x28), 0x77, 9, 0x38, 0x20, D_08001C50_707A40, 0, 0);
    ((u8 *(*)())sp34)(FIELD(temp_s0, u8 **, 0x28));
    return temp_v0;
}
