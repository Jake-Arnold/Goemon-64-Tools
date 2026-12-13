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
typedef int M2C_UNK;
#define M2C_UNALIGNED32(expr) (expr)
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_802272CC_5E285C(s32, f32, f32, f32, f32 *, f32 *, f32 *);
extern s32 D_80201538_5BD508;
extern M2C_UNK func_08001CDC_71917C;

void func_08001BEC_71908C(void *arg0, M2C_UNK arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    ((M2C_UNK (*)(s32, f32, f32, f32, f32 *, f32 *, f32 *))func_802272CC_5E285C)(D_80201538_5BD508, 0, 0, 0, &sp44, &sp40, &sp3C);
    ((M2C_UNK (*)(s32, f32, f32, f32, f32 *, f32 *, f32 *))func_802272CC_5E285C)(D_80201538_5BD508, 1.0f, 0, 0, &sp38, &sp34, &sp30);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (2.0 * (f64) (sp38 - sp44));
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (2.0 * (f64) (sp30 - sp3C));
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x32;
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08001CDC_71917C);
}
