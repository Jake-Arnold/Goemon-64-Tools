typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

void func_8000364C_424C(s32);
void func_80003760_4360(void);
void func_80004170_4D70(void);
void func_80005F2C_6B2C(u16, s16, s16, s16, u16, u16, u16, s32);
void func_8000B1E4_BDE4(void);
void func_8000B440_C040(void);
void func_8000B4B0_C0B0(void);
typedef struct {
    u16 a, b;
    s16 c, d, e;
    u16 f, spare, g;
    s32 h;
} Entry;
extern Entry D_8005B460_5C060[];
extern u8 D_80162420_163020[];
extern s32 D_8016E1D8_16EDD8;
typedef struct {
    u8 pad0[0x3ADCE]; s16 reset0, pad1, reset1;
    u8 x, pad2, y, pad3[0x3F]; s16 flag; u16 index;
} System;
extern System g_system;

void func_80005D8C_698C(void) {
    u8 sp37;
    u8 sp36;

    sp37 = g_system.x;
    sp36 = g_system.y;
    g_system.reset0 = 0;
    g_system.reset1 = 0;
    D_8016E1D8_16EDD8 = 0;
    FIELD(D_80162420_163020, s32 *, 0x48) = 0;
    FIELD(D_80162420_163020, s16 *, 0) = 0;
    func_8000B4B0_C0B0();
    func_8000B440_C040();

    func_80005F2C_6B2C(
        D_8005B460_5C060[g_system.index].a,
        D_8005B460_5C060[g_system.index].c,
        D_8005B460_5C060[g_system.index].d,
        D_8005B460_5C060[g_system.index].e,
        D_8005B460_5C060[g_system.index].f,
        D_8005B460_5C060[g_system.index].b,
        D_8005B460_5C060[g_system.index].g,
        D_8005B460_5C060[g_system.index].h);
    g_system.flag = 1;
    func_80004170_4D70();
    func_8000B1E4_BDE4();
    func_80003760_4360();
    g_system.x = sp37;
    g_system.y = sp36;
    func_8000364C_424C(7);
}
