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
extern s32 D_080027E0_710D50;
extern s32 D_080027E8_710D58[2];
extern s32 func_80010118_10D18();
#define call_func_80010358_10F58 ((s32 (*)())(u32)func_80010118_10D18)
extern s32 func_8001036C_10F6C();
#define call_func_800105AC_111AC ((u8 * (*)())(u32)func_8001036C_10F6C)
extern s32 func_800104B0_110B0();
#define call_func_800106F0_112F0 ((s32 (*)())(u32)func_800104B0_110B0)
extern s32 func_80010740_11340();
#define call_func_80010980_11580 ((s32 (*)())(u32)func_80010740_11340)
extern s32 func_80010764_11364();
#define call_func_800109A4_115A4 ((s32 (*)())(u32)func_80010764_11364)
extern s32 func_800108F0_114F0();
#define call_func_80010B60_11760 ((s32 (*)())(u32)func_800108F0_114F0)
extern s32 func_80010D20_11920();
#define call_func_8001110C_11D0C ((s32 (*)())(u32)func_80010D20_11920)
extern s32 func_80010EF8_11AF8();
#define call_func_8001136C_11F6C ((s32 (*)())(u32)func_80010EF8_11AF8)

void func_0800019C_70E70C(u8 *arg0, s32 arg1) {
    u32 pad[2];
    s32 sp44;
    s32 sp40;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;
    u8 *temp_s3;

    temp_s3 = arg0 + 0x5C;
    call_func_8001136C_11F6C();
    sp44 = FIELD(temp_s3, s32 *, 8);
    sp40 = FIELD(temp_s3, s32 *, 0xC);
    call_func_80010358_10F58(FIELD(temp_s3, s32 *, 0x2C));
    for (var_s0 = 0; var_s0 < FIELD(temp_s3, s32 *, 0x24); var_s0++) {
            call_func_800106F0_112F0(FIELD(temp_s3, s32 *, 0x2C), 0xB9+var_s0*32, 8, 0x20, 0x20, D_080027E8_710D58[0], 0x20, 0);
    }
    call_func_800106F0_112F0(FIELD(temp_s3, s32 *, 0x2C), 0x77, 9, 0x38, 0x20, D_080027E0_710D50, 0, 0);
    call_func_800105AC_111AC(FIELD(temp_s3, s32 *, 0x2C));
    temp_s0 = FIELD(temp_s3, s32 *, 0x1C);
    FIELD(FIELD(temp_s3, u8 **, 0x20), s32 *, 0x30) = (s32) (temp_s0 | 0x20000000);
    call_func_800109A4_115A4(temp_s0, 3);
    temp_s0_2 = call_func_80010B60_11760(temp_s0);
    call_func_80010980_11580(0xC, 0x11, 0, 4);
    call_func_8001110C_11D0C(temp_s0_2, sp44 + 0x84, sp40 + 0x14, (s32) FIELD(temp_s3, s32 *, 0x28) / 30, 2);
    if (--FIELD(temp_s3, s32 *, 0x28) < 0) {
        FIELD(temp_s3, s32 *, 0x28) = 0;
    }
}
