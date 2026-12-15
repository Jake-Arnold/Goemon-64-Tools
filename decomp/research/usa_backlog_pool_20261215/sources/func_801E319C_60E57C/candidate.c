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

s32 func_80014218_14E18(u8 *);
extern u8 D_8020B0A0_636480[];
extern u8 *D_8020EED0_63A2B0;
extern u8 *D_8020EF00_63A2E0;

void func_801E319C_60E57C(u8 *arg0, s32 arg1) {
    f32 temp_f0;
    s16 var_v0;
    s16 var_v1;
    u8 *temp_a1;
    u8 *temp_v0;
    int index;

    temp_f0 = FIELD(arg0, f32 *, 0x90);
    temp_a1 = FIELD(D_8020EF00_63A2E0, u8 **, 8);
    var_v0 = (s16) (FIELD(D_8020EED0_63A2B0, f32 *, 0x74) / temp_f0);
    if (var_v0 < 0) {
        var_v0 = var_v0 + 0x400;
    }
    var_v1 = (s16) (FIELD(D_8020EED0_63A2B0, f32 *, 0x78) / temp_f0);
    if (var_v1 < 0) {
        var_v1 = var_v1 + 0x400;
    }
    FIELD(temp_a1, s16 *, 0x16) = var_v0;
    FIELD(temp_a1, s16 *, 0x14) = var_v1;
    if (FIELD(D_8020EF00_63A2E0, u8 *, 0xD) != 0) {
        index = FIELD(D_8020EF00_63A2E0, u8 *, 0xC);
        temp_v0 = (index * 0xC) + D_8020B0A0_636480;
        FIELD(temp_a1, s32 *, 0x2C) = (s32) FIELD(temp_v0, s32 *, 0);
        FIELD(temp_a1, u16 *, 0x34) = (u16) FIELD(temp_v0, u16 *, 4);
        FIELD(arg0, f32 *, 0x90) = (f32) FIELD(temp_v0, f32 *, 8);
        func_80014218_14E18(temp_a1);
        FIELD(D_8020EF00_63A2E0, u8 *, 0xD) = 0U;
    }
}
