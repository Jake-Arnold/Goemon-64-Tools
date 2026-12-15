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
extern s32 D_080032D4_6F34E4;
extern s32 D_080032D8_6F34E8;
extern s32 D_080032F0_6F3500;
extern s32 func_080003C0_6F05D0();
#define call_func_080003C0_6F05D0 ((void (*)())(u32)func_080003C0_6F05D0)
extern s32 func_80010358_10F58();
#define call_func_80010358_10F58 ((void (*)())(u32)func_80010358_10F58)
extern s32 func_800105AC_111AC();
#define call_func_800105AC_111AC ((void (*)())(u32)func_800105AC_111AC)
extern s32 func_800106F0_112F0();
#define call_func_800106F0_112F0 ((void (*)())(u32)func_800106F0_112F0)
extern s32 func_80010980_11580();
#define call_func_80010980_11580 ((void (*)())(u32)func_80010980_11580)
extern s32 func_800109A4_115A4();
#define call_func_800109A4_115A4 ((void (*)())(u32)func_800109A4_115A4)
extern s32 func_80010B60_11760();
#define call_func_80010B60_11760 ((s32 (*)())(u32)func_80010B60_11760)
extern s32 func_8001110C_11D0C();
#define call_func_8001110C_11D0C ((void (*)())(u32)func_8001110C_11D0C)
extern s32 func_8001136C_11F6C();
#define call_func_8001136C_11F6C ((void (*)())(u32)func_8001136C_11F6C)

void func_080005DC_6F07EC(u8 *arg0, s32 arg1) {
    s32 unused[2];
    s32 sp44;
    s32 sp40;


    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_t0;
    s32 var_s0;
    s32 var_s1;
    u8 *temp_s4;

    temp_s4 = arg0 + 0x5C;
    call_func_8001136C_11F6C();
    sp44 = FIELD(temp_s4, s32 *, 0x8);
    sp40 = FIELD(temp_s4, s32 *, 0xC);
    call_func_80010358_10F58(FIELD(temp_s4, s32 *, 0x30));
    for (var_s0 = 0; var_s0 < FIELD(temp_s4, s32 *, 0x2C); var_s0++) {
        call_func_800106F0_112F0(FIELD(temp_s4, s32 *, 0x30), 0xC3 + var_s0 * 16, 0x13, 0x10, 0x10, D_080032D8_6F34E8, 0x20, 0x10);
    }
    call_func_800106F0_112F0(FIELD(temp_s4, s32 *, 0x30), 0x25, 0xF, 0x20, 0x18, D_080032D8_6F34E8, 0, 0);
    call_func_800106F0_112F0(FIELD(temp_s4, s32 *, 0x30), 0x77, 9, 0x38, 0x20, D_080032D4_6F34E4, 0, 0);
    call_func_800106F0_112F0(FIELD(temp_s4, s32 *, 0x30), 0x40, 0x16, 0x10, 0x10, D_080032F0_6F3500, 0x30, 0x10);
    call_func_080003C0_6F05D0(FIELD(temp_s4, s32 *, 0x30), 0x4D, 0x13, FIELD(temp_s4, s32 *, 0x28), 1);
    call_func_800105AC_111AC(FIELD(temp_s4, s32 *, 0x30));
    temp_s0 = FIELD(temp_s4, s32 *, 0x1C);
    FIELD(FIELD(temp_s4, u8 * *, 0x20), s32 *, 0x30) = (s32) (temp_s0 | 0x20000000);
    call_func_800109A4_115A4(temp_s0, 3);
    temp_s0_2 = call_func_80010B60_11760(temp_s0);
    call_func_80010980_11580(0xC, 0x10, 0, 4);
    call_func_8001110C_11D0C(temp_s0_2, sp44 + 0x84, sp40 + 0x14, (s32) FIELD(temp_s4, s32 *, 0x24) / 30, 2);
    if (--FIELD(temp_s4, s32 *, 0x24) < 0) {
        FIELD(temp_s4, s32 *, 0x24) = 0;
    }
}
