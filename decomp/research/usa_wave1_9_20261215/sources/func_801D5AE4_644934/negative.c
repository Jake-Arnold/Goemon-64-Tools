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
f32 __cosf(f32);
f32 __sinf(f32);
s32 func_8001D14C_1DD4C(u8 *, f32 *, s32, f32, f32);
s32 func_8001D394_1DF94(f32 *);
s32 func_8001DB04_1E704(u8 *, f32 *, s32, s32, s32);
s32 func_800352EC_35EEC(void (*)(void));
s32 func_80038B98_39798(s32);
s32 func_801CD504_63C354(void *);
s32 func_801CD634_63C484(void *);
s32 func_801CD780_63C5D0(f32, void *);
s32 func_801D2B90_6419E0(void *);
s32 func_801D697C_6457CC(u8 *, void *);
s32 func_801DFE68_64ECB8(s32);
extern s32 (*D_801E8B54_6579A4[])();
extern f64 D_801EF140_65DF90;
extern f64 D_801EF148_65DF98;
extern void func_801D6224_645074(void);

void func_801D5AE4_644934(u8 *arg0, u8 *arg1) {
    u8 *data;
    s32 phase;
    f32 vec[3];

    u8 temp_v0;

    if (FIELD(arg0, s8 *, 0x74) < 0) {
        if (FIELD(arg0, s8 *, 0x9F) & 1) {
            FIELD(arg0, u8 *, 0x9C) = 0U;
            FIELD(arg0, u8 *, 0x9D) = 0U;
            func_800352EC_35EEC(&func_801D6224_645074);
            return;
        }
        temp_v0 = FIELD(arg0, u8 *, 0x9C);
        if (temp_v0 != 2) {
            FIELD(arg0, u8 *, 0x9D) = temp_v0;
            FIELD(arg0, u8 *, 0x9C) = 2U;
            FIELD(arg0, s8 *, 0xA0) = 0;
            FIELD(arg0, s8 *, 0xA1) = 0;
            func_80038B98_39798(0x24E);
        }
    }
    D_801E8B54_6579A4[FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    FIELD(arg0, f32 *, 0x64) = (f32) ((f64) FIELD(arg0, f32 *, 0x64) + 10.0);
    if (func_801CD504_63C354(arg0) != 0) {
        data = FIELD(arg0, u8 **, 0xEC);
        if ((f64) FIELD(arg0, f32 *, 0x64) < (f64) FIELD(data, f32 *, 0x320) * 10.0) {
        func_801DFE68_64ECB8(FIELD(arg0, s32 *, 0xC4));
        func_801DFE68_64ECB8(FIELD(arg0, s32 *, 0xC8));
        func_801D2B90_6419E0(arg0);
        return;
    }
    }
    func_801CD634_63C484(arg0);
    vec[0] = (f32) FIELD(arg0, s16 *, 0xB8);
    vec[0] *= __sinf((f32) (((u32)FIELD(arg0, u16 *, 0xBC) * D_801EF140_65DF90) / (f64)512));
    vec[1] = (f32) FIELD(arg0, s16 *, 0xB8);
    vec[1] *= __cosf((f32) (((u32)FIELD(arg0, u16 *, 0xBC) * D_801EF148_65DF98) / (f64)512));
    vec[2] = 1600.0f;
    func_8001D394_1DF94(&vec[0]);
    phase = func_8001D14C_1DD4C(arg1, &vec[0], FIELD(arg1, s32 *, 8), FIELD(arg1, f32 *, 0xC) - 1600.0f, FIELD(arg1, f32 *, 0x10));
    func_8001DB04_1E704(arg1 + 0x14, &vec[0], 0, (u16)((phase + FIELD(arg0, u16 *, 0xC0)) & 0x3FF), 0);
    func_801CD780_63C5D0(FIELD(arg0, f32 *, 0x64), arg0);
    if (FIELD(arg0, s8 *, 0x9F) & 2) {
        func_801D697C_6457CC(arg0, arg1);
    }
}
