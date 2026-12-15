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

extern u8 func_80010740_11340[];
#define call_func_80010980_11580 ((s32 (*)(s32, s32, s32, s32))func_80010740_11340)
extern u8 func_80010764_11364[];
#define call_func_800109A4_115A4 ((s32 (*)(s32, s32))func_80010764_11364)
extern u8 func_800108F0_114F0[];
#define call_func_80010B60_11760 ((s32 (*)(s32))func_800108F0_114F0)
extern u8 func_80010D20_11920[];
#define call_func_8001110C_11D0C ((s32 (*)(s32, s32, s32, s32, s32))func_80010D20_11920)
extern u8 func_80010EF8_11AF8[];
#define call_func_8001136C_11F6C ((s32 (*)())func_80010EF8_11AF8)

void func_080002B4_70A624(u8 * volatile arg0, s32 arg1) {

    u32 pad[2];
    s32 sp2C;
    s32 sp28;
    s32 temp_s1;


    u8 *temp_s0;

    call_func_8001136C_11F6C();
    temp_s0 = arg0;
    sp2C = FIELD(temp_s0, s32 *, 0x64);
    sp28 = FIELD(temp_s0, s32 *, 0x68);
    temp_s0 = (u8 *)((u32)temp_s0 - 0xFFFFFFA4U);
    temp_s1 = FIELD(temp_s0, s32 *, 0x1C);
    FIELD(FIELD(temp_s0, u8 **, 0x20), s32 *, 0x30) = (s32) (temp_s1 | 0x20000000);
    call_func_800109A4_115A4(temp_s1, 3);
    temp_s1 = call_func_80010B60_11760(temp_s1);
    call_func_80010980_11580(0xC, 0x10, 0, 4);
    call_func_8001110C_11D0C(temp_s1, sp2C + 0x84, sp28 + 0x14, (s32) FIELD(temp_s0, s32 *, 0x24) / 40, 2);
    if (--FIELD(temp_s0, s32 *, 0x24) < 0) {
        FIELD(temp_s0, s32 *, 0x24) = 0;
    }
}
