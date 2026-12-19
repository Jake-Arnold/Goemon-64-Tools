typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
u8 *func_80035854_36454(s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
f32 func_801CBC94_63AAE4(f32, f32);
s32 func_801CD634_63C484(u8 *);
extern s32 D_801E8BC0_657A10[];
extern f32 D_801EF014_65DE64;

void func_801D2980_6417D0(u8 *arg0, s32 arg1) {
    f32 temp_f22;
    f32 temp_f24;
    f32 temp_f26;
    f32 temp_f28;
    s8 var_v0_2;
    s32 temp_s5;
    u8 var_s3;
    u8 var_v0;
    u8 *temp_s0;
    u8 *temp_s2;
    u8 *var_s1;
    u8 **list;

    temp_s2 = FIELD(arg0, u8 **, 0xEC);
    var_s1 = FIELD(arg0, u8 **, 0x5C);
    temp_s5 = FIELD(arg0, u16 *, 0x60);
    var_s3 = FIELD(temp_s2, u8 *, 0x312);
    list = (u8 **)(temp_s2 + 0x110);
    var_v0 = var_s3;
    if (var_s3 != 0) {
        do {
            var_v0--;
            temp_s0 = list[var_v0];
            FIELD(temp_s0, f32 *, 0x6C) = (f32) FIELD(temp_s0, f32 *, 0x5C);
        } while (var_v0 != 0);
    }
    /* IDO scheduling: retain the next statement group on one line. */
    var_v0_2 = FIELD(var_s1, s8 *, 0); temp_f28 = (f32) FIELD(temp_s2, s32 *, 0x31C) / 1000.0f; if ((var_v0_2 >= 0) && (FIELD(var_s1, f32 *, 0xC) <= temp_f28)) { temp_f26 = D_801EF014_65DE64; loop_5: temp_s0 = func_80035854_36454(D_801E8BC0_657A10[var_v0_2], 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, temp_f26, temp_f26, temp_f26, (s32) temp_s5, 0);
        if (temp_s0 != NULL) {
            FIELD((temp_s2 + (var_s3++ * 4)), u8 **, 0x110) = temp_s0;
            FIELD(temp_s0, s8 *, 0x9E) = (s8) FIELD(var_s1, s8 *, 1);

            FIELD(temp_s0, f32 *, 0x5C) = (f32) FIELD(var_s1, f32 *, 4);
            temp_f24 = FIELD(var_s1, f32 *, 0xC);
            temp_f22 = FIELD(var_s1, f32 *, 8);
            temp_f22 += func_801CBC94_63AAE4(temp_f24, 0.0f);
            FIELD(temp_s0, f32 *, 0x64) = temp_f24;
            FIELD(temp_s0, s8 *, 0x9F) = 0;
            FIELD(temp_s0, s8 *, 0x9C) = 0;
            FIELD(temp_s0, f32 *, 0x60) = temp_f22;
            FIELD(temp_s0, s8 *, 0x9D) = 0;
            FIELD(temp_s0, u8 **, 0xEC) = temp_s2;
            func_801CD634_63C484(temp_s0);
            FIELD(temp_s0, s8 *, 0x74) = 0;
            FIELD(temp_s0, s16 *, 0x76) = (s16) FIELD(temp_s2, s16 *, 0x310);
            FIELD(temp_s2, s16 *, 0x310) = (s16) (FIELD(temp_s2, s16 *, 0x310) + 1);
            FIELD(temp_s0, f32 *, 0x78) = 0.0f;
            FIELD(temp_s0, f32 *, 0x7C) = 0.0f;
            FIELD(temp_s0, f32 *, 0x80) = 0.0f;
            FIELD(temp_s0, f32 *, 0x84) = 0.0f;
            FIELD(temp_s0, f32 *, 0x88) = 0.0f;
            FIELD(temp_s0, f32 *, 0x8C) = 0.0f;
            FIELD(temp_s0, f32 *, 0x90) = 0.0f;
            FIELD(temp_s0, f32 *, 0x94) = 0.0f;
            FIELD(temp_s0, f32 *, 0x98) = 0.0f;
        }
        var_v0_2 = FIELD(var_s1, s8 *, 0x10);
        var_s1 += 0x10;
        if ((var_v0_2 >= 0) && (FIELD(var_s1, f32 *, 0xC) <= temp_f28)) {
            goto loop_5;
        }
    }
    FIELD(arg0, u8 **, 0x5C) = var_s1;
    FIELD(temp_s2, u8 *, 0x312) = var_s3;
}
