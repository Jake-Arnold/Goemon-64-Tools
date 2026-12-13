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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);     /* extern */
M2C_UNK func_801DE750_6091D0(u8 *, u8 *); /* extern */
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801DF484_609F04;

void func_801E0398_60AE18(u8 *arg0, u8 *arg1) {
    u8 *view=D_80214600_63F080;
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg1, f32 *, 0x28) - (M2C_FIELD(arg0, f32 *, 0x94) * 2));
    if (M2C_FIELD(arg1, f32 *, 0x28) <= 0.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(view, f32 *, 4) = (f32) (M2C_FIELD(view, f32 *, 4) - (f32) M2C_FIELD(arg0, s32 *, 0xC8));
        func_80034E8C_35A8C(&func_801DF484_609F04);
    }
    func_801DE750_6091D0(arg0, arg1);
    M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x9C) + M2C_FIELD(arg0, s32 *, 0x98));
}
