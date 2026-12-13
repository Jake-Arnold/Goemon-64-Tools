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
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB68_5D70F8(void *, M2C_UNK);
s32 func_8021EFDC_5DA56C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_8022982C_5E4DBC(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern f32 D_080051A4_6E3934;
extern M2C_UNK func_08003A8C_6E221C;

void func_0800309C_6E182C(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)(arg0, 0x64, 0xFF, 0xFF, 0xFF) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2A;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)(arg0, 6);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022982C_5E4DBC)(arg0, 2, 0x3F800000, 1);
    scale = D_080051A4_6E3934;
    M2C_FIELD(arg1, u16 *, 0x16) = 0x8000;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 25.0f);
    M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg0, s8 *, 0xD0) = 0x64;
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003A8C_6E221C);
}
