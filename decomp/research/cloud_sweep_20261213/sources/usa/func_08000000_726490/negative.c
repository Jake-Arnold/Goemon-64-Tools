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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

s32 func_800148F0_154F0(s32, M2C_UNK);
s32 func_800240DC_24CDC(M2C_UNK);
M2C_UNK func_80034ED4_35AD4(void);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK func_080000D0_726560;

void func_08000000_726490(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    if ((((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xD) == 0) || (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xE) != 0)) {
        ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
        return;
    }
    temp_v0 = ((s32 (*)(s32, M2C_UNK))func_800148F0_154F0)(D_8015C5C8_15D1C8 + 0xC7FA4, 0x21);
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
        return;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080000D0_726560);
}
