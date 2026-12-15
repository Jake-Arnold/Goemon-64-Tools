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

s16 func_8000E8C8_F4C8(f32, f32, f32, f32);
s32 func_8000F198_FD98(s32, u8 *, u8 *, f32);
void func_80034E8C_35A8C(void (*)(void));
s32 func_801D8738_6031B8(u8 *, f32);
s32 func_801D8838_6032B8(u8 *, f32, f32);
s32 func_801D9DD8_604858(f32, f32, f32, u8 *, s32);
void func_801DB86C_6062EC(u8 *);
extern f64 D_802141B0_63EC30;
extern u8 *D_80214600_63F080;
extern void func_80201E8C_62C90C(void);

void func_80201D68_62C7E8(u8 *arg0, u8 *arg1) {
    f32 scale = 2.0f;
    func_801D9DD8_604858((f32) FIELD(arg0, s32 *, 0x9C), (f32) FIELD(arg0, s32 *, 0xA0), -2000.0f, arg0, 8);
    func_801DB86C_6062EC(arg0);
    func_801D8738_6031B8(arg1, 40.0f);
    if (func_801D8838_6032B8(arg1, 40.0f, 1.0f) != 0) {
        func_8000F198_FD98(0x248, D_80214600_63F080 + 0xA0, arg1, 1500.0f);
    }
    FIELD(arg1, s16 *, 0x16) = func_8000E8C8_F4C8(FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f);
    FIELD(arg1, s16 *, 0x14) = 0;
    FIELD(arg1, s16 *, 0x18) = 0;
    if ((f64) FIELD(arg1, f32 *, 0x10) <= D_802141B0_63EC30) {
        FIELD(arg0, f32 *, 0x70) = (f32) (-FIELD(arg0, f32 *, 0x70) * scale);
        FIELD(arg0, f32 *, 0x74) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = (f32) (-FIELD(arg0, f32 *, 0x78) * scale);
        func_80034E8C_35A8C(&func_80201E8C_62C90C);
    }
}
