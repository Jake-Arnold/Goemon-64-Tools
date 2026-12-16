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
s32 func_80013B14_14714(u16);
s32 func_800141C4_14DC4(s32);
s32 func_80014218_14E18(u8 *);
f32 func_8001B5AC_1C1AC(u8 *);
u8 *func_80035EEC_36AEC(u8 *, s32, s32);
s32 func_80216640_5D1B10(u16, u16);
/* These adjacent linker labels resolve to the same table row. Adjust
 * the guest address after indexing so selector zero is not index -1. */
extern u8 **D_80236984_5F1E54;
extern u8 *D_80236988_5F1E58[];

u8 *func_80216838_5D1D08(u8 *arg0, s32 arg1, f32 arg2, s32 arg3) {

    u8 *temp_s1;
    u8 *temp_v0;

    temp_s1 = FIELD(arg0, u8 **, 0x18);
    temp_v0 = func_80035EEC_36AEC(arg0, 2, 1);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x7E) = (s16) (u32) (arg2 * 256.0f);
        FIELD(temp_v0, s8 *, 0x7C) = (s8) arg3;
        FIELD(temp_v0, s32 *, 0x2C) = (s32) (FIELD((*(u8 **)((u32)&D_80236988_5F1E58[FIELD(arg0, u16 *, 0x5E)] - 4)), s32 **, 4)[arg1] + 0x10000000);
        FIELD(temp_v0, u16 *, 0x34) = **((u16 **)(*(u8 **)((u32)&D_80236988_5F1E58[FIELD(arg0, u16 *, 0x5E)] - 4)));
        if (func_800141C4_14DC4(FIELD(temp_v0, u16 *, 0x34)) == -1) {
            func_80216640_5D1B10(FIELD(arg0, u16 *, 0x5C), FIELD(temp_v0, u16 *, 0x34));
            func_80013B14_14714(FIELD(temp_v0, u16 *, 0x34));
        }
        FIELD(temp_v0, u16 *, 0x3C) = FIELD(*(*(u8 ***)((u32)&D_80236984_5F1E54 + (FIELD(arg0, u16 *, 0x5E)*4))), u16 *, 2);
        if (func_800141C4_14DC4(FIELD(temp_v0, u16 *, 0x3C)) == -1) {
            func_80216640_5D1B10(FIELD(arg0, u16 *, 0x5C), FIELD(temp_v0, u16 *, 0x3C));
            func_80013B14_14714(FIELD(temp_v0, u16 *, 0x3C));
        }
        FIELD(temp_v0, s16 *, 0x44) = 0x152;

        if ((FIELD(temp_s1, u16 *, 0x34) == FIELD(temp_s1, u16 *, 0x3C)) || (FIELD(temp_s1, u16 *, 0x34) == FIELD(temp_s1, u16 *, 0x44))) {
            FIELD(temp_s1, u16 *, 0x34) = 0U;
        }
        FIELD(temp_v0, s32 *, 0x30) = (s32) FIELD(temp_s1, s32 *, 0x30);
        FIELD(temp_v0, f32 *, 8) = (f32) FIELD(temp_s1, f32 *, 8);
        FIELD(temp_v0, f32 *, 0xC) = (f32) FIELD(temp_s1, f32 *, 0xC);
        FIELD(temp_v0, f32 *, 0x10) = (f32) FIELD(temp_s1, f32 *, 0x10);
        FIELD(temp_v0, u16 *, 0x14) = (u16) FIELD(temp_s1, u16 *, 0x14);
        FIELD(temp_v0, u16 *, 0x16) = (u16) FIELD(temp_s1, u16 *, 0x16);
        FIELD(temp_v0, u16 *, 0x18) = (u16) FIELD(temp_s1, u16 *, 0x18);
        FIELD(temp_v0, f32 *, 0x1C) = (f32) FIELD(temp_s1, f32 *, 0x1C);
        FIELD(temp_v0, f32 *, 0x20) = (f32) FIELD(temp_s1, f32 *, 0x20);
        FIELD(temp_v0, f32 *, 0x24) = (f32) FIELD(temp_s1, f32 *, 0x24);
        func_80014218_14E18(temp_v0);
        if (FIELD(arg0, s32 *, 0x60) & 0x01000000) {
            FIELD(temp_v0, f32 *, 0x28) = (f32) (func_8001B5AC_1C1AC(temp_v0) - 1.0f);
        } else {
            FIELD(temp_v0, f32 *, 0x28) = 0.0f;
        }
        return temp_v0;
    }
    return NULL;
}
