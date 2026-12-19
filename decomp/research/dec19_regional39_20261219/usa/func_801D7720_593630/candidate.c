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
f32 func_80003D88_4988(u16, f32 *);
s32 func_801D56D0_5915E0(s32, s32, f32 *, s32, s32);
s32 func_801D72D4_5931E4(s32, s32);
u16 func_801D7818_593728();
extern f32 D_8020D1C0_5C90D0[];
extern f32 D_8020D1D0_5C90E0;
extern u16 D_8020D1D6_5C90E6;
extern u16 D_8020D1D8_5C90E8;
extern u16 D_8020D1E0_5C90F0;
extern u16 D_8020D1E2_5C90F2;

u8 func_801D7720_593630(s32 arg0, s32 arg1) {
    f32 delta[3];
    f32 sine;
    f32 cosine;
    u16 angle;
    u8 result;

    D_8020D1D8_5C90E8 = func_801D7818_593728();
    angle = D_8020D1E0_5C90F0 + D_8020D1D8_5C90E8 - D_8020D1E2_5C90F2;
    if ((u16)(angle - D_8020D1D6_5C90E6 + 0x20) < 0x41) {
        return 1;
    }
    sine = func_80003D88_4988(angle, &cosine);
    delta[0] = D_8020D1D0_5C90E0 * cosine - D_8020D1C0_5C90D0[0];
    delta[2] = D_8020D1D0_5C90E0 * sine - D_8020D1C0_5C90D0[2];
    delta[1] = 0.0f;
    result = func_801D56D0_5915E0(arg0, arg1, delta, 0, 0x3F00);
    if (result) {
        func_801D72D4_5931E4(arg0, arg1);
    }
    return result;
}
