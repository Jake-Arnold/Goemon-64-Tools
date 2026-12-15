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
void func_80034E8C_35A8C(void (*)(void));
s32 func_80037890_38490(s32, s32, s32);
s32 func_8003790C_3850C(s32, s32);
void func_80038838_39438(s32);
void func_801D8660_6030E0(u8 *, f32);
s32 func_801E52CC_60FD4C(u8 *, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 *D_80214600_63F080;
extern void func_80201064_62BAE4(void);

void func_80200F44_62B9C4(u8 *arg0, u8 *arg1) {
    if (--FIELD(arg0, s32 *, 0x80) <= 0) {
        func_80038838_39438(0x276);
        FIELD(arg0, s32 *, 0x80) = (s32) ((func_8000DB18_E718(0x320) / 100) + 7);
    }
    func_801E52CC_60FD4C(arg0, 0, 1.0f, 1.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 50.0f, FIELD(arg1, f32 *, 0x10), 100.0f, 80.0f, 80.0f);
    func_801D8660_6030E0(arg1, 100.0f);
    FIELD(arg0, s32 *, 0x7C)--;
    if (FIELD(arg0, s32 *, 0x7C) == 1) {
        FIELD(D_80214600_63F080, u8 *, 0x2C1) = 1U;
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0) {
        func_80034E8C_35A8C(&func_80201064_62BAE4);
        func_8003790C_3850C(0, 0x2710);
        func_80037890_38490(0, 1, 0x11111111);
    }
}
