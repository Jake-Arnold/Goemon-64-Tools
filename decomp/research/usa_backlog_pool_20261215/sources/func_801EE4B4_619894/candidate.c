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

s32 func_8003521C_35E1C(void (*)(void));
s32 func_80038BC8_397C8(s32);
s32 func_801D15BC_5FC99C(s32, s32, s32, u16, s32);
extern f32 D_8020E2B0_639690;
extern void func_801EE604_6199E4(void);

void func_801EE4B4_619894(u8 *arg0, s32 arg1) {
    f32 temp_f0;
    f32 var_f2;

    FIELD(arg0, f32 *, 0x94) = (f32) (FIELD(arg0, f32 *, 0x94) + 4.0f);
    temp_f0 = FIELD(arg0, f32 *, 0x94);
    if (temp_f0 >= 255.0f) {
        var_f2 = 255.0f;
    } else {
        var_f2 = temp_f0;
    }
    func_801D15BC_5FC99C(0xFF, 0xFF, 0xFF, (u16) var_f2, 0xA);
    if (FIELD(arg0, f32 *, 0x94) == 240.0f) {
        func_80038BC8_397C8(0x181);
    }
    if (D_8020E2B0_639690 < FIELD(arg0, f32 *, 0x94)) {
        func_8003521C_35E1C(&func_801EE604_6199E4);
    }
}
