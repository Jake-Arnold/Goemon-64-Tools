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

extern u8 func_80003D40_4940[];
#define call_func_80003E10_4A10 ((f32 (*)(s32))func_80003D40_4940)
extern u8 func_80003DD0_49D0[];
#define call_func_80003EA0_4AA0 ((f32 (*)(s32))func_80003DD0_49D0)
extern u8 func_8021BB8C_5D711C[];
#define call_func_80216E1C_5D22EC ((s32 (*)(u8 *, s32))func_8021BB8C_5D711C)
extern f32 D_08001BE0_70BF50;
extern u8 *D_8020151C_5BD4EC;

void func_080006F8_70AA68(u8 *arg0, u8 *arg1) {
    u8 *temp_s0;
    f32 var_f0;
    s32 pad;
    f32 sp38;
    u32 sp28;
    switch (FIELD(arg0, u8 *, 0xD0)) {
    case 0:
        FIELD(arg0, u16 *, 0x5E) = 0x1B2;
        FIELD(arg0, u16 *, 0x5C) = FIELD(arg0, u16 *, 0x5E);
        FIELD(arg0, s32 *, 0x60) = 0x80000020;
        FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 0x4000);
        call_func_80216E1C_5D22EC(arg0, 0);
        var_f0 = D_08001BE0_70BF50;
        FIELD(arg0, s8 *, 0x6C) = 0;
        FIELD(arg1, f32 *, 0x1C) = var_f0;
        FIELD(arg1, f32 *, 0x20) = var_f0;
        FIELD(arg1, f32 *, 0x24) = var_f0;
        FIELD(arg0, u8 *, 0xD0) = 1U;
        return;
    case 1:
        temp_s0 = (u8 *)((u32)arg0 - 0xFFFFFF30U);
        if (((s16) FIELD(temp_s0, s16 *, 6) % (s16) FIELD(temp_s0, s16 *, 4)) == 0) {
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & 0x7FFFFFFF);
        } else {
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x80000000);
        }
        sp28 = (u32)func_80003D40_4940;
        sp38 = FIELD(temp_s0, f32 *, 8) + (FIELD(temp_s0, f32 *, 0x10) * ((f32 (*)(s32))sp28)(((s32) (FIELD(temp_s0, s16 *, 6) << 0xA) / (s16) FIELD(temp_s0, s16 *, 4)) & 0xFFFF));
        FIELD(arg1, s16 *, 0x16) = (s16) ((FIELD(temp_s0, u16 *, 2) - 0x100) & 0x3FF);
        FIELD(arg1, f32 *, 0x10) = (f32) (call_func_80003EA0_4AA0(FIELD(temp_s0, u16 *, 2)) * sp38);
        FIELD(arg1, f32 *, 8) = (f32) (((f32 (*)(s32))sp28)(FIELD(temp_s0, u16 *, 2)) * sp38);
        FIELD(arg1, f32 *, 0xC) = (f32) FIELD(temp_s0, f32 *, 0xC);
        FIELD(temp_s0, s16 *, 6) = (s16) (FIELD(temp_s0, s16 *, 6) + 1);
        if (FIELD(D_8020151C_5BD4EC, f32 *, 0xC) < FIELD(arg1, f32 *, 0xC)) {
            var_f0 = -(FIELD(D_8020151C_5BD4EC, f32 *, 0xC) - FIELD(arg1, f32 *, 0xC));
        } else {
            var_f0 = FIELD(D_8020151C_5BD4EC, f32 *, 0xC) - FIELD(arg1, f32 *, 0xC);
        }
        if (var_f0 < 30.0f) {
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x80000000);
            return;
        }
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & 0x7FFFFFFF);
        return;
    }
}
