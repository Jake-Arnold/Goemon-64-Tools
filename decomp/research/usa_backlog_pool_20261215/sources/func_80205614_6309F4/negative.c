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

s32 func_8000EB50_F750(f32, f32, f32, u8 *);
void func_8003521C_35E1C(void (*)(void));
s32 func_801D655C_60193C(u8 *, f32, f32, f32, f32);
s32 func_801D66AC_601A8C(u8 *, f32, f32, f32, f32);
s32 func_801D67FC_601BDC(u8 *, f32, f32, f32, f32);
s32 func_80205C00_630FE0(u8 *);
extern u8 *D_8020EF40_63A320;
extern void func_80205734_630B14(void);
extern void func_802058B0_630C90(void);

void func_80205614_6309F4(u8 *arg0, u8 *arg1) {
    func_801D655C_60193C(arg0, -151.0f, 150.0f, 0.2f, 2.0f);
    func_801D66AC_601A8C(arg0, -40.0f, 10.0f, 0.2f, 2.0f);
    func_801D67FC_601BDC(arg0, -210.0f, -180.0f, 0.1f, 4.0f);
    func_8000EB50_F750(FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x74), FIELD(arg0, f32 *, 0x78), arg1);
    if ((--FIELD(arg0, s32 *, 0x7C) < 0) && (FIELD(arg1, f32 *, 0x10) > -200.0f)) {
        func_8003521C_35E1C(&func_80205734_630B14);
    }
    if (FIELD(D_8020EF40_63A320, u8 *, 0x11) == 2) {
        func_8003521C_35E1C(&func_802058B0_630C90);
        FIELD(arg0, s32 *, 0x88) = (s32) (FIELD(arg0, s32 *, 0x84) * 0x1E);
    }
    func_80205C00_630FE0(arg0);
}
