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

s32 func_80034E8C_35A8C(void (*)(void));
f32 func_801D8660_6030E0(u8 *, f32);
s32 func_801D88EC_60336C(u8 *, s32 *);
s32 func_801D9238_603CB8(u8 *, f32, s32);
extern s32 D_80210990_63B410;
extern void func_801F8D64_6237E4(void);

void func_801F8BC8_623648(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    FIELD(arg0, f32 *, 0x90) = (f32) ((f64) FIELD(arg0, f32 *, 0x90) - 1.0);
    temp_f0 = FIELD(arg0, f32 *, 0x90);
    if (temp_f0 <= 0.0f) {
        FIELD(arg0, f32 *, 0x90) = 0.0f;
        func_801D9238_603CB8(arg0, FIELD(arg1, f32 *, 0x20) * 320.0f, 0xA);
    } else {
        FIELD(arg1, u16 *, 0x16) = (u16)(u32)(FIELD(arg1, u16 *, 0x16) + temp_f0);
    }
    if ((--FIELD(arg0, s32 *, 0x7C) <= 0) && (func_801D8660_6030E0(arg1, -40.0f) == 0.0f)) {
        func_801D88EC_60336C(arg0, &D_80210990_63B410);
        FIELD(arg0, s32 *, 0xD0) = 0;
        FIELD(arg0, s32 *, 0x84) = 0xB;
        func_80034E8C_35A8C(&func_801F8D64_6237E4);
    }
}
