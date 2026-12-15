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
s32 func_80013D54_14954(s32, s32 *);
extern s32 g_system_ptr;
extern s32 D_8016E740_16F340;
extern s32 D_8016E744_16F344;
typedef struct {s32 a,b,c,d,e;} Cell;
extern Cell *D_8020E7CC_5CA79C[];
extern s32 *D_8020E814_5CA7E4[];
extern s32 *D_8020E82C_5CA7FC[];

void func_801FDB54_5B9B24(void) {
    s32 temp_v0;

    D_8016E740_16F340 = 0;
    D_8016E744_16F344 = 0;
    temp_v0 = D_8020E814_5CA7E4[FIELD(g_system_ptr, u8 *, 0x3ADF6)][FIELD(g_system_ptr, u16 *, 0x3ADF8)];
    if (temp_v0 != 0) {
        D_8016E740_16F340 = temp_v0;
        D_8016E740_16F340 = func_80013D54_14954(D_8020E7CC_5CA79C[FIELD(g_system_ptr, u8 *, 0x3ADF6)][FIELD(g_system_ptr, u16 *, 0x3ADF8)].c, &D_8016E740_16F340) + D_8016E740_16F340 + 0xF8000000;
        D_8016E744_16F344 = D_8020E82C_5CA7FC[FIELD(g_system_ptr, u8 *, 0x3ADF6)][FIELD(g_system_ptr, u16 *, 0x3ADF8)];
        D_8016E744_16F344 = func_80013D54_14954(D_8020E7CC_5CA79C[FIELD(g_system_ptr, u8 *, 0x3ADF6)][FIELD(g_system_ptr, u16 *, 0x3ADF8)].c, &D_8016E740_16F340) + D_8016E744_16F344 + 0xF8000000;
    }
}
