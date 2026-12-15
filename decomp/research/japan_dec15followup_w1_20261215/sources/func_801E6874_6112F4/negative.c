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

s32 func_8000DCD0_E8D0(u8 *, s32 *, s32, s32, s32, s32);
s32 func_80034B44_35744(void);
extern s32 D_80210250_63ACD0;
extern f64 D_80213340_63DDC0;

void func_801E6874_6112F4(u8 *arg0, u8 *arg1) {
    f64 delta = D_80213340_63DDC0;
    f32 temp_f2;
    f32 var_f0;

    FIELD(arg1, u16 *, 0x16) = (u16) (FIELD(arg1, u16 *, 0x16) + 0x11);
    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
    FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    FIELD(arg0, f32 *, 0x90) = (f32) ((f64) FIELD(arg0, f32 *, 0x90) - 12.0);
    temp_f2 = FIELD(arg0, f32 *, 0x90);
    if (temp_f2 < 0.0f) {
        func_80034B44_35744();
        return;
    }
    var_f0 = temp_f2;
    if (temp_f2 >= 180.0f) {
        var_f0 = 180.0f;
    }
    FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_80210250_63ACD0, 0, 0, 0, (s32) var_f0) | 0x40000000 | 0x20000000);
}
