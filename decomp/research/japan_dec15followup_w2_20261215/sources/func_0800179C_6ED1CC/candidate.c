typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef double f64;
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern s32 func_80029A88_2A688(f32, f32, f32);
extern void func_80034B44_35744(void);
extern void *func_8021EFDC_5DA56C(void *, s32, s32, s32, s32);
extern f64 D_08001DF8_6ED828;
extern f64 D_08001E00_6ED830;
extern f64 D_08001E08_6ED838;
extern f64 D_08001E10_6ED840;
extern f64 D_08001E18_6ED848;
extern f64 D_08001E20_6ED850;

void func_0800179C_6ED1CC(void *arg0, void *arg1) {
    s32 sp2C;
    void *(*paint)(void *, s32, s32, s32, s32);
    s32 (*test)(f32, f32, f32);
    void (*finish)(void);
    sp2C = --FIELD(arg0, u8 *, 0xED);
    if (sp2C < 10) {
        sp2C = FIELD(arg0, u8 *, 0xED) = 10;
    }
    paint = func_8021EFDC_5DA56C;
    paint(arg0, sp2C, 0, 0, 0);
    if (FIELD(arg0, s32 *, 0xE8) & 0x10) {
        f64 dx0 = D_08001DF8_6ED828;
        f64 dy0 = D_08001E00_6ED830;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + dx0);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + dy0);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + dx0);
    }
    {
        f64 dx2 = D_08001E08_6ED838;
        if (FIELD(arg0, s32 *, 0xE8) & 0x20) {
            f64 dx1 = D_08001E10_6ED840;
            FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + dx1);
            FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_08001E18_6ED848);
            FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + dx1);
        }
        if (FIELD(arg0, s32 *, 0xE8) & 0x40) {
            FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + dx2);
            FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_08001E20_6ED850);
            FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + dx2);
        }
        FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) * 8.0);
    }
    test = func_80029A88_2A688;
    if ((test(FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10)) != 0) || (FIELD(arg0, s32 *, 0x68) & 0x200) || (FIELD(arg0, u8 *, 0xED) == 0xA)) {
        finish = func_80034B44_35744;
        finish();
    }
}
