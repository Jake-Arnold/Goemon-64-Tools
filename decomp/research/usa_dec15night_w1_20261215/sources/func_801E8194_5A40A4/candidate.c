typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define NULL ((void *)0)

s32 func_80038BC8_397C8(s32);
s32 func_801DAC7C_596B8C(u8 *, s32, f32, u8);
s32 func_801DACDC_596BEC(u8 *, s32);
s32 func_801E1C90_59DBA0();
s32 func_801E2264_59E174(u8 *);
s32 func_801E2458_59E368(u8 *);
s32 func_801E3324_59F234(u8 *);
s32 func_801E3358_59F268(u8 *);
s32 func_801E4624_5A0534(u8 *, s32);
extern u8 D_800C7DB4[];

void func_801E8194_5A40A4(u8 *arg0, f32 arg1, f32 arg2, s32 arg3) {
    u8 *temp_v0;

    func_801E1C90_59DBA0();
    if (FIELD(arg0, u16 *, 0x9A) != 0) {
        func_801E3358_59F268(arg0);
        func_801DACDC_596BEC(arg0, 0x3B);
        goto block_9;
    }
    if (FIELD(arg0, u16 *, 0x98) != 0) {
        func_801E2264_59E174(arg0);
        func_801DACDC_596BEC(arg0, 0x1C);
        goto block_9;
    }
    if ((*(u16 *)(D_800C7DB4 + (FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (FIELD(FIELD(arg0, u8 **, 0x5C), u8 *, 0x68) == 3)) {
        func_801E4624_5A0534(arg0, 1);
        return;
    }
    if (FIELD(arg0, f32 *, 0xA4) < 0.0f) {
        func_801E3324_59F234(arg0);
        func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, FIELD(arg0, u8 *, 0xDB));
    }
block_9:
    FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x30) = (u16) (FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x30) + 1);
    if (arg3 == 0) {
        func_801E2458_59E368(arg0);
    }
    temp_v0 = FIELD(arg0, u8 **, 0x5C);
    if ((s32) FIELD(temp_v0, u16 *, 0x30) >= (u16)(arg1 - arg2)) {
        FIELD(temp_v0, u16 *, 0x30) = 0U;
        func_801DACDC_596BEC(arg0, 0x19);
        if (FIELD(arg0, u8 *, 0x60) == 2) {
            func_80038BC8_397C8(0x212);
        }
    }
}
