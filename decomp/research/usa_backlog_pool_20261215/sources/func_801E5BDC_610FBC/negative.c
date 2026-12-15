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
f32 func_801D2F40_5FE320(u8 *, f32);
s32 func_801D4338_5FF718(u8 *, f32);
s32 func_801D606C_60144C(u8 *);
s32 func_801D6508_6018E8(u8 *, f32);
extern void func_801E5D38_611118(void);

void func_801E5BDC_610FBC(u8 *arg0, u8 *arg1) {
    s32 temp_v0_2;

    if (FIELD(arg0, s32 *, 0x7C)-- <= 0) {
        if ((f64) func_801D2F40_5FE320(arg1, 40.0f) >= 14.0) { FIELD(arg1, f32 *, 0x28) = 14.0f; }
        func_801D606C_60144C(arg0);
        if (FIELD(arg1, f32 *, 0x10) <= -1800.0f) {
            FIELD(arg0, f32 *, 0x78) = 0.0f;
            FIELD(arg1, f32 *, 0x10) = -1800.0f;
        }
        func_801D6508_6018E8(arg0, -0.35f);
        if (FIELD(arg0, f32 *, 0x74) < 0.0f) {
            FIELD(arg1, u16 *, 0x14) -= 0xF;
            if ((FIELD(arg1, u16 *, 0x14)) < 0x14) {
                FIELD(arg1, u16 *, 0x14) = 0x14U;
            }
            if (func_801D4338_5FF718(arg0, -60.0f) != 0) {
                func_8003521C_35E1C(&func_801E5D38_611118);
            }
        } else {
            FIELD(arg1, u16 *, 0x14) -= 0xF;
            temp_v0_2 = FIELD(arg1, u16 *, 0x14);
            if ((temp_v0_2 >= 0x102) && (temp_v0_2 < 0x201)) {
                FIELD(arg1, u16 *, 0x14) = 0x200U;
            }
        }
    }
}
