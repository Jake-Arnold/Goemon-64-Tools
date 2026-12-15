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

s32 func_8000E630_F230(f32, u16, u8 *, u8 *);
s16 func_8000E9F4_F5F4(f32, f32, u8 *);
s32 func_8003521C_35E1C(void (*)(void));
s32 func_801D2EE4_5FE2C4(u8 *, s32 *);
f32 func_801D2F40_5FE320(u8 *, f32);
s32 func_801EEEC0_61A2A0(u8 *);
extern s32 D_8020B170_636550;
extern u8 *D_8020EED0_63A2B0;
extern void func_801E52D8_6106B8(void);

void func_801E9C90_615070(u8 *arg0, u8 *arg1) {
    u8 *sp24;

    sp24 = D_8020EED0_63A2B0;
    if (FIELD(arg0, f32 *, 0x90) >= 200.0f) {
        FIELD(arg0, f32 *, 0x90) = (f32) (FIELD(arg0, f32 *, 0x90) - 6.0f);
    }
    func_8000E630_F230(FIELD(arg0, f32 *, 0x90), FIELD(arg0, u16 *, 0x96), arg1 + 8, arg1 + 0x10);
    func_801EEEC0_61A2A0(arg0);
    FIELD(arg1, s16 *, 0x16) = func_8000E9F4_F5F4(0.0f, 0.0f, arg1);
    if (func_801D2F40_5FE320(arg1, 141.0f) == 0.0f) {
        func_801D2EE4_5FE2C4(arg1, &D_8020B170_636550);
        FIELD(sp24, s32 *, 0x70) = 0;
        func_8003521C_35E1C(&func_801E52D8_6106B8);
    }
}
