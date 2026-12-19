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

extern f32 sqrtf(f32);
#pragma intrinsic (sqrtf)
s32 func_8000DB18_E718(s32);
void func_8000E3F0_EFF0(f32, s32, u8 *, u8 *);
s32 func_8000F198_FD98(s32, u8 *, u8 *, f32);
s32 func_80034E9C_35A9C(u8 *, void (*)(void));
extern u8 *D_80214600_63F080;
extern void func_801E0DE0_60B860(void);

void func_801E0D24_60B7A4(u8 *arg0, u8 *arg1) {
    f32 sp24;

    u8 *p = FIELD(arg0, u8 **, 0x18);
    func_8000F198_FD98(0x23C, D_80214600_63F080 + 0xA0, p, 1500.0f);
    sp24 = sqrtf(FIELD(arg0, f32 *, 0x70) * FIELD(arg0, f32 *, 0x70) + FIELD(arg0, f32 *, 0x74) * FIELD(arg0, f32 *, 0x74) + FIELD(arg0, f32 *, 0x78) * FIELD(arg0, f32 *, 0x78));
    func_8000E3F0_EFF0(sp24, (func_8000DB18_E718(0x100) + 0x80) & 0xFFFF, arg0 + 0x70, arg0 + 0x74);
    FIELD(arg0, f32 *, 0x78) = (f32) FIELD(arg1, f32 *, 0x78);
    FIELD(arg0, s8 *, 0x30) = 0;
    FIELD(arg0, s32 *, 0x80) = 0x1E;
    func_80034E9C_35A9C(arg0, &func_801E0DE0_60B860);
}
