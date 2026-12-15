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

s32 func_8000DF10_EB10(u8 *, s32, s32, s32, s32, s32);
s32 func_80034ED4_35AD4();
f32 func_801D2F40_5FE320(u8 *, f32);
extern u8 *D_8020EED0_63A2B0;

void func_801E2EF8_60E2D8(u8 *arg0, u8 *arg1) {
    s32 reserve[1];
    s32 var_v0;
    u8 *temp_v1;

    if (arg1 == NULL) {
        func_80034ED4_35AD4();
        return;
    }
    temp_v1 = D_8020EED0_63A2B0 + 0x178;
    FIELD(arg1, s8 *, 5) = (s8) FIELD(arg0, s32 *, 0xA0);
    var_v0 = (s32) (254.0f - (FIELD(arg1, f32 *, 0x28) * (260.0f / FIELD(arg1, f32 *, 0x94))));
    if (var_v0 < 0) {
        var_v0 = 0;
    }
    FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DF10_EB10(arg0, FIELD(arg0, s32 *, 0xA8), FIELD(arg0, s32 *, 0x90), FIELD(arg0, s32 *, 0x94), FIELD(arg0, s32 *, 0x98), var_v0) | 0x40000000 | 0x20000000);
    FIELD(arg1, f32 *, 0x10) = (f32) (FIELD(temp_v1, f32 *, 8) + FIELD(arg1, f32 *, 0x10));
    if (func_801D2F40_5FE320(arg1, (f32) FIELD(arg0, u32 *, 0xA4)) == 0.0f) {
        func_80034ED4_35AD4();
    }
}
