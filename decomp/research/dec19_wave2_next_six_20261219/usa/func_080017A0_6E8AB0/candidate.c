typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef double f64;
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern s32 func_80029E08_2AA08(f32, f32, f32);
extern void func_80034ED4_35AD4(void);
extern void *func_8021A26C_5D573C(void *, s32, s32, s32, s32);
extern f64 D_08001E08_6E9118;
extern f64 D_08001E10_6E9120;
extern f64 D_08001E18_6E9128;
extern f64 D_08001E20_6E9130;
extern f64 D_08001E28_6E9138;
extern f64 D_08001E30_6E9140;

void func_080017A0_6E8AB0(void *arg0, void *arg1) {
    s32 sp2C;
    void *(*paint)(void *, s32, s32, s32, s32);
    s32 (*test)(f32, f32, f32);
    void (*finish)(void);
    sp2C = --FIELD(arg0, u8 *, 0xED);
    if (sp2C < 10) {
        sp2C = FIELD(arg0, u8 *, 0xED) = 10;
    }
    paint = func_8021A26C_5D573C;
    paint(arg0, sp2C, 0, 0, 0);
    if (FIELD(arg0, s32 *, 0xE8) & 0x10) {
        f64 dx0 = D_08001E08_6E9118;
        f64 dy0 = D_08001E10_6E9120;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + dx0);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + dy0);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + dx0);
    }
    {
        f64 dx2 = D_08001E18_6E9128;
        if (FIELD(arg0, s32 *, 0xE8) & 0x20) {
            f64 dx1 = D_08001E20_6E9130;
            FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + dx1);
            FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_08001E28_6E9138);
            FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + dx1);
        }
        if (FIELD(arg0, s32 *, 0xE8) & 0x40) {
            FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + dx2);
            FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_08001E30_6E9140);
            FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + dx2);
        }
        FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) * 8.0);
    }
    test = func_80029E08_2AA08;
    if ((test(FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10)) != 0) || (FIELD(arg0, s32 *, 0x68) & 0x200) || (FIELD(arg0, u8 *, 0xED) == 0xA)) {
        finish = func_80034ED4_35AD4;
        finish();
    }
}
