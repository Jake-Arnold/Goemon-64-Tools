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
s32 func_801D31CC_5FE5AC(u8 *, s32 *);
s32 func_801D3B18_5FEEF8(u8 *, f32, s32);
extern s32 D_8020B260_636640;
extern void func_801F3634_61EA14(void);

void func_801F3498_61E878(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    FIELD(arg0, f32 *, 0x90) = (f32) ((f64) FIELD(arg0, f32 *, 0x90) - 1.0);
    temp_f0 = FIELD(arg0, f32 *, 0x90);
    if (temp_f0 <= 0.0f) {
        FIELD(arg0, f32 *, 0x90) = 0.0f;
        func_801D3B18_5FEEF8(arg0, FIELD(arg1, f32 *, 0x20) * 320.0f, 0xA);
    } else {
        FIELD(arg1, u16 *, 0x16) = (u16)(u32)(FIELD(arg1, u16 *, 0x16) + temp_f0);
    }
    if ((--FIELD(arg0, s32 *, 0x7C) <= 0) && (func_801D2F40_5FE320(arg1, -40.0f) == 0.0f)) {
        func_801D31CC_5FE5AC(arg0, &D_8020B260_636640);
        FIELD(arg0, s32 *, 0xD0) = 0;
        FIELD(arg0, s32 *, 0x84) = 0xA;
        func_8003521C_35E1C(&func_801F3634_61EA14);
    }
}
