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
typedef void (*Callback)();
#define NULL ((void *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern f32 func_80003D40_4940(u16);
#define func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern f32 func_80003DD0_49D0(u16);
#define func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern s32 func_80034E8C_35A8C(Callback);
#define func_80034E8C_35A8C ((s32 (*)(Callback))func_80034E8C_35A8C)
extern s32 func_8021B3BC_5D694C(void *, s32, f32, s32);
#define func_8021B3BC_5D694C ((s32 (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern s32 func_8021DB3C_5D90CC(void *, s32);
#define func_8021DB3C_5D90CC ((s32 (*)(void *, s32))func_8021DB3C_5D90CC)
extern s32 D_08007C30_6CBDF0;
extern f32 D_08008A1C_6CCBDC;
extern void func_08004894_6C8A54();

void func_08004694_6C8854(void *arg0, void *arg1) {
    void *sp2C;
    f32 scale;
    f32 (*sp20)(u16);

    sp2C = FIELD(arg0, void **, 0xDC);
    FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_08007C30_6CBDF0 | 0x20000000 | 0x10000000);
    FIELD(arg0, s16 *, 0x5E) = 0x19D;
    FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    FIELD(arg0, s16 *, 0x8A) = 0x78;
    func_8021B3BC_5D694C(arg0, 0, 1.0f, 0);
    func_8021DB3C_5D90CC(arg0, 1);
    scale = D_08008A1C_6CCBDC;
    FIELD(arg0, s8 *, 0x4C) = 1;
    FIELD(arg1, f32 *, 0x1C) = scale;
    FIELD(arg1, f32 *, 0x20) = scale;
    FIELD(arg1, f32 *, 0x24) = scale;
    if (FIELD(sp2C, u8 *, 0xD3) == 0) {
        FIELD(arg0, f32 *, 0x78) = (f32) (2.0 * (f64) func_80003D40_4940(FIELD(arg1, u16 *, 0x16)));
        FIELD(arg0, f32 *, 0x80) = (f32) (2.0 * (f64) func_80003DD0_49D0(FIELD(arg1, u16 *, 0x16)));
    }
    if (FIELD(sp2C, u8 *, 0xD3) == 1) {
        sp20 = func_80003DD0_49D0;
        FIELD(arg0, f32 *, 0x78) = (f32) ((f64) func_80003D40_4940(FIELD(arg1, u16 *, 0x16)) * 4.0);
        FIELD(arg0, f32 *, 0x80) = (f32) ((f64) sp20(FIELD(arg1, u16 *, 0x16)) * 4.0);
    }
    if (FIELD(sp2C, u8 *, 0xD3) == 2) {
        sp20 = func_80003DD0_49D0;
        FIELD(arg0, f32 *, 0x78) = (f32) ((f64) func_80003D40_4940(FIELD(arg1, u16 *, 0x16)) * 7.0);
        FIELD(arg0, f32 *, 0x80) = (f32) ((f64) sp20(FIELD(arg1, u16 *, 0x16)) * 6.0);
    }
    func_80034E8C_35A8C(&func_08004894_6C8A54);
}
