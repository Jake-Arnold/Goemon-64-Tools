typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
void func_8000E15C_ED5C(f32, f32, f32, f32, u8 *);
void func_8000E44C_F04C(f32, u16, u16, f32 *, f32 *, f32 *);
void func_8000E910_F510(f32, f32, f32, u8 *);
void func_80034E8C_35A8C(void (*)(void));
s32 func_80038838_39438(s32);
s32 func_801DFAEC_60A56C(u8 *, s32);
extern u8 **D_80214600_63F080;
extern void func_801DF5A0_60A020(void);

void func_801DF4C8_609F48(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    s16 a,b;
    u8 **state = D_80214600_63F080;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    u8 *parent;

    FIELD(arg1, s8 *, 5) = 5;
    parent = *state;
    temp_v0 = FIELD(parent, u8 **, 0x18);
    a = 0x400 - FIELD(temp_v0, u16 *, 0x14);
    b = FIELD(temp_v0, u16 *, 0x16) - 0x100;
    func_8000E44C_F04C(1000.0f, a, b, &sp38, &sp34, &sp30);
    func_8000E15C_ED5C(45.0f, sp38, sp34, sp30, arg0);
    func_8000E910_F510(sp38, sp34, sp30, arg1);
    FIELD(arg0, s32 *, 0x80) = 0x32;
    FIELD(arg0, s32 *, 0x7C) = 0x32;
    func_80034E8C_35A8C(&func_801DF5A0_60A020);
    func_801DFAEC_60A56C(arg0, FIELD(arg0, s32 *, 0x90));
    func_80038838_39438(0x122);
}
