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
extern u8 func_80010118_10D18[];
#define func_80010118_10D18 ((int (*)())func_80010118_10D18)
extern u8 func_8001036C_10F6C[];
#define func_8001036C_10F6C ((int (*)())func_8001036C_10F6C)
extern u8 func_800104B0_110B0[];
#define func_800104B0_110B0 ((int (*)())func_800104B0_110B0)
extern u8 func_80010740_11340[];
#define func_80010740_11340 ((int (*)())func_80010740_11340)
extern u8 func_80010764_11364[];
#define func_80010764_11364 ((int (*)())func_80010764_11364)
extern u8 func_800108F0_114F0[];
#define func_800108F0_114F0 ((s32 (*)())func_800108F0_114F0)
extern u8 func_80010D20_11920[];
#define func_80010D20_11920 ((int (*)())func_80010D20_11920)
extern u8 func_80010EF8_11AF8[];
#define func_80010EF8_11AF8 ((int (*)())func_80010EF8_11AF8)
extern s32 D_080025E4_70E574;

void func_080005D0_70C560(void *arg0, void *arg1) {
    u32 p[2];
    s32 sp34;
    s32 sp30;
    s32 temp_s1;
    u8 *temp_s0;

    temp_s0 = ((u8 *)arg0 + 0x5C);
    func_80010EF8_11AF8(arg0);
    sp34 = FIELD(temp_s0, s32 *, 8);
    sp30 = FIELD(temp_s0, s32 *, 0xC);
    func_80010118_10D18(FIELD(temp_s0, s32 *, 0x2C));
    func_800104B0_110B0(FIELD(temp_s0, s32 *, 0x2C), 0x77, 9, 0x38, 0x20, D_080025E4_70E574, 0, 0);
    func_8001036C_10F6C(FIELD(temp_s0, s32 *, 0x2C));
    temp_s1 = FIELD(temp_s0, s32 *, 0x1C);
    FIELD(FIELD(temp_s0, u8 **, 0x20), s32 *, 0x30) = (s32) (temp_s1 | 0x20000000);
    func_80010764_11364(temp_s1, 3);
    temp_s1 = func_800108F0_114F0(temp_s1);
    func_80010740_11340(0xC, 0x11, 0, 4);
    func_80010D20_11920(temp_s1, sp34 + 0x84, sp30 + 0x14, (s32) FIELD(temp_s0, s32 *, 0x28) / 30, 2);
    if (--FIELD(temp_s0, s32 *, 0x28) < 0) {
        FIELD(temp_s0, s32 *, 0x28) = 0;
    }
}
