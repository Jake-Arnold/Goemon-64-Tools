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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
u8 *func_80034E08_35A08(u8 *,s32, s32);
s32 func_80035EEC_36AEC(u8 *, s32, s32);
s32 func_801DC554_598464(s32, u8 *, s32, u8, s32, s32, s32, s32, s32, s32);
s32 func_801EB9B4_5A78C4(u8 *, s32);
s32 func_801EE3AC_5AA2BC(u8 *, void *);
extern s32 D_80204868_5C0778[];
extern u8 D_80204C28_5C0B38;
typedef struct {u8 a[7];} Palette;
extern Palette D_80204CCC_5C0BDC;

void func_801EB898_5A77A8(u8 *arg0, u8 arg1, s32 arg2) {
    s32 padNew[2];
    s32 sp4C;
    u8 *temp_s0;
    u8 *temp_v0;
    Palette sp3C;

    sp4C = FIELD(arg0, s32 *, 0x5C);
    sp3C = D_80204CCC_5C0BDC;
    temp_v0 = func_80034E08_35A08(arg0,D_80204868_5C0778[arg1], 0);
    if (temp_v0 != 0) {
        if (func_80035EEC_36AEC(temp_v0, 2, 1) != 0) {
            func_801EB9B4_5A78C4(temp_v0, sp4C);
            temp_s0 = temp_v0 + 0x9C;
            func_801EE3AC_5AA2BC(temp_s0, &sp3C);
            func_801DC554_598464(1, temp_v0 + 0xA4, (s32) &D_80204C28_5C0B38 | 0x20000000, FIELD(temp_s0, u8 *, 1), (s32) FIELD(temp_s0, u8 *, 2), (s32) FIELD(temp_s0, u8 *, 3), (s32) FIELD(temp_s0, u8 *, 4), (s32) FIELD(temp_s0, u8 *, 5), (s32) FIELD(temp_s0, u8 *, 6), (s32) FIELD(temp_s0, u8 *, 0));
        } else {
            FIELD(temp_v0, s8 *, 0x65) = 1;
            return;
        }
        FIELD(temp_v0, s32 *, 0x5C) = sp4C;
        FIELD(temp_v0, u8 *, 0x64) = arg1;
        FIELD(temp_v0, s8 *, 0x60) = 0;
    }
}
