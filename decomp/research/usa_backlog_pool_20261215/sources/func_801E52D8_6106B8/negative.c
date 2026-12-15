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

s32 func_8003521C_35E1C(void (*)(void));
s32 func_801D3018_5FE3F8(u8 *, f32);
s32 func_801D35FC_5FE9DC(u8 *, s32 *, s32, s32);
s32 func_801D39A0_5FED80();
s32 func_801D3A18_5FEDF8();
s32 func_801D5C30_601010(u8 *, s32, s32, s32, s32);
s32 func_801D5D98_601178(u8 *, s32, f32, f32);
s32 func_801D655C_60193C(u8 *, f32, f32, f32, f32);
s32 func_801D67FC_601BDC(u8 *, f32, f32, f32, f32);
s32 func_801E5450_610830(u8 *);
s32 func_801EEE54_61A234(u8 *);
s32 func_801EEEA0_61A280(u8 *);
s32 func_801EF268_61A648();
extern s32 D_8020B094_636474;
extern u8 *D_8020EED0_63A2B0;
extern void func_801E4FD4_6103B4(void);
extern void func_801E6024_611404(void);

void func_801E52D8_6106B8(u8 *arg0, u8 *arg1) {
    u8 *sp2C;
    u8 *sub;

    sp2C = D_8020EED0_63A2B0 + 0x140;
    func_801EF268_61A648();
    FIELD(arg0, s32 *, 0xE0) = 0;
    FIELD(arg0, s32 *, 0xD8) = 0;
    FIELD(arg0, s32 *, 0xB0) = 1;
    if (func_801D39A0_5FED80() != 0) {
        func_8003521C_35E1C(&func_801E4FD4_6103B4);
        return;
    }
    if (func_801D3A18_5FEDF8() != 0) {
        FIELD(D_8020EED0_63A2B0, s8 *, 0x2C4) = 1;
        return;
    }
    if (FIELD(sp2C, u8 *, 0xE) == 2) {
        func_8003521C_35E1C(&func_801E6024_611404);
        return;
    }
    func_801E5450_610830(arg0);
    sub = D_8020EED0_63A2B0 + 0x178;
    FIELD(sub, s8 *, 0x18) = 1;
    func_801D3018_5FE3F8(arg1, 40.0f);
    func_801D35FC_5FE9DC(arg0, &D_8020B094_636474, 0, 0);
    func_801D655C_60193C(arg0, -300.0f, 300.0f, 0.1f, 4.0f);
    func_801D67FC_601BDC(arg0, -600.0f, -200.0f, 0.1f, 3.0f);
    func_801D5C30_601010(arg0, FIELD(arg0, s32 *, 0x70), FIELD(arg0, s32 *, 0x78), func_801D5D98_601178(arg0, 0x31, 4.0f, 3.0f) & 0xFFFF, FIELD(arg0, s32 *, 0xB4));
    func_801EEE54_61A234(arg0);
    func_801EEEA0_61A280(arg0);
}
