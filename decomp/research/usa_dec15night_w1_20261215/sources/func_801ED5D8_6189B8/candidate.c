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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((u8 *)0)

M2C_UNK func_8003521C_35E1C(void (*)(void));
M2C_UNK func_8003522C_35E2C(s32, void (*)(void));
s32 func_8003767C_3827C();
M2C_UNK func_80038BC8_397C8(M2C_UNK);
s32 func_801D5064_600444(f32, s32, s32);
extern u8 D_3ADE4[];
extern s32 D_8015C5C8_15D1C8;
extern u8 *D_8020EED0_63A2B0;
extern void func_801E4978_60FD58(void);
extern void func_801ED6C4_618AA4(void);
extern void func_801ED9E8_618DC8(void);

void func_801ED5D8_6189B8(u8 *arg0, M2C_UNK arg1) {

    if ((func_8003767C_3827C() != 0) && (*(D_3ADE4 + D_8015C5C8_15D1C8) == 5)) {
        func_80038BC8_397C8(0x28);
        func_8003521C_35E1C(&func_801ED9E8_618DC8);
        return;
    }
    if (func_801D5064_600444(1.0f, 0x36, 0xB8) != 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            func_8003522C_35E2C(M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1D8), &func_801E4978_60FD58);
            M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 1;
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x64;
            func_8003521C_35E1C(&func_801ED6C4_618AA4);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x28;
    }
}
