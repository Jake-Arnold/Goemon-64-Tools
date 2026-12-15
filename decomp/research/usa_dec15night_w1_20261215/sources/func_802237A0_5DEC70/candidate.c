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
#define NULL 0
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

void func_80014218_14E18(u8 *);
s32 func_80035EEC_36AEC(u8 *, s32, s32);
extern u8 * D_80236988_5F1E58[];

u8 *func_802237A0_5DEC70(u8 *arg0, s32 arg1, f32 arg2, s32 arg3) {
    u8 *sp20;
    u8 *var_a0;
    u8 *var_v0;
    u8 *var_v1;

    if (func_80035EEC_36AEC(arg0, 2, 1) != 0) {
        var_v1 = FIELD(arg0, u8 **, 0x18);
        var_a0 = *(u8 **)var_v1;
        var_v0 = *(u8 **)var_a0;
        if (var_v0 != NULL) {
            do {
                var_v1 = var_a0;
                var_a0 = var_v0;
                var_v0 = *(u8 **)var_v0;
            } while (var_v0 != NULL);
        }
        FIELD(var_a0, s16 *, 0x7E) = (s16) (u32) (arg2 * 256.0f);
        FIELD(var_a0, s8 *, 0x7C) = (s8) arg3;
        FIELD(var_a0, s32 *, 0x2C) = (s32) (*(s32 *)(FIELD(FIELD(&D_80236988_5F1E58[FIELD(arg0, u16 *, 0x5E) - 1], u8 **, 0), s32 *, 4) + (arg1 * 4)) + 0x10000000);
        FIELD(var_a0, f32 *, 0x28) = 0.0f;
        FIELD(var_a0, u16 *, 0x34) = (u16) **FIELD(&D_80236988_5F1E58[FIELD(arg0, u16 *, 0x5E) - 1], u16 ***, 0);
        FIELD(var_a0, u16 *, 0x3C) = (u16) FIELD(*FIELD(&D_80236988_5F1E58[FIELD(arg0, u16 *, 0x5E) - 1], u8 ***, 0), u16 *, 2);
        FIELD(var_a0, s16 *, 0x44) = 0x152;
        if ((FIELD(var_v1, u16 *, 0x34) == FIELD(var_v1, u16 *, 0x3C)) || (FIELD(var_v1, u16 *, 0x34) == FIELD(var_v1, u16 *, 0x44))) {
            FIELD(var_v1, u16 *, 0x34) = 0U;
        }
        FIELD(var_a0, s32 *, 0x30) = (s32) FIELD(var_v1, s32 *, 0x30);
        FIELD(var_a0, f32 *, 8) = (f32) FIELD(var_v1, f32 *, 8);
        FIELD(var_a0, f32 *, 0xC) = (f32) FIELD(var_v1, f32 *, 0xC);
        FIELD(var_a0, f32 *, 0x10) = (f32) FIELD(var_v1, f32 *, 0x10);
        FIELD(var_a0, u16 *, 0x14) = (u16) FIELD(var_v1, u16 *, 0x14);
        FIELD(var_a0, u16 *, 0x16) = (u16) FIELD(var_v1, u16 *, 0x16);
        FIELD(var_a0, u16 *, 0x18) = (u16) FIELD(var_v1, u16 *, 0x18);
        FIELD(var_a0, f32 *, 0x1C) = (f32) FIELD(var_v1, f32 *, 0x1C);
        FIELD(var_a0, f32 *, 0x20) = (f32) FIELD(var_v1, f32 *, 0x20);
        FIELD(var_a0, f32 *, 0x24) = (f32) FIELD(var_v1, f32 *, 0x24);
        sp20 = var_a0;
        func_80014218_14E18(var_a0);
        return sp20;
    }
    return NULL;
}
