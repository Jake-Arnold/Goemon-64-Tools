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

extern s16 D_8007D2C4_7DEC4[];
extern s32 func_80013D54_14954(u32);
extern s32 func_800136A4_142A4(s32);

s32 func_8003ECA4_3F8A4(s32 arg0, void *arg1) {
    s32 v;
    s16 x;
    if (arg0 == 256) return 0;
    if (func_80013D54_14954(x = D_8007D2C4_7DEC4[arg0 / 2]) == -1)
    func_800136A4_142A4((u16)x);
    v = func_80013D54_14954(x);
    if (v == -1) return 0;
    if (arg0 / 2 < 4) v += (arg0 * 2048)/2;
    return v;
}
