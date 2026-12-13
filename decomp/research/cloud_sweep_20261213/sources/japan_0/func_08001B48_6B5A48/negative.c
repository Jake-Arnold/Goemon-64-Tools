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

M2C_UNK func_08001A04_6B5904();
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB68_5D70F8(void *, M2C_UNK);
extern M2C_UNK func_08001AD8_6B59D8;

void func_08001B48_6B5A48(void *arg0, void *arg1) {
    func_08001A04_6B5904();
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2F2;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)(arg0, 0);
    M2C_FIELD(arg1, u16 *, 0x14) = M2C_FIELD(arg1, u16 *, 0x18) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x300;
    M2C_FIELD(arg1, f32 *, 8) = 2.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -47.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 44.0f;
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08001AD8_6B59D8);
}
