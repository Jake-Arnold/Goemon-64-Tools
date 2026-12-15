typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern int func_0800008C_707ACC();
#define func_0800008C_707ACC ((int (*)())func_0800008C_707ACC)
extern int func_08000718_708158();
#define func_08000718_708158 ((int (*)())func_08000718_708158)
extern int func_800101AC_10DAC();
#define func_800101AC_10DAC ((int (*)())func_800101AC_10DAC)
extern u8 *func_800103DC_10FDC();
#define func_800103DC_10FDC ((u8 *(*)())func_800103DC_10FDC)
extern u8 *func_800105AC_111AC();
#define func_800105AC_111AC ((u8 *(*)())func_800105AC_111AC)
extern int func_800106F0_112F0();
#define func_800106F0_112F0 ((int (*)())func_800106F0_112F0)
extern void func_800115F8_121F8();
#define func_800115F8_121F8 ((void (*)())func_800115F8_121F8)
extern int func_80011610_12210();
#define func_80011610_12210 ((int (*)())func_80011610_12210)
extern s32 func_800119D4_125D4();
#define func_800119D4_125D4 ((s32 (*)())func_800119D4_125D4)
extern s32 func_800148F0_154F0();
#define func_800148F0_154F0 ((s32 (*)())func_800148F0_154F0)
extern u8 *func_80034E08_35A08();
#define func_80034E08_35A08 ((u8 *(*)())func_80034E08_35A08)
extern s32 D_08002604_70A044;
extern s32 D_08002608_70A048;
extern s32 D_8015C5C8_15D1C8;
extern int func_080005D0_708010;

u8 *func_080007C4_708204(u8 *arg0, int arg1, s32 arg2, s32 arg3) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    u8 *temp_s0;
    u8 *temp_v0;
    u8 *temp_v0_4;
    u8 *temp_v0_6;

    temp_v0 = func_80034E08_35A08(arg0, &func_080005D0_708010, 0x30);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s0 = temp_v0 + 0x5C;
    func_80011610_12210(temp_v0, 0);
    func_800115F8_121F8(temp_v0, arg1, arg2);
    FIELD(temp_s0, int (**)(), 4) = func_08000718_708158;
    func_800101AC_10DAC();
    func_0800008C_707ACC();
    temp_v0_2 = func_800119D4_125D4(temp_v0, arg3 + 1);
    FIELD(temp_s0, s32 *, 0x20) = temp_v0_2;
    if (temp_v0_2 == 0) {
        func_08000718_708158(temp_v0);
        return 0;
    }
    temp_v0_3 = func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x1F4);
    FIELD(temp_s0, s32 *, 0x1C) = temp_v0_3;
    if (temp_v0_3 == 0) {
        func_08000718_708158(temp_v0);
        return 0;
    }
    temp_v0_4 = func_800103DC_10FDC(temp_v0, 2, arg3 - 1);
    FIELD(temp_s0, u8 **, 0x30) = temp_v0_4;
    if (temp_v0_4 == (u8 *)-1) {
        func_08000718_708158(temp_v0);
        return 0;
    }
    temp_v0_4 = FIELD(temp_v0, u8 **, 0x1C);
    FIELD(temp_v0_4, u8 *, 0xD) = 0xFF;
    FIELD(temp_v0_4, u8 *, 0xE) = 0xFF;
    FIELD(temp_v0_4, u8 *, 8) = (u8) ((FIELD(temp_v0_4, u8 *, 8) & 0xFF1F) | 0x40);
    FIELD(temp_v0_4, u8 *, 0xF) = 0xFF;
    FIELD(temp_v0_4, u8 *, 0x10) = 0xA0;
    temp_v0_6 = func_800103DC_10FDC(temp_v0, 5, arg3);
    FIELD(temp_s0, u8 **, 0x2C) = temp_v0_6;
    if (temp_v0_6 == (u8 *)-1) {
        func_08000718_708158(temp_v0);
        return 0;
    }
    func_800106F0_112F0(FIELD(temp_s0, u8 **, 0x30), 0x70, 0x13, 0x20, 0x10, D_08002608_70A048, 0x20, 0);
    func_800106F0_112F0(FIELD(temp_s0, u8 **, 0x30), 0x90, 0x13, 0x20, 0x10, D_08002608_70A048, 0x20, 0);
    func_800105AC_111AC(FIELD(temp_s0, u8 **, 0x30));
    func_800106F0_112F0(FIELD(temp_s0, u8 **, 0x2C), 0x77, 9, 0x38, 0x20, D_08002604_70A044, 0, 0);
    func_800105AC_111AC(FIELD(temp_s0, u8 **, 0x2C));
    return temp_v0;
}
