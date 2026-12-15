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

s32 func_80034B44_35744();
s32 func_801E52CC_60FD4C(u8 *, u8, f32, f32, f32, f32, f32, f32, f32, f32);

void func_801D4B60_5FF5E0(u8 *arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f24;
    f32 temp_f26;
    u8 *temp_s0;
    u8 *temp_v0;

    temp_s0 = FIELD(arg0, u8 **, 0x90);
    temp_v0 = FIELD(temp_s0, u8 **, 0x18);
    temp_f20 = FIELD(temp_v0, f32 *, 0x1C);
    temp_f22 = FIELD(temp_v0, f32 *, 8);
    temp_f24 = FIELD(temp_v0, f32 *, 0xC);
    temp_f26 = FIELD(temp_v0, f32 *, 0x10);
    if (FIELD(arg0, s32 *, 0x7C) == 0xC) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, ((f32)0 * temp_f20) + temp_f22, (-25.0f * temp_f20) + temp_f24, (-60.0f * temp_f20) + temp_f26, 40.0f * temp_f20, 30.0f * temp_f20, (f32)0);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0xB) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, (40.0f * temp_f20) + temp_f22, (25.0f * temp_f20) + temp_f24, (-45.0f * temp_f20) + temp_f26, 20.0f * temp_f20, 30.0f * temp_f20, 10.0f * temp_f20);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0xA) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, ((f32)0 * temp_f20) + temp_f22, (25.0f * temp_f20) + temp_f24, (-60.0f * temp_f20) + temp_f26, 40.0f * temp_f20, 30.0f * temp_f20, (f32)0);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 9) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, (-40.0f * temp_f20) + temp_f22, (-25.0f * temp_f20) + temp_f24, (-45.0f * temp_f20) + temp_f26, 20.0f * temp_f20, 30.0f * temp_f20, 10.0f * temp_f20);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 8) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, (70.0f * temp_f20) + temp_f22, (-25.0f * temp_f20) + temp_f24, (-30.0f * temp_f20) + temp_f26, 10.0f * temp_f20, 30.0f * temp_f20, 20.0f * temp_f20);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 7) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, (70.0f * temp_f20) + temp_f22, (25.0f * temp_f20) + temp_f24, (-30.0f * temp_f20) + temp_f26, 10.0f * temp_f20, 30.0f * temp_f20, 20.0f * temp_f20);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 6) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, (-40.0f * temp_f20) + temp_f22, (25.0f * temp_f20) + temp_f24, (-45.0f * temp_f20) + temp_f26, 20.0f * temp_f20, 30.0f * temp_f20, 10.0f * temp_f20);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 5) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, (-70.0f * temp_f20) + temp_f22, (-25.0f * temp_f20) + temp_f24, (-30.0f * temp_f20) + temp_f26, 10.0f * temp_f20, 30.0f * temp_f20, 20.0f * temp_f20);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 4) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, (40.0f * temp_f20) + temp_f22, (-25.0f * temp_f20) + temp_f24, (-45.0f * temp_f20) + temp_f26, 20.0f * temp_f20, 30.0f * temp_f20, 10.0f * temp_f20);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 3) {
        func_801E52CC_60FD4C(temp_s0, 4, 0.08f, 0.03f, (-70.0f * temp_f20) + temp_f22, (25.0f * temp_f20) + temp_f24, (-30.0f * temp_f20) + temp_f26, 10.0f * temp_f20, 30.0f * temp_f20, 20.0f * temp_f20);
    }
    if (FIELD(arg0, s32 *, 0x7C)-- == 0) {
        func_80034B44_35744();
    }
}
