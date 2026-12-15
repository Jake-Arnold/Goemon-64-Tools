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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
void func_8003521C_35E1C(void (*)(u8 *, u8 *));
void func_80216E1C_5D22EC(u8 *, s32);
s32 func_8021A26C_5D573C(u8 *, s32, s32, s32, s32);
extern f32 D_080032AC_6E728C;
extern f32 D_080032B0_6E7290;
extern void func_0800143C_6E541C(u8 *, u8 *);

void func_080012EC_6E52CC(u8 *arg0, u8 *arg1) {
    f32 scale;
    u8 *out = arg1;

    FIELD(arg0, u8 *, 0xEC) = 0xFAU;
    if (FIELD(arg0, u8 *, 0xED) == 0) {
        FIELD(out, s32 *, 0x30) = (s32) ((*func_8021A26C_5D573C)(arg0, FIELD(arg0, u8 *, 0xEC), 0xFF, 0xFF, 0x64) | 0x20000000);
    } else if (FIELD(arg0, u8 *, 0xED) == 1) {
        FIELD(out, s32 *, 0x30) = (s32) ((*func_8021A26C_5D573C)(arg0, (s32) FIELD(arg0, u8 *, 0xEC) / 2, 0xFF, 0x64, 0) | 0x20000000);
    }
    FIELD(arg0, s16 *, 0x5E) = 0x10E;
    FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    (*func_80216E1C_5D22EC)(arg0, 0);
    if (FIELD(arg0, u8 *, 0xED) == 0) {
        scale = D_080032AC_6E728C;
        FIELD(out, f32 *, 0x24) = scale;
        FIELD(out, f32 *, 0x1C) = scale;
        FIELD(out, f32 *, 0x20) = 0.5f;
    } else if (FIELD(arg0, u8 *, 0xED) == 1) {
        scale = D_080032B0_6E7290;
        FIELD(out, f32 *, 0x24) = scale;
        FIELD(out, f32 *, 0x1C) = scale;
        FIELD(out, f32 *, 0x20) = 0.5f;
    }
    FIELD(out, s16 *, 0x18) = 0;
    FIELD(out, s16 *, 0x16) = 0;
    FIELD(out, s16 *, 0x14) = 0;
    FIELD(arg0, s8 *, 0x4C) = 6;
    (*func_8003521C_35E1C)(&func_0800143C_6E541C);
}
