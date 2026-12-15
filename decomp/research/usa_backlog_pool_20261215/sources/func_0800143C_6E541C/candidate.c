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
s32 func_80034ED4_35AD4(void);
s32 func_8021A26C_5D573C(u8 *, s32, s32, s32, s32);
extern f64 D_080032B8_6E7298;
extern f64 D_080032C0_6E72A0;

void func_0800143C_6E541C(u8 *arg0, u8 *arg1) {

    f64 alpha;
    alpha = D_080032B8_6E7298;
    FIELD(arg0, u8 *, 0xEC) = (u8) (FIELD(arg0, u8 *, 0xEC) - 0xA);
    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) - alpha);
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) - D_080032C0_6E72A0);
    if (FIELD(arg1, f32 *, 0x20) < 0.0f) {
        FIELD(arg1, f32 *, 0x20) = 0.0f;
    }
    FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) - alpha);
    if (FIELD(arg0, u8 *, 0xED) == 0) {
        (*func_8021A26C_5D573C)(arg0, FIELD(arg0, u8 *, 0xEC), 0xFF, 0xFF, 0x64);
    } else if (FIELD(arg0, u8 *, 0xED) == 1) {
        (*func_8021A26C_5D573C)(arg0, ((s32) FIELD(arg0, u8 *, 0xEC) / 2), 0xFF, 0x64, 0);
    }
    if ((s32) FIELD(arg0, u8 *, 0xEC) < 0xB) {
        (*func_80034ED4_35AD4)();
    }
}
