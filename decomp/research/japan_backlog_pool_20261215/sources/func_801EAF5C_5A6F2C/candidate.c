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

s32 func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *);
s32 func_801E8EB0_5A4E80(u16, u16, s32);
f32 func_801E905C_5A502C(u8 *, f32, f32, f32);
f32 func_801EB0F4_5A70C4(u8 *, u8 *, s32);

s32 func_801EAF5C_5A6F2C(u8 *arg0, u8 *arg1, s32 arg2) {
    f32 sp44;
    u8 *sp40;
    u8 *sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    sp44 = func_801E905C_5A502C(arg0, 0.4f, 0.0f, 0.1f);
    sp40 = FIELD(arg0, u8 **, 0x18);
    sp3C = FIELD(arg1, u8 **, 0x18);
    if ((func_801E8EB0_5A4E80(FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 8), FIELD(arg0, u16 *, 0x94), 0x8100) != 0) && (sp44 != 0.0f) && !(FIELD(arg1, s32 *, 0x68) & 0x20)) {
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 0x1C) = (f32) (2.0 * ((f64) FIELD(arg0, f32 *, 0xD0) * (1.0 - ((f64) sp44 * 0.125))));
        FIELD(arg0, f32 *, 0xE4) = func_801EB0F4_5A70C4(arg0, arg1, arg2);
        FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 4) = FIELD(arg0, f32 *, 0xE4);
        sp38 = 0.0f;
        sp34 = 0.0f;
        sp30 = FIELD(arg0, f32 *, 0xE4);
        func_80033510_34110(FIELD(sp40, u16 *, 0x14), FIELD(sp40, u16 *, 0x16), FIELD(sp40, u16 *, 0x18), &sp38, &sp34, &sp30);
        FIELD(sp3C, f32 *, 8) = (f32) (FIELD(sp3C, f32 *, 8) + sp38);
        FIELD(sp3C, f32 *, 0xC) = (f32) (FIELD(sp3C, f32 *, 0xC) + sp34);
        FIELD(sp3C, f32 *, 0x10) = (f32) (FIELD(sp3C, f32 *, 0x10) + sp30);
        return 1;
    }
    FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 4) = 0.0f;
    return 0;
}
