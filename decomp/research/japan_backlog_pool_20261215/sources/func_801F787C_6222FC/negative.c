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

f32 _nsqrtf(f32);
s16 func_8000E7B4_F3B4(f32, f32, u8 *);
s32 func_80034E8C_35A8C(void (*)(void));
s32 func_801D8738_6031B8(u8 *, f32);
s32 func_801D88EC_60336C(u8 *, s32 *);
s32 func_801DB8BC_60633C(u8 *);
s32 func_801FC76C_6271EC();
s32 func_801FCE00_627880(u8 *);
extern u8 func_080085C0_6C0340[];
extern s32 D_802109C0_63B440;
extern void func_801F796C_6223EC(void);

void func_801F787C_6222FC(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    func_801D8738_6031B8(arg1, 40.0f);
    func_801FCE00_627880(arg0);
    func_801DB8BC_60633C(arg0);
    temp_f0 = FIELD(arg1, f32 *, 8);
    temp_f2 = FIELD(arg1, f32 *, 0x10);
    if (_nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) < 180.0f) {
        FIELD(arg1, u16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
        FIELD(arg1, u16 *, 0x14) = FIELD(arg1, u16 *, 0x18) = 0;
        func_801D88EC_60336C(arg0, &D_802109C0_63B440);
        FIELD(arg0, s32 *, 0x90) = 0;
        FIELD(arg0, s32 *, 0x7C) = 0x1E;
        FIELD(arg0, s8 *, 0x30) = 1;
        FIELD(arg0, s32 **, 0x48) = (s32 *)(func_080085C0_6C0340 + 0x18);
        FIELD(arg0, s8 *, 0x4C) = 0x52;
        FIELD(arg0, f32 *, 0x74) = 8.0f;
        func_801FC76C_6271EC();
        func_80034E8C_35A8C(&func_801F796C_6223EC);
    }
}
