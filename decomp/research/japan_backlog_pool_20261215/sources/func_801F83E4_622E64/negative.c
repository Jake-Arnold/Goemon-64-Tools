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

s32 func_8000DB18_E718(s32);
s32 func_8000DB80_E780();
s32 func_8000E9C4_F5C4(f32, f32, f32, f32, f32, f32, u8 *, u8 *);
s32 func_80034E8C_35A8C(void (*)(void));
s32 func_801D8738_6031B8(u8 *, f32);
s32 func_801D9DD8_604858(f32, f32, f32, u8 *, s32);
s32 func_801DB8BC_60633C(u8 *);
s32 func_801FC74C_6271CC();
s32 func_801FCE00_627880(u8 *);
extern void func_801F850C_622F8C(void);

void func_801F83E4_622E64(u8 *arg0, u8 *arg1) {
    if (FIELD(arg1, f32 *, 0x10) > -2000.0f) {
        func_801D8738_6031B8(arg1, 40.0f);
        func_801FCE00_627880(arg0);
        func_801D9DD8_604858(0.0f, 0.0f, -2000.0f, arg0, 0x20);
        func_801DB8BC_60633C(arg0);
        func_8000E9C4_F5C4(FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x74), FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f, 0.0f, arg1 + 0x14, arg1 + 0x16);
        return;
    }
    FIELD(arg1, f32 *, 0x10) = -2000.0f;
    FIELD(arg1, u16 *, 0x14) = FIELD(arg1, u16 *, 0x16) = FIELD(arg1, u16 *, 0x18) = 0;
    FIELD(arg1, f32 *, 8) = 0.0f;
    FIELD(arg1, f32 *, 0xC) = 0.0f;
    FIELD(arg0, s32 *, 0x7C) = func_8000DB18_E718(0x8D);
    FIELD(arg0, s32 *, 0x90) = 0x100;
    if (func_8000DB80_E780() != 0) {
        FIELD(arg0, s32 *, 0x94) = 1;
    } else {
        FIELD(arg0, s32 *, 0x94) = 0x3FF;
    }
    func_801FC74C_6271CC();
    FIELD(arg1, s8 *, 0x64) = 1;
    func_80034E8C_35A8C(&func_801F850C_622F8C);
}
