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

s32 func_8000DD58_E958(s32);
s32 func_8003521C_35E1C(void (*)(void));
s32 func_80037C20_38820(s32, s32, s32);
s32 func_80037C9C_3889C(s32, s32);
s32 func_80038BC8_397C8(s32);
s32 func_801D326C_5FE64C(u8 *, f32);
s32 func_801DFB90_60AF70(u8 *, s32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_801F76D0_622AB0(u8 *);
extern u8 *D_8020EED0_63A2B0;
extern void func_801EFBC4_61AFA4(void);

void func_801EFA88_61AE68(u8 *arg0, u8 *arg1) {

    if (--FIELD(arg0, s32 *, 0x80) <= 0) {
        func_80038BC8_397C8(0x272);
        FIELD(arg0, s32 *, 0x80) = (s32) ((func_8000DD58_E958(0x320) / 100) + 7);
    }
    func_801DFB90_60AF70(arg0, 0, 1.0f, 1.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 50.0f, FIELD(arg1, f32 *, 0x10), 100.0f, 80.0f, 80.0f);
    func_801F76D0_622AB0(arg0);
    if ((s32) FIELD(arg1, u16 *, 0x14) < 0x100) {
        func_801D326C_5FE64C(arg0, 60.0f);
    }
    if (--FIELD(arg0, s32 *, 0x7C) == 1U) {
        FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 1;
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0) {
        func_8003521C_35E1C(&func_801EFBC4_61AFA4);
        func_80037C9C_3889C(0, 0xBB8);
        func_80037C20_38820(0, 1, 0x11111111);
    }
}
