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

M2C_UNK func_8003521C_35E1C(M2C_UNK *);     /* extern */
M2C_UNK func_801D9030_604410(u8 *, u8 *); /* extern */
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801D9D64_605144;

void func_801DAC78_606058(u8 *arg0, u8 *arg1) {
    u8 *view=D_8020EED0_63A2B0;
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg1, f32 *, 0x28) - (M2C_FIELD(arg0, f32 *, 0x94) * 2));
    if (M2C_FIELD(arg1, f32 *, 0x28) <= 0.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(view, f32 *, 4) = (f32) (M2C_FIELD(view, f32 *, 4) - (f32) M2C_FIELD(arg0, s32 *, 0xC8));
        func_8003521C_35E1C(&func_801D9D64_605144);
    }
    func_801D9030_604410(arg0, arg1);
    M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x9C) + M2C_FIELD(arg0, s32 *, 0x98));
}
