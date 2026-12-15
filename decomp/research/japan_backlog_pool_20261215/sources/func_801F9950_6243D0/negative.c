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

s32 func_8000E15C_ED5C(f32, f32, f32, f32, u8 *);
s32 func_8000E3F0_EFF0(f32, s32, u8 *, u8 *);
s32 func_80034E8C_35A8C(void (*)(void));
f32 func_801D8660_6030E0(u8 *, f32);
s32 func_801D9238_603CB8(u8 *, f32, s32);
s32 func_801FCA5C_6274DC(u8 *);
s32 func_801FCE00_627880();
extern f64 D_80213DB8_63E838;
extern void func_801F9A9C_62451C(void);

void func_801F9950_6243D0(u8 *arg0, u8 *arg1) {

    func_801FCE00_627880();
    if ((f64) func_801D8660_6030E0(arg1, 80.0f) >= 2.0) {
        FIELD(arg1, f32 *, 0x28) = 2.0f;
    }
    func_801D9238_603CB8(arg0, FIELD(arg1, f32 *, 0x20) * 400.0f, 0x10);
    FIELD(arg0, u32 *, 0x90) = (FIELD(arg0, u32 *, 0x90) + FIELD(arg0, u32 *, 0x94)) & 0x3FF;
    if (FIELD(arg0, u32 *, 0x90) < 0x281U) {
        FIELD(arg0, u32 *, 0x94) = 4;
    }
    if (FIELD(arg0, u32 *, 0x90) > 0x380U) {
        FIELD(arg0, u32 *, 0x94) = 0x3FC;
    }
    func_8000E3F0_EFF0((f32) FIELD(arg0, s32 *, 0x98), FIELD(arg0, u32 *, 0x90) & 0xFFFF, arg1 + 8, arg1 + 0x10);
    func_801FCA5C_6274DC(arg0);
    if (--FIELD(arg0, s32 *, 0x80) == 0) {
        func_8000E15C_ED5C(10.0f, 0.0f, (f32) ((f64) FIELD(arg1, f32 *, 0x20) * D_80213DB8_63E838), 0.0f, arg0);
        func_80034E8C_35A8C(&func_801F9A9C_62451C);
    }
}
