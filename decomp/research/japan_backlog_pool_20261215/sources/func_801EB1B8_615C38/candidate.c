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

s32 func_80034E8C_35A8C(void (*)(void));
f32 func_801D8660_6030E0(u8 *, f32);
u8 func_801D9404_603E84(f32, f32, f32, u8 *, s32);
s32 func_801D9620_6040A0(u8 *, s32, s32);
s32 func_801DBB3C_6065BC(u8 *, f32);
extern void func_801EB30C_615D8C(void);

void func_801EB1B8_615C38(u8 *arg0, u8 *arg1) {
    u8 sp2F;
    sp2F = func_801D9404_603E84(FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) - 10.0f, FIELD(arg1, f32 *, 0x10) + 20.0f, arg0, 0xE);
    sp2F += func_801D9620_6040A0(arg0, 0, 0xE);
    if (FIELD(arg1, f32 *, 0x10) < -300.0f) {
        sp2F++;
    } else {
        FIELD(arg0, f32 *, 0x78) = 8.0f;
        sp2F += func_801DBB3C_6065BC(arg0, -300.0f);
    }
    if ((f64) func_801D8660_6030E0(arg1, 60.0f) >= 10.0) {
        if (sp2F == 3) {
            FIELD(arg1, f32 *, 0x28) = 10.0f;
            FIELD(arg0, s32 *, 0x7C) = 8;
            FIELD(arg0, f32 *, 0x70) = 0.0f;
            FIELD(arg0, f32 *, 0x74) = 15.0f;
            FIELD(arg0, f32 *, 0x78) = -4.0f;
            func_80034E8C_35A8C(&func_801EB30C_615D8C);
        }
    }
}
