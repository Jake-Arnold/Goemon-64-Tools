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
M2C_UNK func_8021BB68_5D70F8(void *, M2C_UNK);
M2C_UNK func_8021DAEC_5D907C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8022B5B0_5E6B40(void *, u16);
extern f32 D_08008998_6CCB58;
extern M2C_UNK func_08000108_6C42C8;

void func_0800000C_6C41CC(void *arg0, void *arg1) {

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x4000);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x80800221;
    } else if (M2C_FIELD(arg0, u8 *, 0xD0) == 1) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    }
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)(arg0, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)(arg0, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.5f;
    if (M2C_FIELD(arg0, u8 *, 0xD1) == 3) {
        M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08008998_6CCB58;
    }
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    if (M2C_FIELD(arg0, u8 *, 0xD1) == 2) {
        ((M2C_UNK (*)(void *, u16))func_8022B5B0_5E6B40)(arg0, M2C_FIELD(arg0, u16 *, 0xD6));
    }
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000108_6C42C8);
}
