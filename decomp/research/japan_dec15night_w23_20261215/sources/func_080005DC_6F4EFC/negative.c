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
extern s32 D_08003274_6F7B94;
extern s32 D_08003278_6F7B98;
extern s32 D_08003290_6F7BB0;
extern s32 func_080003C0_6F4CE0();
#define call_func_080003C0_6F4CE0 ((void (*)())(u32)func_080003C0_6F4CE0)
extern s32 func_80010118_10D18();
#define call_func_80010118_10D18 ((void (*)())(u32)func_80010118_10D18)
extern s32 func_8001036C_10F6C();
#define call_func_8001036C_10F6C ((void (*)())(u32)func_8001036C_10F6C)
extern s32 func_800104B0_110B0();
#define call_func_800104B0_110B0 ((void (*)())(u32)func_800104B0_110B0)
extern s32 func_80010740_11340();
#define call_func_80010740_11340 ((void (*)())(u32)func_80010740_11340)
extern s32 func_80010764_11364();
#define call_func_80010764_11364 ((void (*)())(u32)func_80010764_11364)
extern s32 func_800108F0_114F0();
#define call_func_800108F0_114F0 ((s32 (*)())(u32)func_800108F0_114F0)
extern s32 func_80010D20_11920();
#define call_func_80010D20_11920 ((void (*)())(u32)func_80010D20_11920)
extern s32 func_80010EF8_11AF8();
#define call_func_80010EF8_11AF8 ((void (*)())(u32)func_80010EF8_11AF8)

void func_080005DC_6F4EFC(u8 *arg0, s32 arg1) {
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
    call_func_80010EF8_11AF8();
    sp44 = FIELD(temp_s4, s32 *, 0x8);
    sp40 = FIELD(temp_s4, s32 *, 0xC);
    call_func_80010118_10D18(FIELD(temp_s4, s32 *, 0x30));
    for (var_s0 = 0; var_s0 < FIELD(temp_s4, s32 *, 0x2C); var_s0++) {
        call_func_800104B0_110B0(FIELD(temp_s4, s32 *, 0x30), 0xC4 + var_s0 * 16, 0x13, 0x10, 0x10, D_08003278_6F7B98, 0x20, 0x10);
    }
    call_func_800104B0_110B0(FIELD(temp_s4, s32 *, 0x30), 0x25, 0xF, 0x20, 0x18, D_08003278_6F7B98, 0, 0);
    call_func_800104B0_110B0(FIELD(temp_s4, s32 *, 0x30), 0x77, 9, 0x38, 0x20, D_08003274_6F7B94, 0, 0);
    call_func_800104B0_110B0(FIELD(temp_s4, s32 *, 0x30), 0x40, 0x16, 0x10, 0x10, D_08003290_6F7BB0, 0x30, 0x10);
    call_func_080003C0_6F4CE0(FIELD(temp_s4, s32 *, 0x30), 0x4D, 0x13, FIELD(temp_s4, s32 *, 0x28), 1);
    call_func_8001036C_10F6C(FIELD(temp_s4, s32 *, 0x30));
    temp_s0 = FIELD(temp_s4, s32 *, 0x1C);
    FIELD(FIELD(temp_s4, u8 * *, 0x20), s32 *, 0x30) = (s32) (temp_s0 | 0x20000000);
    call_func_80010764_11364(temp_s0, 3);
    temp_s0_2 = call_func_800108F0_114F0(temp_s0);
    call_func_80010740_11340(0xC, 0x10, 0, 4);
    call_func_80010D20_11920(temp_s0_2, sp44 + 0x84, sp40 + 0x14, (s32) FIELD(temp_s4, s32 *, 0x24) / 30, 2);
    if (--FIELD(temp_s4, s32 *, 0x24) < 0) {
        FIELD(temp_s4, s32 *, 0x24) = 0;
    }
}
