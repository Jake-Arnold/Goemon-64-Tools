typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_8000E030_EC30(u8 *, s32 *, u8, u8, s32, s32, s32, s32, s32, s32);
s32 func_80035020_35C20(u8 *);
void func_80205244_630624(u8 *, f32);
extern s32 D_8020ADC8_6361A8;
extern u8 D_8020B860_636C40[32];

void func_80204FC4_6303A4(u8 *arg0, u8 *arg1) {
    FIELD(arg0, s32 *, 0x7C)++;
    if (!(FIELD(arg0, s32 *, 0x7C) & 3)) {
        func_80205244_630624(arg0, 3.0f);
    }
    FIELD(arg0, s32 *, 0x9C) -= 0xA;
    if (FIELD(arg0, s32 *, 0x9C) == 0) {
        FIELD(arg0, s32 *, 0x9C) = 0;
    }
    FIELD(arg1, s32 *, 0x30) = (s32) (func_8000E030_EC30(arg0, &D_8020ADC8_6361A8, FIELD(D_8020B860_636C40, u8 *, 8), FIELD(D_8020B860_636C40, u8 *, 9), (s32) FIELD(D_8020B860_636C40, u8 *, 0xA), 0xFF, (s32) FIELD(D_8020B860_636C40, u8 *, 0xB), (s32) FIELD(D_8020B860_636C40, u8 *, 0xC), (s32) FIELD(D_8020B860_636C40, u8 *, 0xD), FIELD(arg0, s32 *, 0x9C)) | 0x40000000 | 0x20000000);
    FIELD(arg1, f32 *, 0x1C) = (f32) (FIELD(arg1, f32 *, 0x1C) - (FIELD(arg0, f32 *, 0xB0) * 5.0f));
    FIELD(arg1, f32 *, 0x20) = (f32) (FIELD(arg1, f32 *, 0x20) - (FIELD(arg0, f32 *, 0xB0) * 5.0f));
    FIELD(arg1, f32 *, 0x24) = (f32) (FIELD(arg1, f32 *, 0x24) - (FIELD(arg0, f32 *, 0xB0) * 5.0f));
    if (FIELD(arg1, f32 *, 0x1C) <= 0.0f) {
        func_80035020_35C20(arg0);
    }
}
