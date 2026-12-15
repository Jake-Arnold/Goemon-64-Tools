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

s32 func_8000DB18_E718(s32);
void func_8000E44C_F04C(f32, u16, u16, f32 *, f32 *, f32 *);
s32 func_801E7388_611E08(s32, f32, f32, f32, f32, f32, f32, f32);
s32 func_801E7474_611EF4(s32, f32, f32, f32, f32, f32, f32, f32);
extern u8 *D_80214600_63F080;

void func_801E5124_60FBA4(s32 arg0, u8 arg1) {
    u8 *sp4C;
    s16 sp4A;
    s16 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 gap;
    f32 sp34;
    f32 temp_f2;

    sp4C = D_80214600_63F080;
    sp4A = (s16) ((FIELD(sp4C, f32 *, 4) / 360.0f) * 1024.0f) + 0x100;
    sp4A += func_8000DB18_E718(0x29) - 0x14;
    sp48 = 0x400 - (s16) ((FIELD(sp4C, f32 *, 8) / 360.0f) * 1024.0f);
    sp48 += func_8000DB18_E718(0x1E) - 0xA;
    func_8000E44C_F04C(200.0f, sp48, sp4A, &sp44, &sp40, &sp3C);
    sp34 = (f32) ((f64) func_8000DB18_E718(3) + 2.0);
    temp_f2 = (f32) ((f64) func_8000DB18_E718(6) - 3.0);
    if (arg1 == 0) {
        func_801E7388_611E08(arg0, 0.4f, sp44, sp40, sp3C, temp_f2, sp34, 0.0f);
        return;
    }
    func_801E7474_611EF4(arg0, 0.4f, sp44, sp40, sp3C, temp_f2, sp34, 0.0f);
}
