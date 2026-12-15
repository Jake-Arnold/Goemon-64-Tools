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
s32 func_801D9A58_6044D8(u8 *, f32);
s32 func_801DB78C_60620C(u8 *);
s32 func_801DBC28_6066A8(u8 *, f32);
extern void func_801EB468_615EE8(void);

void func_801EB30C_615D8C(u8 *arg0, u8 *arg1) {
    s32 temp_v0_2;

    if (FIELD(arg0, s32 *, 0x7C)-- <= 0) {
        if ((f64) func_801D8660_6030E0(arg1, 40.0f) >= 14.0) { FIELD(arg1, f32 *, 0x28) = 14.0f; }
        func_801DB78C_60620C(arg0);
        if (FIELD(arg1, f32 *, 0x10) <= -1800.0f) {
            FIELD(arg0, f32 *, 0x78) = 0.0f;
            FIELD(arg1, f32 *, 0x10) = -1800.0f;
        }
        func_801DBC28_6066A8(arg0, -0.35f);
        if (FIELD(arg0, f32 *, 0x74) < 0.0f) {
            FIELD(arg1, u16 *, 0x14) -= 0xF;
            if ((FIELD(arg1, u16 *, 0x14)) < 0x14) {
                FIELD(arg1, u16 *, 0x14) = 0x14U;
            }
            if (func_801D9A58_6044D8(arg0, -60.0f) != 0) {
                func_80034E8C_35A8C(&func_801EB468_615EE8);
            }
        } else {
            FIELD(arg1, u16 *, 0x14) -= 0xF;
            temp_v0_2 = FIELD(arg1, u16 *, 0x14);
            if ((temp_v0_2 >= 0x101) && (temp_v0_2 < 0x201)) {
                FIELD(arg1, u16 *, 0x14) = 0x200U;
            }
        }
    }
}
