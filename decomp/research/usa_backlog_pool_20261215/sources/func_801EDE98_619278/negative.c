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
s32 func_80037C20_38820(s32, s32, s32);
s32 func_80037C9C_3889C(s32, s32);
s32 func_80038BC8_397C8(s32);
s32 func_801E006C_60B44C(u8 *, f32, u8, u8, f32, f32, f32, f32);
u8 *func_801E0950_60BD30(s32, f32, s32, f32);
extern f32 D_8020E228_639608;
extern f32 D_8020E22C_63960C;
extern f64 D_8020E230_639610;
extern f32 D_8020E238_639618;
extern f64 D_8020E240_639620;
extern f32 D_8020E248_639628;
extern f64 D_8020E250_639630;
extern f32 D_8020E258_639638;
extern f64 D_8020E260_639640;
extern f32 D_8020E268_639648;
extern f32 D_8020E26C_63964C;
extern f64 D_8020E270_639650;
extern f32 D_8020E278_639658;
extern f64 D_8020E280_639660;
extern f32 D_8020E288_639668;
extern f64 D_8020E290_639670;
extern f32 D_8020E298_639678;
extern f64 D_8020E2A0_639680;
extern u8 *D_8020EED0_63A2B0;
extern void func_801EE354_619734(void);

void func_801EDE98_619278(u8 *arg0, s32 arg1) {
    u8 *temp_s1;

    temp_s1 = FIELD(FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8), u8 **, 0x18);
    FIELD(arg0, s32 *, 0x7C)--;
    if (FIELD(arg0, s32 *, 0x7C) < -0x64) {
        FIELD(arg0, s32 *, 0x7C) = -0x64;
    }
    if (FIELD(arg0, s32 *, 0x7C) == 5) {
        func_80037C9C_3889C(0, 0x29);
        func_80037C20_38820(0, 1, 0x33333333);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0xA) {
        func_801E006C_60B44C(arg0, 2.3f, 0x17, 6, D_8020E228_639608, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, FIELD(temp_s1, f32 *, 0x10));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 9) {
        func_801E006C_60B44C(arg0, 2.1f, 0x17, 6, D_8020E22C_63960C, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) + D_8020E230_639610));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 8) {
        func_801E006C_60B44C(arg0, 1.5f, 0x17, 6, D_8020E238_639618, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) + D_8020E240_639620));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 7) {
        func_801E006C_60B44C(arg0, 1.8f, 0x17, 6, D_8020E248_639628, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) - D_8020E250_639630));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 6) {
        func_801E006C_60B44C(arg0, 2.0f, 0x17, 6, D_8020E258_639638, FIELD(temp_s1, f32 *, 8) - 30.0f, -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) - D_8020E260_639640));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 5) {
        func_801E006C_60B44C(arg0, 2.0f, 0x17, 6, D_8020E268_639648, FIELD(temp_s1, f32 *, 8), -70.0f, FIELD(temp_s1, f32 *, 0x10));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 4) {
        func_801E006C_60B44C(arg0, 1.6f, 0x17, 6, D_8020E26C_63964C, FIELD(temp_s1, f32 *, 8), -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) + D_8020E270_639650));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 3) {
        func_801E006C_60B44C(arg0, 1.5f, 0x17, 6, D_8020E278_639658, FIELD(temp_s1, f32 *, 8), -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) + D_8020E280_639660));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 2) {
        func_801E006C_60B44C(arg0, 1.9f, 0x17, 6, D_8020E288_639668, FIELD(temp_s1, f32 *, 8), -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) - D_8020E290_639670));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 1) {
        func_801E006C_60B44C(arg0, 1.8f, 0x17, 6, D_8020E298_639678, FIELD(temp_s1, f32 *, 8), -70.0f, (f32) ((f64) FIELD(temp_s1, f32 *, 0x10) - D_8020E2A0_639680));
    }
    if (FIELD(arg0, s32 *, 0x7C) == -0x1E) {
        func_80038BC8_397C8(0x10A);
        func_80037C9C_3889C(0, 0x3E8);
        func_80037C20_38820(0, 1, -1);
        FIELD(arg0, s32 *, 0x90) = (s32) FIELD(func_801E0950_60BD30(0, FIELD(temp_s1, f32 *, 8), 0xC2B40000, FIELD(temp_s1, f32 *, 0x10) + 75.0f), s32 *, 0x18);
        FIELD(arg0, f32 *, 0x94) = 0.0f;
        func_8003521C_35E1C(&func_801EE354_619734);
    }
}
