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

extern u8 func_80011E94_12A94[];
#define call_func_80012304_12F04 ((s32 (*)(s32))func_80011E94_12A94)
extern u8 func_800124C8_130C8[];
#define call_func_80012938_13538 ((s32 (*)(s32))func_800124C8_130C8)
extern u8 func_80023CF8_248F8[];
#define call_func_80024038_24C38 ((void (*)(s32))func_80023CF8_248F8)
extern u8 func_80034B44_35744[];
#define call_func_80034ED4_35AD4 ((s32 (*)())func_80034B44_35744)
extern u8 func_80226C44_5E21D4[];
#define call_func_80221ED4_5DD3A4 ((s32 (*)())func_80226C44_5E21D4)
extern u8 func_80226D20_5E22B0[];
#define call_func_80221FB0_5DD480 ((s32 (*)())func_80226D20_5E22B0)
extern u8 *D_80201534_5BD504;
extern u8 *D_80201538_5BD508;

void func_08000AD8_729B08(u8 *arg0, s32 arg1) {
    s32 var_v0;
    s32 sp20;
    u8 *temp_a1;

    temp_a1 = arg0 + 0xD0;
    sp20 = call_func_80012938_13538(FIELD(temp_a1, s32 *, 8));
    call_func_80024038_24C38(0xA2);
    var_v0 = 0;
    FIELD(temp_a1, s32 *, 0xC) = sp20;
    do {
        var_v0 += 1;
    } while (var_v0 != 0x3C);
    call_func_80221FB0_5DD480();
    FIELD(D_80201538_5BD508, s8 *, 0x64) = 0;
    FIELD(D_80201534_5BD504, s8 *, 0xD0) = 0x1E;
    call_func_80221ED4_5DD3A4();
    call_func_80012304_12F04(FIELD(temp_a1, s32 *, 8));
    call_func_80034ED4_35AD4();
}
