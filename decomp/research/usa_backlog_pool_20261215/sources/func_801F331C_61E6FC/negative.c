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

s32 func_8003521C_35E1C(void (*)(void));
f32 func_801D2F40_5FE320(u8 *, f32);
extern void func_801F3498_61E878(void);

void func_801F331C_61E6FC(u8 *arg0, u8 *arg1) {

    FIELD(arg0, f32 *, 0x90) = (f32) ((f64) FIELD(arg0, f32 *, 0x90) + 1.0);
    if (FIELD(arg0, f32 *, 0x90) > 32.0f) {
        FIELD(arg0, f32 *, 0x90) = 32.0f;
    }
    FIELD(arg1, u16 *, 0x16) = (u16)(u32)(FIELD(arg0, f32 *, 0x90) + FIELD(arg1, u16 *, 0x16));
    if ((--FIELD(arg0, s32 *, 0x7C) <= 0) && ((f64) func_801D2F40_5FE320(arg1, -40.0f) <= 2.0)) {
        FIELD(arg1, f32 *, 0x28) = 2.0f;
        FIELD(arg0, s32 *, 0x7C) = 0xC9;
        FIELD(arg0, s32 *, 0xD8) = 0x15;
        func_8003521C_35E1C(&func_801F3498_61E878);
    }
}
