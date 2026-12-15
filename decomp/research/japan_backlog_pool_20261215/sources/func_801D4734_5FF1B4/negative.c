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
s32 func_801E57A8_610228(u8 *, f32, u8, u8, f32, f32, f32, f32);
extern f32 D_80212870_63D2F0;
extern f32 D_80212874_63D2F4;
extern f32 D_80212878_63D2F8;
extern f32 D_8021287C_63D2FC;
extern f32 D_80212880_63D300;
extern f32 D_80212884_63D304;
extern f32 D_80212888_63D308;
extern f32 D_8021288C_63D30C;

void func_801D4734_5FF1B4(u8 *arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f24;
    f32 temp_f26;
    u8 *temp_s1;
    u8 *temp_v0;

    temp_s1 = FIELD(arg0, u8 **, 0x90);
    temp_v0 = FIELD(temp_s1, u8 **, 0x18);
    temp_f20 = FIELD(temp_v0, f32 *, 0x1C);
    temp_f22 = FIELD(temp_v0, f32 *, 8);
    temp_f24 = FIELD(temp_v0, f32 *, 0xC);
    temp_f26 = FIELD(temp_v0, f32 *, 0x10);
    if (FIELD(arg0, s32 *, 0x7C) == 9) {
        func_801E57A8_610228(temp_s1, 0.1f, 0x18, 5, D_80212870_63D2F0, (-15.0f * temp_f20) + temp_f22, (-28.0f * temp_f20) + temp_f24, (-60.0f * temp_f20) + temp_f26);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 8) {
        func_801E57A8_610228(temp_s1, 0.3f, 0x15, 5, D_80212874_63D2F4, (-25.0f * temp_f20) + temp_f22, (30.0f * temp_f20) + temp_f24, (-65.0f * temp_f20) + temp_f26);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 7) {
        func_801E57A8_610228(temp_s1, 0.3f, 0x14, 5, D_80212878_63D2F8, (-50.0f * temp_f20) + temp_f22, (24.0f * temp_f20) + temp_f24, (-40.0f * temp_f20) + temp_f26);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 6) {
        func_801E57A8_610228(temp_s1, 0.25f, 0x14, 5, D_8021287C_63D2FC, (55.0f * temp_f20) + temp_f22, (30.0f * temp_f20) + temp_f24, (-35.0f * temp_f20) + temp_f26);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 5) {
        func_801E57A8_610228(temp_s1, 0.2f, 0x1B, 5, D_80212880_63D300, (-70.0f * temp_f20) + temp_f22, (-30.0f * temp_f20) + temp_f24, (-25.0f * temp_f20) + temp_f26);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 4) {
        func_801E57A8_610228(temp_s1, 0.06f, 0x16, 5, D_80212884_63D304, (28.0f * temp_f20) + temp_f22, (-27.0f * temp_f20) + temp_f24, (-60.0f * temp_f20) + temp_f26);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 3) {
        func_801E57A8_610228(temp_s1, 0.2f, 0x1C, 5, D_80212888_63D308, (70.0f * temp_f20) + temp_f22, (-30.0f * temp_f20) + temp_f24, (-25.0f * temp_f20) + temp_f26);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 2) {
        func_801E57A8_610228(temp_s1, 0.25f, 0x14, 5, D_8021288C_63D30C, (15.0f * temp_f20) + temp_f22, (30.0f * temp_f20) + temp_f24, (-65.0f * temp_f20) + temp_f26);
    }
    if (FIELD(arg0, s32 *, 0x7C)-- == 0) {
        func_80034B44_35744();
    }
}
