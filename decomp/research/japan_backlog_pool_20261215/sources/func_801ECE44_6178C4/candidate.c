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
s32 func_80038838_39438(s32);
s32 func_801D9DD8_604858(f32, f32, f32, u8 *, s32);
s32 func_801DB86C_6062EC(u8 *);
s32 func_801ED1D8_617C58(u8 *, f32, f32, f32);
extern void func_801ECF68_6179E8(void);

void func_801ECE44_6178C4(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    temp_f0 = FIELD(arg1, f32 *, 0xC);
    if (temp_f0 > 50.0f) {
        FIELD(arg1, f32 *, 0xC) = (f32) ((f64) temp_f0 - 2.5);
    }
    func_801D9DD8_604858(FIELD(arg1, f32 *, 8), 50.0f, -800.0f, arg0, 8);
    func_801DB86C_6062EC(arg0);
    func_801ED1D8_617C58(arg0, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) - 10.0f, FIELD(arg1, f32 *, 0x10));
    if (FIELD(arg1, f32 *, 0x10) >= -800.0f) {
        if (FIELD(arg1, f32 *, 8) < 0.0f) {
            FIELD(arg0, s32 *, 0xA0) = -6;
            func_80038838_39438(0x240);
        } else {
            FIELD(arg0, s32 *, 0xA0) = 6;
            func_80038838_39438(0x241);
        }
        FIELD(arg0, s32 *, 0x9C) = 0x100;
        FIELD(arg0, f32 *, 0x74) = 0.0f;
        FIELD(arg0, f32 *, 0xA4) = (f32) FIELD(arg1, f32 *, 0x10);
        FIELD(arg0, s32 *, 0x7C) = 0;
        func_80034E8C_35A8C(&func_801ECF68_6179E8);
    }
}
