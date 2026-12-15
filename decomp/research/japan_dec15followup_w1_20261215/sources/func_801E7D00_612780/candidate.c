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

s32 func_8000D9B0_E5B0(u8 *, s32, s32 *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_80034B44_35744();
s32 func_80034E9C_35A9C(u8 *, void (*)(void));
s32 func_80035ED0_36AD0(void);
s32 func_801D88EC_60336C(u8 *, s32 *);
extern s32 D_8020F940_63A3C0;
extern s32 D_8020FF00_63A980;
extern void func_801E835C_612DDC(void);

u8 *func_801E7D00_612780(u8 *arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    func_80035ED0_36AD0();
    if (func_8000D9B0_E5B0(arg0, 0, &D_8020FF00_63A980, arg2, arg3, arg4, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4A8, 0) != 0) {
        FIELD(arg0, s8 *, 0x30) = 0;
        FIELD(arg0, s32 *, 0xA0) = 5;
        FIELD(arg0, s32 *, 0xA4) = 0x19;
        func_801D88EC_60336C(arg0, &D_8020F940_63A3C0);
        func_80034E9C_35A9C(arg0, &func_801E835C_612DDC);
        return arg0;
    }
    func_80034B44_35744();
    return NULL;
}
