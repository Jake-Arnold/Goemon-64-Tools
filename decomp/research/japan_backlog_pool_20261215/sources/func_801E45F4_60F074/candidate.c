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

s32 func_8000DCD0_E8D0(u8 *, s32 *, s32, s32, s32, s32);
s32 func_8000DD60_E960(u8 *, s32 *, s32, s32, s32, s32);
extern s32 D_80210250_63ACD0;
extern s32 D_802104A8_63AF28;

u16 func_801E45F4_60F074(u8 *arg0, f32 arg1) {

    u8 *sp34;
    u8 *sp30;
    u32 gap;
    f32 var_f0;

    sp34 = FIELD(arg0, u8 **, 0x18);
    var_f0 = (f32) ((f64) (FIELD(sp34, f32 *, 0x1C) / arg1) * 200.0);
    if (var_f0 > 255.0f) {
        var_f0 = 200.0f;
    }
    if (var_f0 < 30.0f) {
        var_f0 = 30.0f;
    }
    FIELD(sp34, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_80210250_63ACD0, 0, 0, 0, (s32) var_f0) | 0x40000000);
    FIELD(sp34, s32 *, 0x30) |= 0x20000000;
    sp30 = FIELD(sp34, u8 **, 0);
    if (sp30 != NULL) {
        FIELD(sp30, s32 *, 0x30) = (s32) (func_8000DD60_E960(arg0, &D_802104A8_63AF28, 0x7F, 0x7F, 0, (s32) var_f0) | 0x40000000);
        FIELD(sp30, s32 *, 0x30) |= 0x20000000;
    }
    return (u16) var_f0;
}
