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

s32 func_800240DC_24CDC(M2C_UNK);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80216E1C_5D22EC(void *, M2C_UNK);
extern f32 D_08008A28_6C8178;
extern M2C_UNK func_08004AE8_6C4238;

void func_08004AF4_6C4244(void *arg0, void *arg1) {
    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x32) != 0) {
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08004AE8_6C4238);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x24E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 4);
    M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 8) = (f32) D_08008A28_6C8178;
    M2C_FIELD(arg1, f32 *, 0xC) = -84.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -48.0f;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x37F;
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08004AE8_6C4238);
}
