typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

s32 func_8000DD58_E958(s32);
void func_8000E68C_F28C(f32, u16, u16, f32 *, f32 *, f32 *);
s32 func_801E1C4C_60D02C(u8 *, f32, f32, f32, f32, f32, f32, f32);
s32 func_801E1D38_60D118(u8 *, f32, f32, f32, f32, f32, f32, f32);
extern u8 *D_8020EED0_63A2B0;

void func_801DF9E8_60ADC8(u8 *arg0, u8 arg1) {
    u8 *sp4C;
    s16 sp4A;
    s16 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 gap;
    f32 sp34;
    f32 temp_f2;

    sp4C = D_8020EED0_63A2B0;
    sp4A = (s16) ((FIELD(sp4C, f32 *, 4) / 360.0f) * 1024.0f) + 0x100;
    sp4A += func_8000DD58_E958(0x29) - 0x14;
    sp48 = 0x400 - (s16) ((FIELD(sp4C, f32 *, 8) / 360.0f) * 1024.0f);
    sp48 += func_8000DD58_E958(0x1E) - 0xA;
    func_8000E68C_F28C(200.0f, sp48, sp4A, &sp44, &sp40, &sp3C);
    sp34 = (f32) ((f64) func_8000DD58_E958(3) + 2.0);
    temp_f2 = (f32) ((f64) func_8000DD58_E958(6) - 3.0);
    if (arg1 == 0) {
        func_801E1C4C_60D02C(arg0, 0.4f, sp44, sp40, sp3C, temp_f2, sp34, 0.0f);
        return;
    }
    func_801E1D38_60D118(arg0, 0.4f, sp44, sp40, sp3C, temp_f2, sp34, 0.0f);
}
