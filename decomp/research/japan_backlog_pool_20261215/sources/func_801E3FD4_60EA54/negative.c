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

s32 func_80034B44_35744();
s32 func_801DAB0C_60558C(s32, s32, s32, u16);
s32 func_801DC460_606EE0(s32, s32);
s32 func_801E52CC_60FD4C(u8 *, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 *D_80214600_63F080;

void func_801E3FD4_60EA54(u8 *arg0, s32 arg1) {
    s32 temp_v0;
    u8 *temp_v1;
    u8 *var_t0;

    var_t0 = D_80214600_63F080 + 0x140;
    temp_v1 = FIELD(FIELD(D_80214600_63F080, u8 **, 0x1D8), u8 **, 0x18);
    if (FIELD(var_t0, u8 *, 0xE) == 0xB) {
        if (--FIELD(arg0, s32 *, 0x80) == 0) {
            func_801E52CC_60FD4C(arg0, 0, 0.4f, 0.3f, FIELD(temp_v1, f32 *, 8), FIELD(temp_v1, f32 *, 0xC) + 40.0f, FIELD(temp_v1, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
        }
        func_801DAB0C_60558C(arg1, FIELD(arg0, s32 *, 0xAC), FIELD(arg0, s32 *, 0xB0), FIELD(arg0, u16 *, 0xB6));
    }
    temp_v0 = FIELD(arg0, s32 *, 0x7C);
    if (temp_v0 >= 0) {
        FIELD(arg0, s32 *, 0x7C) = (s32) (temp_v0 - 1);
        return;
    }
    if (func_801DC460_606EE0(2, 4) != 0) {
        if (FIELD(var_t0, u8 *, 0xE) == 0xA) {
            FIELD(D_80214600_63F080, s8 *, 0x2C0) = 0;
            FIELD(D_80214600_63F080, s8 *, 0x2C2) = 0;
            FIELD(var_t0, u8 *, 0xE) = 0U;
            func_80034B44_35744();
            return;
        }
        FIELD(var_t0, u8 *, 0xE) = 0U;
        func_80034B44_35744();
    }
}
